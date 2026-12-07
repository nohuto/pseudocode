/*
 * XREFs of PdcPoVerifyActionPolicy
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopReleasePolicyLock
 *     PopVerifyPowerActionPolicy
 */

void __fastcall PdcPoVerifyActionPolicy(int *a1)
{
  PopAcquirePolicyLock();
  PopVerifyPowerActionPolicy(a1);
  PopReleasePolicyLock();
}
