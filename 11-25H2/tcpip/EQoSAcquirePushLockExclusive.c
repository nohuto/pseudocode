/*
 * XREFs of EQoSAcquirePushLockExclusive @ 0x140172C44
 * Callers:
 *     EQoSHkeClientNotifyDetachProvider @ 0x140257E60 (EQoSHkeClientNotifyDetachProvider.c)
 *     EQoSHkeDeregister @ 0x140257F68 (EQoSHkeDeregister.c)
 *     EQoSHkeRegister @ 0x140258008 (EQoSHkeRegister.c)
 *     EQoSpNetRateControlDispatch @ 0x1402584C0 (EQoSpNetRateControlDispatch.c)
 *     EQoSHkeClientNotifyAttachProvider @ 0x140262810 (EQoSHkeClientNotifyAttachProvider.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSAcquirePushLockExclusive(__int64 a1)
{
  KeEnterCriticalRegion();
  return ExAcquirePushLockExclusiveEx(a1, 0LL);
}
