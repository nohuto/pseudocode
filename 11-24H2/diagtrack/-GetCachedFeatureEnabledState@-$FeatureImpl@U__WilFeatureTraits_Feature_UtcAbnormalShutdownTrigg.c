/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_UtcAbnormalShutdownTriggeredFlightIds@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801D0920
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UtcAbnormalShutdownTriggeredFlightIds@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801D2190 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UtcAbnormalShutdownTriggeredFlightIds@@@d.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UtcAbnormalShutdownTriggeredFlightIds@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801D3760 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UtcAbnormalShutdownTriggeredFligh.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UtcAbnormalShutdownTriggeredFlightIds@@@details@wil@@QEAA_NXZ @ 0x1801D37C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UtcAbnormalShutdownT_ea_1801D37C4.c)
 * Callees:
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x180121FC4 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180134E30 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x1801C7D9C (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_UtcAbnormalShutdownTriggeredFlightIds@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1801D0F10 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_UtcAbnormalShutdownTrig.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_UtcAbnormalShutdownTriggeredFlightIds>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // eax
  unsigned int v5; // esi
  __int64 v6; // rcx
  signed __int32 i; // r8d
  bool v8; // zf
  unsigned int v9; // edx
  __int16 v10; // ax
  signed __int32 v11; // eax
  _DWORD v13[2]; // [rsp+20h] [rbp-10h] BYREF
  void *v14; // [rsp+28h] [rbp-8h]
  int v15; // [rsp+68h] [rbp+38h] BYREF
  __int64 v16; // [rsp+70h] [rbp+40h] BYREF
  RTL_SRWLOCK *v17; // [rsp+78h] [rbp+48h] BYREF

  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_UtcAbnormalShutdownTriggeredFlightIds__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_UtcAbnormalShutdownTriggeredFlightIds__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v15 = 0;
    v5 = v4;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_UtcAbnormalShutdownTriggeredFlightIds>::GetCurrentFeatureEnabledState(
      v6,
      &v16,
      &v15);
    for ( i = *(_DWORD *)a2; ; i = v11 )
    {
      v8 = v15 == 0;
      v9 = i;
      v10 = v16;
      *(_DWORD *)a2 = i;
      if ( !v8 && (i & 2) == 0 )
      {
        v9 = v10 & 0x9C1 | i & 0xFFFFF63E | 0x40002;
        *(_DWORD *)a2 = v9;
      }
      if ( (i & 4) == 0 )
      {
        v9 = v10 & 0x400 | v9 & 0xFFFFFBFF | 4;
        *(_DWORD *)a2 = v9;
      }
      v11 = _InterlockedCompareExchange(
              (volatile signed __int32 *)Feature_UtcAbnormalShutdownTriggeredFlightIds__descriptor,
              v9,
              i);
      if ( i == v11 )
        break;
    }
    if ( (i & 4) == 0 && wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&stru_1804788C0);
      v17 = &stru_1804788C0;
      if ( !v5
        || v5 != dword_1804788D4
        || (v13[1] = 0,
            v13[0] = 3,
            v14 = Feature_UtcAbnormalShutdownTriggeredFlightIds__descriptor,
            !wil::details_abi::heap_buffer::push_back((void **)&unk_1804788F8, v13, 0x10uLL)) )
      {
        _InterlockedAnd(
          (volatile signed __int32 *)Feature_UtcAbnormalShutdownTriggeredFlightIds__descriptor,
          0xFFFFFFFB);
      }
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v17);
    }
    if ( (*(_DWORD *)a2 & 2) == 0 )
      *(_DWORD *)a2 = v16 & 0x9C1 | *(_DWORD *)a2 & 0xFFFFF63E;
  }
  return a2;
}
