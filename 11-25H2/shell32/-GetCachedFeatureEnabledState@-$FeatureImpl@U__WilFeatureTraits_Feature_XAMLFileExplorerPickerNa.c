/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180120288
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18009A92C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictio.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18003E6A0 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x180120910 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebp
  __int64 (__fastcall *v5)(__int64, _QWORD, int *); // rax
  int v6; // edx
  int v7; // edi
  int v8; // edi
  int v9; // eax
  signed __int32 i; // edx
  bool v11; // zf
  signed __int32 v12; // ecx
  signed __int32 v13; // eax
  int v15; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_XAMLFileExplorerPickerNamespaceRestrictions__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_XAMLFileExplorerPickerNamespaceRestrictions__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v15 = 0;
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v5 = (__int64 (__fastcall *)(__int64, _QWORD, int *))g_wil_details_internalGetFeatureEnabledState;
    v6 = 0;
    if ( g_wil_details_internalGetFeatureEnabledState
      || (v5 = (__int64 (__fastcall *)(__int64, _QWORD, int *))g_wil_details_apiGetFeatureEnabledState) != 0LL )
    {
      v6 = v5(14354675LL, 0LL, &v15);
    }
    v7 = 8 * (v6 & 0x80 | (4 * (v6 & 0x40 | (4 * (v6 & 3)))));
    if ( (v6 & 0xFFFFFF3F) != 0 )
    {
      v9 = 0;
      if ( (v6 & 0xFFFFFF3F) == 2 )
        v9 = 64;
      v8 = v9 | v7;
    }
    else
    {
      v8 = v7 | 0x40;
    }
    if ( !v4 )
      v15 = 0;
    for ( i = *(_DWORD *)a2; ; i = v13 )
    {
      v11 = v15 == 0;
      v12 = i;
      *(_DWORD *)a2 = i;
      if ( !v11 && (i & 2) == 0 )
      {
        v12 = ((i | 0x40000) ^ ((unsigned __int16)v8 ^ (unsigned __int16)i) & 0x180 ^ (v8 ^ (i | 0x40000) ^ ((unsigned __int16)v8 ^ (unsigned __int16)i) & 0x180) & 0x40 | 1) ^ ((unsigned __int16)v8 ^ ((unsigned __int16)(i ^ (v8 ^ i) & 0x180 ^ (v8 ^ i ^ (v8 ^ i) & 0x180) & 0x40) | 1)) & 0x800 | 2;
        *(_DWORD *)a2 = v12;
      }
      if ( (i & 4) == 0 )
      {
        v12 = ((unsigned __int16)v12 ^ (unsigned __int16)v8) & 0x400 ^ v12 | 4;
        *(_DWORD *)a2 = v12;
      }
      v13 = _InterlockedCompareExchange(
              (volatile signed __int32 *)Feature_XAMLFileExplorerPickerNamespaceRestrictions__descriptor,
              v12,
              i);
      if ( i == v13 )
        break;
    }
    if ( (i & 4) == 0 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        Feature_XAMLFileExplorerPickerNamespaceRestrictions__descriptor,
        0LL,
        v4);
    if ( (*(_BYTE *)a2 & 2) == 0 )
      *(_DWORD *)a2 = (*(_DWORD *)a2 ^ ((unsigned __int16)v8 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180 ^ (v8 ^ *(_DWORD *)a2 ^ ((unsigned __int16)v8 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180) & 0x40 | 1) ^ ((unsigned __int16)v8 ^ (*(_WORD *)a2 ^ ((unsigned __int16)v8 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180 ^ ((unsigned __int16)v8 ^ *(_WORD *)a2 ^ ((unsigned __int16)v8 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180) & 0x40 | 1)) & 0x800;
  }
  return a2;
}
