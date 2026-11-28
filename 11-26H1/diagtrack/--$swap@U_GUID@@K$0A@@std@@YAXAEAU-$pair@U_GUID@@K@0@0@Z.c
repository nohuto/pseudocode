/*
 * XREFs of ??$swap@U_GUID@@K$0A@@std@@YAXAEAU?$pair@U_GUID@@K@0@0@Z @ 0x1801A2CFC
 * Callers:
 *     ?Input@?$ModeEstimator@U_GUID@@@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1800B1CF0 (-Input@-$ModeEstimator@U_GUID@@@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::swap<_GUID,unsigned long,0>(__int64 a1, __int64 a2)
{
  return std::pair<_GUID,unsigned long>::swap(a1, a2);
}
