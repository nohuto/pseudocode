/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180265530
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180266D24 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown@@@detai.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown@@@details@wil@@QEAA_NXZ @ 0x180268C50 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown.c)
 * Callees:
 *     wil_atomic_uint32_compare_exchange_relaxed @ 0x18014C928 (wil_atomic_uint32_compare_exchange_relaxed.c)
 *     ??$narrow_cast@K_K@gsl@@YAK$$QEA_K@Z @ 0x180153C70 (--$narrow_cast@K_K@gsl@@YAK$$QEA_K@Z.c)
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18022AD2C (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x18022D360 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180265B84 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchd.c)
 */

wil::details *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown>::GetCachedFeatureEnabledState(
        __int64 a1,
        wil::details *a2)
{
  unsigned int v3; // [rsp+20h] [rbp-48h] BYREF
  int v4; // [rsp+28h] [rbp-40h] BYREF
  int v5; // [rsp+2Ch] [rbp-3Ch]
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  unsigned int *v7; // [rsp+38h] [rbp-30h]
  unsigned int *v8; // [rsp+40h] [rbp-28h]
  unsigned int *v9; // [rsp+48h] [rbp-20h]
  __int64 v10; // [rsp+50h] [rbp-18h]
  __int64 v11; // [rsp+58h] [rbp-10h]

  v8 = *(unsigned int **)__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown::descriptorPin;
  v9 = v8;
  v7 = v8;
  *(_QWORD *)a2 = 0LL;
  *(_DWORD *)a2 = gsl::narrow_cast<unsigned long,unsigned __int64>(v7);
  if ( ((*(_DWORD *)a2 >> 1) & 1) == 0 || ((*(_DWORD *)a2 >> 2) & 1) == 0 )
  {
    v5 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a2);
    v4 = 0;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown>::GetCurrentFeatureEnabledState(
      a1,
      &v3,
      &v4);
    v10 = a1;
    v6 = 0LL;
    LODWORD(v6) = *(_DWORD *)a2;
    do
    {
      *(_DWORD *)a2 = v6;
      *(_DWORD *)a2 |= 0x40000u;
      if ( v4 && ((*(_DWORD *)a2 >> 1) & 1) == 0 )
      {
        *(_DWORD *)a2 = (((v3 >> 7) & 3) << 7) | *(_DWORD *)a2 & 0xFFFFFE7F;
        *(_DWORD *)a2 = (((v3 & 0x40) != 0) << 6) | *(_DWORD *)a2 & 0xFFFFFFBF;
        *(_DWORD *)a2 = v3 & 1 | *(_DWORD *)a2 & 0xFFFFFFFE;
        *(_DWORD *)a2 = (((v3 & 0x800) != 0) << 11) | *(_DWORD *)a2 & 0xFFFFF7FF;
        *(_DWORD *)a2 |= 2u;
      }
      if ( (((unsigned int)v6 >> 2) & 1) == 0 )
      {
        *(_DWORD *)a2 = (((v3 & 0x400) != 0) << 10) | *(_DWORD *)a2 & 0xFFFFFBFF;
        *(_DWORD *)a2 |= 4u;
      }
    }
    while ( !(unsigned int)wil_atomic_uint32_compare_exchange_relaxed(
                             (volatile signed __int32 *)v7,
                             (signed __int32 *)&v6,
                             *(_DWORD *)a2) );
    if ( (((unsigned int)v6 >> 2) & 1) == 0 )
    {
      v11 = a1;
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges((volatile signed __int32 *)v7, 3, v5);
    }
    if ( ((*(_DWORD *)a2 >> 1) & 1) == 0 )
    {
      *(_DWORD *)a2 = (((v3 >> 7) & 3) << 7) | *(_DWORD *)a2 & 0xFFFFFE7F;
      *(_DWORD *)a2 = (((v3 & 0x40) != 0) << 6) | *(_DWORD *)a2 & 0xFFFFFFBF;
      *(_DWORD *)a2 = v3 & 1 | *(_DWORD *)a2 & 0xFFFFFFFE;
      *(_DWORD *)a2 = (((v3 & 0x800) != 0) << 11) | *(_DWORD *)a2 & 0xFFFFF7FF;
    }
  }
  return a2;
}
