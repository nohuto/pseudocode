/*
 * XREFs of ?RecordLastUsedTickCount@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown@@@details@wil@@AEAAXXZ @ 0x18021D528
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown@@@details@wil@@QEAA_NXZ @ 0x18021F868 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown.c)
 * Callees:
 *     wil_atomic_uint64_compare_exchange_relaxed @ 0x1801CFCC0 (wil_atomic_uint64_compare_exchange_relaxed.c)
 */

__int64 wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown>::RecordLastUsedTickCount()
{
  __int64 result; // rax
  unsigned __int64 v1; // [rsp+20h] [rbp-18h]
  unsigned __int64 v2; // [rsp+28h] [rbp-10h] BYREF

  v1 = __rdtsc();
  v2 = 0LL;
  do
  {
    result = v2;
    if ( v1 <= v2 )
      break;
    result = wil_atomic_uint64_compare_exchange_relaxed(
               *((volatile signed __int64 **)__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown::descriptorPin
               + 2),
               (signed __int64 *)&v2,
               v1);
  }
  while ( !(_DWORD)result );
  return result;
}
