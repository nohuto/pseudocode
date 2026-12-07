/*
 * XREFs of ViPtRaiseIrqlSafe
 * Callers:
 *     CarAddUniqueViolation
 *     CarDeleteDriverRuleViolations
 *     CarDeletePluginRuleViolations
 *     CarDeleteRuleViolationDB
 *     CarWriteEarlyRuleViolationEvents
 *     VfPtAddStackInfoIfNotExist
 *     VfPtGenerateTraceInformation
 *     VfPtProcessAllocPoolInfo
 *     VfPtProcessFreePoolInfo
 *     ViPtDeleteAvlTrees
 * Callees:
 *     KiRaiseIrqlProcessIrqlFlags
 */

unsigned __int64 __fastcall ViPtRaiseIrqlSafe(__int64 a1)
{
  unsigned __int64 result; // rax
  unsigned __int8 CurrentIrql; // di

  result = KeGetCurrentIrql();
  if ( (unsigned __int8)result < 2u && (*(_BYTE *)(a1 + 9) & 1) == 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      result = KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    *(_BYTE *)(a1 + 9) |= 1u;
    *(_BYTE *)(a1 + 8) = CurrentIrql;
  }
  return result;
}
