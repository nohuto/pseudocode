/*
 * XREFs of ?ValidateScreenSaver@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@@Z @ 0x14002CC10
 * Callers:
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x14002ACDC (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140005A90 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140011DC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140033E90 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14003F27C (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     WPP_SF_SD @ 0x14007595C (WPP_SF_SD.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2456975672@@@details@wil@@QEAA_NXZ @ 0x14008CD0C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_2456975672@@@details@wil@@QEAA_NX.c)
 */

__int64 __fastcall ValidateScreenSaver(struct _WLSM_GLOBAL_CONTEXT *a1, struct SCREEN_SAVER_DATA *a2)
{
  struct _WLSM_GLOBAL_CONTEXT *v3; // r13
  const WCHAR *v4; // rdi
  unsigned int v5; // ebx
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rsi
  SIZE_T v8; // r12
  char *v9; // rax
  char IsEnabled; // al
  const WCHAR *v11; // rcx
  CUser *v12; // rcx
  int v13; // eax
  char LastError; // al
  LPWSTR FilePart; // [rsp+38h] [rbp-40h] BYREF
  WCHAR Buffer; // [rsp+90h] [rbp+18h] BYREF
  char *v18; // [rsp+98h] [rbp+20h] BYREF

  v3 = a1;
  v4 = 0LL;
  v18 = 0LL;
  FilePart = 0LL;
  v5 = *((_DWORD *)a2 + 1);
  if ( v5 )
  {
    v6 = -1LL;
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(*((_QWORD *)a2 + 1) + 2 * v7) );
    v8 = v7 + 1;
    v9 = (char *)WLAlloc(v8 * 2);
    v4 = (const WCHAR *)v9;
    v18 = v9;
    if ( !v9 )
      goto LABEL_5;
    StringCchCopyW(v9, v7 + 1, *((char **)a2 + 1));
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_2456975672>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_2456975672>::GetImpl'::`2'::impl);
    do
      ++v6;
    while ( *((_WORD *)&Parameters + v6) );
    if ( IsEnabled )
    {
      if ( v7 < v6 || (unsigned int)_o__wcsicmp(&v4[v7 - v6], &Parameters) )
      {
LABEL_5:
        v5 = 0;
        goto LABEL_25;
      }
      v11 = &v4[v8 - 1];
    }
    else
    {
      v11 = &v4[v8 - 1];
    }
    v11[-v6] = 0;
    v12 = (CUser *)*((_QWORD *)v3 + 4);
    if ( v12 )
    {
      v13 = CUser::ImpersonateUser(v12, 0);
      if ( v13 )
      {
        a1 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xAu,
            (__int64)&WPP_83b5bfe897a5391513d800fc6608f521_Traceguids,
            v13);
        }
        goto LABEL_5;
      }
    }
    if ( !SearchPathW(0LL, v4, 0LL, 2u, &Buffer, &FilePart) )
    {
      v5 = 0;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LastError = GetLastError();
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          11,
          (unsigned int)&WPP_83b5bfe897a5391513d800fc6608f521_Traceguids,
          (_DWORD)v4,
          LastError);
      }
    }
  }
LABEL_25:
  if ( *((_QWORD *)v3 + 4) )
    CUser::StopImpersonating(a1);
  if ( v4 )
    UHHeapFree(&v18);
  return v5;
}
