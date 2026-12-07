/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  int v4; // eax
  int v5; // esi
  __int64 v6; // rcx
  int *v7; // r9
  signed __int32 i; // edx
  unsigned int v9; // r8d
  __int16 v10; // ax
  signed __int32 v12; // eax
  _QWORD v13[5]; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+58h] [rbp+10h] BYREF
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_DesktopDWMCursor__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_DesktopDWMCursor__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v14 = 0;
    v5 = v4;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetCurrentFeatureEnabledState(
      v6,
      &v15,
      (__int64)&v14,
      v7);
    for ( i = *(_DWORD *)a2; ; i = v12 )
    {
      v9 = i;
      v10 = v15;
      *(_DWORD *)a2 = i;
      if ( v14 && (i & 2) == 0 )
      {
        v9 = v10 & 0x9C1 | i & 0xFFFFF63E | 0x40002;
        *(_DWORD *)a2 = v9;
      }
      if ( (i & 4) == 0 )
      {
        v9 = v10 & 0x400 | v9 & 0xFFFFFBFF | 4;
        *(_DWORD *)a2 = v9;
      }
      v12 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_DesktopDWMCursor__descriptor, v9, i);
      if ( i == v12 )
      {
        break;
      }
    }
    if ( (i & 4) == 0 && wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&stru_18044B890);
      if ( !v5
        || v5 != dword_18044B8A4
        || (v13[0] = 3LL,
            v13[1] = Feature_DesktopDWMCursor__descriptor,
            !wil::details_abi::heap_buffer::push_back((void **)&unk_18044B8C8, v13, 0x10uLL)) )
      {
        _InterlockedAnd((volatile signed __int32 *)Feature_DesktopDWMCursor__descriptor, 0xFFFFFFFB);
      }
      ReleaseSRWLockExclusive(&stru_18044B890);
    }
    if ( (*(_DWORD *)a2 & 2) == 0 )
    {
      *(_DWORD *)a2 = v15 & 0x9C1 | *(_DWORD *)a2 & 0xFFFFF63E;
    }
  }
  return a2;
}
