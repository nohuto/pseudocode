/*
 * XREFs of EQoSReleasePushLockExclusive
 * Callers:
 *     EQoSHkeClientNotifyAttachProvider
 *     EQoSHkeClientNotifyDetachProvider
 *     EQoSHkeDeregister
 *     EQoSHkeRegister
 *     EQoSpNetRateControlDispatch
 * Callees:
 *     <none>
 */

void __fastcall EQoSReleasePushLockExclusive(unsigned __int64 *a1)
{
  ExReleasePushLockExclusiveEx(a1, 0);
  KeLeaveCriticalRegion();
}
