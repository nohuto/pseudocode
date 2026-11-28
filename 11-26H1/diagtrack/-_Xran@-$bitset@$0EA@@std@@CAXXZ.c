/*
 * XREFs of ?_Xran@?$bitset@$0EA@@std@@CAXXZ @ 0x1801F58C0
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x180052B54 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?IsRegionPolicyApplicable@LifetimeManager@Diagnostics@Microsoft@@QEBA_NVApplicableRegionPolicy@23@@Z @ 0x18024AED4 (-IsRegionPolicyApplicable@LifetimeManager@Diagnostics@Microsoft@@QEBA_NVApplicableRegionPolicy@2.c)
 *     ?set@?$bitset@$0EA@@std@@QEAAAEAV12@_K_N@Z @ 0x18024E478 (-set@-$bitset@$0EA@@std@@QEAAAEAV12@_K_N@Z.c)
 * Callees:
 *     <none>
 */

void std::bitset<64>::_Xran()
{
  std::_Xout_of_range("invalid bitset position");
  __debugbreak();
  JUMPOUT(0x1801F58D8LL);
}
