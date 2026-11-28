/*
 * XREFs of ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1800768C0
 * Callers:
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18003DFA8 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180076800 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x180389E30 (-GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 *     ?GetProcessAppIdWithAppResolverFallback@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18038C228 (-GetProcessAppIdWithAppResolverFallback@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180076A30 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180076C58 (-Free@ARI@@YAXPEAX@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007DCFC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x1800CC6A0 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180106EE8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x180389EA4 (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z.c)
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
  int v9; // edx
  int v10; // ecx
  int v11; // eax
  void *v12; // rcx
  LPVOID v13; // rbx
  unsigned int AppUserModelId; // eax
  bool *v16; // [rsp+20h] [rbp-20h]
  unsigned __int16 *v17; // [rsp+20h] [rbp-20h]
  unsigned __int16 *v18; // [rsp+20h] [rbp-20h]
  unsigned int v19; // [rsp+20h] [rbp-20h]
  PVOID P[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v22; // [rsp+68h] [rbp+28h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+30h]

  *a2 = 0LL;
  *(_OWORD *)P = 0LL;
  v5 = ARI::ProcessToken::SysAppId::OpenProcess(
         this,
         P,
         (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **)&P[1],
         a4,
         v16);
  v7 = v5;
  if ( v5 > 0 )
    v7 = (unsigned __int16)v5 | 0x80070000;
  if ( v7 != -2147023728 && v7 != -2147024891 )
  {
    if ( (v7 & 0x80000000) == 0 )
    {
      LODWORD(v22) = 0;
      if ( (unsigned int)ARI::ProcessToken::SysAppId::GetAppUserModelId(
                           (ARI::ProcessToken::SysAppId *)P[1],
                           0LL,
                           (unsigned int)&v22,
                           0LL,
                           v17) == 122 )
      {
        pv = 0LL;
        CoTaskMemFree(0LL);
        v11 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, 0, (_DWORD)v22);
        v7 = v11;
        if ( v11 >= 0 )
        {
          v13 = pv;
          AppUserModelId = ARI::ProcessToken::SysAppId::GetAppUserModelId(
                             (ARI::ProcessToken::SysAppId *)P[1],
                             (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)(unsigned int)v22,
                             (unsigned int)&v22,
                             (unsigned int *)pv,
                             v18);
          if ( !AppUserModelId )
          {
            *a2 = v13;
            CoTaskMemFree(0LL);
            v7 = 0;
            goto LABEL_16;
          }
          v7 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0xAC,
                 (unsigned int)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
                 (const char *)AppUserModelId,
                 v19);
          v12 = v13;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xAB,
            (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
            (const char *)(unsigned int)v11);
          v12 = pv;
        }
        CoTaskMemFree(v12);
LABEL_16:
        ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)P);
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
      (void *)v8,
      (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
      (const char *)v7);
    goto LABEL_16;
  }
  if ( P[0] )
    ARI::Free(P[0], v6);
  return v7;
}
