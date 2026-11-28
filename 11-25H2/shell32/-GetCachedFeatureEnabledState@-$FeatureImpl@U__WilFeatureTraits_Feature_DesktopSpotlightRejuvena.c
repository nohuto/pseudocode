/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRejuvenatedFlyout@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801205C0
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRejuvenatedFlyout@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801C3470 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRejuvenatedFlyout@@@detai.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18003E6A0 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x180120910 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightRejuvenatedFlyout>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebp
  __int64 (__fastcall *v5)(__int64, __int64, int *); // rax
  int v6; // edx
  int v7; // edi
  int v8; // edi
  signed __int32 i; // edx
  bool v10; // zf
  signed __int32 v11; // ecx
  signed __int32 v12; // eax
  int v14; // eax
  int v15; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_DesktopSpotlightRejuvenatedFlyout__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_DesktopSpotlightRejuvenatedFlyout__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v15 = 0;
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v5 = (__int64 (__fastcall *)(__int64, __int64, int *))g_wil_details_internalGetFeatureEnabledState;
    if ( g_wil_details_internalGetFeatureEnabledState
      || (v5 = (__int64 (__fastcall *)(__int64, __int64, int *))g_wil_details_apiGetFeatureEnabledState) != 0LL )
    {
      v6 = v5(40268500LL, 3LL, &v15);
    }
    else
    {
      v6 = 0;
    }
    v7 = 8 * (v6 & 0x80 | (4 * (v6 & 0x40 | (4 * (v6 & 3)))));
    if ( (v6 & 0xFFFFFF3F) != 0 )
    {
      v14 = 0;
      if ( (v6 & 0xFFFFFF3F) == 2 )
        v14 = 64;
      v8 = v14 | v7;
    }
    else
    {
      v8 = v7 | 0x40;
    }
    for ( i = *(_DWORD *)a2; ; i = v12 )
    {
      v10 = v15 == 0;
      v11 = i;
      *(_DWORD *)a2 = i;
      if ( !v10 && (i & 2) == 0 )
      {
        v11 = ((i | 0x40000) ^ ((unsigned __int16)v8 ^ (unsigned __int16)i) & 0x180 ^ (v8 ^ (i | 0x40000) ^ ((unsigned __int16)v8 ^ (unsigned __int16)i) & 0x180) & 0x40 | 1) ^ ((unsigned __int16)v8 ^ ((unsigned __int16)(i ^ (v8 ^ i) & 0x180 ^ (v8 ^ i ^ (v8 ^ i) & 0x180) & 0x40) | 1)) & 0x800 | 2;
        *(_DWORD *)a2 = v11;
      }
      if ( (i & 4) == 0 )
      {
        v11 = ((unsigned __int16)v11 ^ (unsigned __int16)v8) & 0x400 ^ v11 | 4;
        *(_DWORD *)a2 = v11;
      }
      v12 = _InterlockedCompareExchange(
              (volatile signed __int32 *)Feature_DesktopSpotlightRejuvenatedFlyout__descriptor,
              v11,
              i);
      if ( i == v12 )
        break;
    }
    if ( (i & 4) == 0 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        Feature_DesktopSpotlightRejuvenatedFlyout__descriptor,
        3LL,
        v4);
    if ( (*(_BYTE *)a2 & 2) == 0 )
      *(_DWORD *)a2 = (*(_DWORD *)a2 ^ ((unsigned __int16)v8 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180 ^ (v8 ^ *(_DWORD *)a2 ^ ((unsigned __int16)v8 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180) & 0x40 | 1) ^ ((unsigned __int16)v8 ^ (*(_WORD *)a2 ^ ((unsigned __int16)v8 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180 ^ ((unsigned __int16)v8 ^ *(_WORD *)a2 ^ ((unsigned __int16)v8 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180) & 0x40 | 1)) & 0x800;
  }
  return a2;
}
