/*
 * XREFs of ?IsRegionPolicyApplicable@LifetimeManager@Diagnostics@Microsoft@@QEBA_NVApplicableRegionPolicy@23@@Z @ 0x1801F5E74
 * Callers:
 *     ?PersistRegionPolicyStateToRegistry@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801F6204 (-PersistRegionPolicyStateToRegistry@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?PopulateMetricApiDimensions@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802BB924 (-PopulateMetricApiDimensions@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@V-$ba.c)
 *     ??0PrivacyEvents@Diagnostics@Microsoft@@QEAA@AEAVUserManager@12@@Z @ 0x18030F384 (--0PrivacyEvents@Diagnostics@Microsoft@@QEAA@AEAVUserManager@12@@Z.c)
 * Callees:
 *     ?_Xran@?$bitset@$0L@@std@@CAXXZ @ 0x1801CAC08 (-_Xran@-$bitset@$0L@@std@@CAXXZ.c)
 */

unsigned __int8 __fastcall Microsoft::Diagnostics::LifetimeManager::IsRegionPolicyApplicable(__int64 a1, int a2)
{
  __int64 v2; // rax

  if ( (unsigned __int64)a2 >= 0x40 )
  {
    std::bitset<11>::_Xran();
    JUMPOUT(0x1801F5EAALL);
  }
  v2 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)a2 >> 6) + 1736);
  return _bittest64(&v2, a2 & 0x3F);
}
