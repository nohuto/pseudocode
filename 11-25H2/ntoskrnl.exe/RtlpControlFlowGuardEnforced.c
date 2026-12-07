/*
 * XREFs of RtlpControlFlowGuardEnforced
 * Callers:
 *     RtlGuardCheckLongJumpTarget
 * Callees:
 *     VslGetNestedPageProtectionFlags
 */

__int64 RtlpControlFlowGuardEnforced()
{
  return ((unsigned int)VslGetNestedPageProtectionFlags(0LL) >> 7) & 1;
}
