/*
 * XREFs of EQoSReleasePushLockExclusive @ 0x140172D1C
 * Callers:
 *     EQoSHkeClientNotifyDetachProvider @ 0x140257E60 (EQoSHkeClientNotifyDetachProvider.c)
 *     EQoSHkeDeregister @ 0x140257F68 (EQoSHkeDeregister.c)
 *     EQoSHkeRegister @ 0x140258008 (EQoSHkeRegister.c)
 *     EQoSpNetRateControlDispatch @ 0x1402584C0 (EQoSpNetRateControlDispatch.c)
 *     EQoSHkeClientNotifyAttachProvider @ 0x140262810 (EQoSHkeClientNotifyAttachProvider.c)
 * Callees:
 *     <none>
 */

void __fastcall EQoSReleasePushLockExclusive(__int64 a1)
{
  ExReleasePushLockExclusiveEx(a1, 0LL);
  KeLeaveCriticalRegion();
}
