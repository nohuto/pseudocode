/*
 * XREFs of EQoSAcquirePushLockExclusive
 * Callers:
 *     EQoSHkeClientNotifyAttachProvider
 *     EQoSHkeClientNotifyDetachProvider
 *     EQoSHkeDeregister
 *     EQoSHkeRegister
 *     EQoSpNetRateControlDispatch
 * Callees:
 *     <none>
 */

void __fastcall EQoSAcquirePushLockExclusive(PULONG_PTR PushLock)
{
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(PushLock, 0);
}
