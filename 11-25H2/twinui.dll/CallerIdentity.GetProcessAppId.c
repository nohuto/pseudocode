/*
 * XREFs of ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z
 * Callers:
 *     ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z
 *     ?GetProcessAppIdWithAppResolverFallback@CallerIdentity@@YAJPEAXPEAPEAG@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ
 *     ?Free@ARI@@YAXPEAX@Z
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 */

__int64 __fastcall CallerIdentity::GetProcessAppId(
        CallerIdentity *this,
        _QWORD *a2,
        unsigned __int16 **a3,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **a4)
{
  int v5; // eax
  void *v6; // rdx
  unsigned int v7; // edi
  __int64 v8; // rdx
  void *v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  void *v13; // rcx
  LPVOID v14; // rbx
  unsigned int AppUserModelId; // eax
  int v17; // [rsp+20h] [rbp-20h]
  PVOID P[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v20; // [rsp+68h] [rbp+28h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+30h] BYREF

  *a2 = 0LL;
  *(_OWORD *)P = 0LL;
  v5 = ARI::ProcessToken::SysAppId::OpenProcess(this, P, (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **)&P[1], a4);
  v7 = v5;
  if ( v5 > 0 )
  {
    v7 = (unsigned __int16)v5 | 0x80070000;
  }
  if ( v7 != -2147023728 && v7 != -2147024891 )
  {
    if ( (v7 & 0x80000000) == 0 )
    {
      LODWORD(v20) = 0;
      if ( (unsigned int)ARI::ProcessToken::SysAppId::GetAppUserModelId(
                           (ARI::ProcessToken::SysAppId *)P[1],
                           0LL,
                           &v20,
                           0LL) == 122 )
      {
        pv = 0LL;
        CoTaskMemFree(0LL);
        v12 = _AllocStringWorker<CTCoAllocPolicy>(
                v11,
                v10,
                0LL,
                (struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)(unsigned int)v20,
                v17,
                &pv);
        v7 = v12;
        if ( v12 >= 0 )
        {
          v14 = pv;
          AppUserModelId = ARI::ProcessToken::SysAppId::GetAppUserModelId(
                             (ARI::ProcessToken::SysAppId *)P[1],
                             (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)(unsigned int)v20,
                             &v20,
                             (unsigned int *)pv);
          if ( !AppUserModelId )
          {
            *a2 = v14;
            CoTaskMemFree(0LL);
            v7 = 0;
            goto LABEL_16;
          }
          v7 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 172LL,
                 (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
                 (const char *)AppUserModelId);
          v13 = v14;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            171LL,
            (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
            (const char *)(unsigned int)v12);
          v13 = pv;
        }
        CoTaskMemFree(v13);
LABEL_16:
        ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)P, v9);
        return v7;
      }
      v7 = -2147418113;
      v8 = 168LL;
    }
    else
    {
      v8 = 165LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
      (const char *)v7);
    goto LABEL_16;
  }
  if ( P[0] )
  {
    ARI::Free(P[0], v6);
  }
  return v7;
}
