/*
 * XREFs of ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z
 * Callers:
 *     ?RpcGetProcess@CApplicationManager@@QEAAJPEAXPEAPEAVCProcess@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ
 *     ?Free@ARI@@YAXPEAX@Z
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 */

__int64 __fastcall CallerIdentity::GetProcessAppId(HANDLE ProcessHandle, _QWORD *a2, unsigned __int16 **a3)
{
  const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **v5; // r9
  void *v6; // rdx
  DWORD LastError; // ebx
  void *v8; // rdx
  void *v9; // rdx
  unsigned int v11; // ebp
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  void *v15; // rdx
  void *v16; // rbx
  unsigned int AppUserModelId; // eax
  unsigned int v18; // edi
  void *v19; // rdx
  void *v20; // rdx
  __int64 v21; // [rsp+20h] [rbp-28h]
  PVOID P[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HANDLE TokenHandle; // [rsp+50h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  *(_OWORD *)P = 0LL;
  TokenHandle = 0LL;
  if ( ProcessHandle == GetCurrentProcess() )
  {
    TokenHandle = (HANDLE)-4LL;
  }
  else if ( !OpenProcessToken(ProcessHandle, 8u, &TokenHandle) )
  {
    LastError = GetLastError();
    if ( LastError )
    {
      goto LABEL_8;
    }
  }
  LastError = ARI::ProcessToken::SysAppId::Open(
                TokenHandle,
                P,
                (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **)&P[1],
                v5);
  if ( TokenHandle != (HANDLE)-4LL )
  {
    CloseHandle(TokenHandle);
  }
LABEL_8:
  if ( (int)LastError > 0 )
  {
    LastError = (unsigned __int16)LastError | 0x80070000;
  }
  if ( LastError == -2147024891 || LastError == -2147023728 )
  {
    if ( P[0] )
    {
      ARI::Free(P[0], v6);
    }
    return LastError;
  }
  if ( (LastError & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      165LL,
      (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
      (const char *)LastError);
    ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)P, v8);
    return LastError;
  }
  LODWORD(TokenHandle) = 0;
  if ( (unsigned int)ARI::ProcessToken::SysAppId::GetAppUserModelId(
                       (ARI::ProcessToken::SysAppId *)P[1],
                       0LL,
                       &TokenHandle,
                       0LL) != 122 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      168LL,
      (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
      (const char *)0x8000FFFFLL);
    ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)P, v9);
    return 2147549183LL;
  }
  pv = 0LL;
  CoTaskMemFree(0LL);
  v11 = (unsigned int)TokenHandle;
  v14 = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, 0LL, (unsigned int)TokenHandle, v21, (char **)&pv);
  LastError = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      171LL,
      (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
      (const char *)(unsigned int)v14);
    CoTaskMemFree(pv);
    ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)P, v15);
    return LastError;
  }
  v16 = pv;
  AppUserModelId = ARI::ProcessToken::SysAppId::GetAppUserModelId(
                     (ARI::ProcessToken::SysAppId *)P[1],
                     (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)v11,
                     &TokenHandle,
                     (unsigned int *)pv);
  if ( AppUserModelId )
  {
    v18 = wil::details::in1diag3::Return_Win32(
            retaddr,
            172LL,
            (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
            (const char *)AppUserModelId);
    CoTaskMemFree(v16);
    ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)P, v19);
    return v18;
  }
  else
  {
    *a2 = v16;
    CoTaskMemFree(0LL);
    ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)P, v20);
    return 0LL;
  }
}
