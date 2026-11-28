/*
 * XREFs of wil_atomic_uint64_compare_exchange_relaxed @ 0x1801CF3C0
 * Callers:
 *     ?RecordLastUsedTickCount@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCFixShutdown@@@details@wil@@AEAAXXZ @ 0x18021C3B0 (-RecordLastUsedTickCount@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCFixShutdown@@@de.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil_atomic_uint64_compare_exchange_relaxed(
        volatile signed __int64 *a1,
        signed __int64 *a2,
        signed __int64 a3)
{
  signed __int64 v3; // rax
  signed __int64 v4; // rtt

  v4 = *a2;
  v3 = _InterlockedCompareExchange64(a1, a3, *a2);
  if ( v4 == v3 )
    return 1LL;
  *a2 = v3;
  return 0LL;
}
