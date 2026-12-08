/*
 * XREFs of ExpApplyRewaitBoost
 * Callers:
 *     ExpWaitForResource
 * Callees:
 *     ExpApplyPriorityBoost
 */

char __fastcall ExpApplyRewaitBoost(__int64 a1)
{
  return ExpApplyPriorityBoost((PERESOURCE)a1, 65280, (__int64)KeGetCurrentThread());
}
