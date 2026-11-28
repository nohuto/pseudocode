/*
 * XREFs of ??$swap@KK$0A@@std@@YAXAEAU?$pair@KK@0@0@Z @ 0x18027E610
 * Callers:
 *     ?Input@?$ModeEstimator@K@Diagnostics@Microsoft@@QEAAXAEBK@Z @ 0x18028F3C8 (-Input@-$ModeEstimator@K@Diagnostics@Microsoft@@QEAAXAEBK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 std::swap<unsigned long,unsigned long,0>()
{
  return std::pair<unsigned long,unsigned long>::swap();
}
