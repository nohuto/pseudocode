/*
 * XREFs of ?IsRegionPolicyApplicable@LifetimeManager@Diagnostics@Microsoft@@QEBA_NVApplicableRegionPolicy@23@@Z @ 0x18024AED4
 * Callers:
 *     ?PersistRegionPolicyStateToRegistry@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18024B274 (-PersistRegionPolicyStateToRegistry@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?PopulateMetricApiDimensions@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802E6FF4 (-PopulateMetricApiDimensions@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@V-$ba.c)
 *     ??0PrivacyEvents@Diagnostics@Microsoft@@QEAA@AEAVUserManager@12@@Z @ 0x18032B7CC (--0PrivacyEvents@Diagnostics@Microsoft@@QEAA@AEAVUserManager@12@@Z.c)
 * Callees:
 *     ?_Xran@?$bitset@$0EA@@std@@CAXXZ @ 0x1801F58C0 (-_Xran@-$bitset@$0EA@@std@@CAXXZ.c)
 */

unsigned __int8 __fastcall Microsoft::Diagnostics::LifetimeManager::IsRegionPolicyApplicable(__int64 a1, int a2)
{
  __int64 v2; // rax

  if ( (unsigned __int64)a2 >= 0x40 )
  {
    std::bitset<64>::_Xran();
    JUMPOUT(0x18024AF0ALL);
  }
  v2 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)a2 >> 6) + 2696);
  return _bittest64(&v2, a2 & 0x3F);
}
