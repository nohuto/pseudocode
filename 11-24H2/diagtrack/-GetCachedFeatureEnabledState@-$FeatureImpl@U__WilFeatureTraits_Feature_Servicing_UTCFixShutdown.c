/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCFixShutdown@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18021C088
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCFixShutdown@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18021D8B4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCFixShutdown@@@details@wil@@Q.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCFixShutdown@@@details@wil@@QEAA_NXZ @ 0x18021F7FC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCFixShutdown@@@detail.c)
 * Callees:
 *     ??$narrow_cast@K_K@gsl@@YAK$$QEA_K@Z @ 0x18012480C (--$narrow_cast@K_K@gsl@@YAK$$QEA_K@Z.c)
 *     wil_atomic_uint32_compare_exchange_relaxed @ 0x18019848C (wil_atomic_uint32_compare_exchange_relaxed.c)
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x1801C7D9C (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x1801CA1D4 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCFixShutdown@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18021C640 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCFixShutdow.c)
 */

wil::details *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UTCFixShutdown>::GetCachedFeatureEnabledState(
        __int64 a1,
        wil::details *a2)
{
  int v3; // [rsp+20h] [rbp-38h] BYREF
  int v4; // [rsp+24h] [rbp-34h]
  unsigned int v5; // [rsp+28h] [rbp-30h] BYREF
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  unsigned int *v7; // [rsp+38h] [rbp-20h]
  unsigned int *v8; // [rsp+40h] [rbp-18h]

  v8 = *(unsigned int **)__WilFeatureTraits_Feature_Servicing_UTCFixShutdown::descriptorPin;
  v7 = v8;
  *(_QWORD *)a2 = 0LL;
  *(_DWORD *)a2 = gsl::narrow_cast<unsigned long,unsigned __int64>(v7);
  if ( ((*(_DWORD *)a2 >> 1) & 1) == 0 || ((*(_DWORD *)a2 >> 2) & 1) == 0 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a2);
    v3 = 0;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UTCFixShutdown>::GetCurrentFeatureEnabledState(
      a1,
      &v5,
      &v3);
    v6 = 0LL;
    LODWORD(v6) = *(_DWORD *)a2;
    do
    {
      *(_DWORD *)a2 = v6;
      if ( v3 && ((*(_DWORD *)a2 >> 1) & 1) == 0 )
      {
        *(_DWORD *)a2 |= 0x40000u;
        *(_DWORD *)a2 = (((v5 >> 7) & 3) << 7) | *(_DWORD *)a2 & 0xFFFFFE7F;
        *(_DWORD *)a2 = (((v5 & 0x40) != 0) << 6) | *(_DWORD *)a2 & 0xFFFFFFBF;
        *(_DWORD *)a2 = v5 & 1 | *(_DWORD *)a2 & 0xFFFFFFFE;
        *(_DWORD *)a2 = (((v5 & 0x800) != 0) << 11) | *(_DWORD *)a2 & 0xFFFFF7FF;
        *(_DWORD *)a2 |= 2u;
      }
      if ( (((unsigned int)v6 >> 2) & 1) == 0 )
      {
        *(_DWORD *)a2 = (((v5 & 0x400) != 0) << 10) | *(_DWORD *)a2 & 0xFFFFFBFF;
        *(_DWORD *)a2 |= 4u;
      }
    }
    while ( !(unsigned int)wil_atomic_uint32_compare_exchange_relaxed(
                             (volatile signed __int32 *)v7,
                             (signed __int32 *)&v6,
                             *(_DWORD *)a2) );
    if ( (((unsigned int)v6 >> 2) & 1) == 0 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges((volatile signed __int32 *)v7, 3, v4);
    if ( ((*(_DWORD *)a2 >> 1) & 1) == 0 )
    {
      *(_DWORD *)a2 = (((v5 >> 7) & 3) << 7) | *(_DWORD *)a2 & 0xFFFFFE7F;
      *(_DWORD *)a2 = (((v5 & 0x40) != 0) << 6) | *(_DWORD *)a2 & 0xFFFFFFBF;
      *(_DWORD *)a2 = v5 & 1 | *(_DWORD *)a2 & 0xFFFFFFFE;
      *(_DWORD *)a2 = (((v5 & 0x800) != 0) << 11) | *(_DWORD *)a2 & 0xFFFFF7FF;
    }
  }
  return a2;
}
