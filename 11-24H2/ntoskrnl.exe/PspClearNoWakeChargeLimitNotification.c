/*
 * XREFs of PspClearNoWakeChargeLimitNotification
 * Callers:
 *     PspEnforceLimits
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ZwUpdateWnfStateData
 */

LONG_PTR PspClearNoWakeChargeLimitNotification()
{
  LONG_PTR result; // rax
  int Buffer; // [rsp+50h] [rbp+8h] BYREF

  if ( PspNoWakeChargeReferencedProcess )
  {
    Buffer = 0;
    ZwUpdateWnfStateData(&WNF_PS_WAKE_CHARGE_RESOURCE_POLICY, &Buffer, 4u, 0LL, 0LL, 0, 0);
    result = ObfDereferenceObjectWithTag(PspNoWakeChargeReferencedProcess, 'bJsP');
    PspNoWakeChargeReferencedProcess = 0LL;
  }
  return result;
}
