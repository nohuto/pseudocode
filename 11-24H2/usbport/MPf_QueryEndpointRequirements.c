/*
 * XREFs of MPf_QueryEndpointRequirements @ 0x18002850C
 * Callers:
 *     USBPORT_PokeEndpoint @ 0x18000B21C (USBPORT_PokeEndpoint.c)
 *     USBPORT_OpenEndpoint @ 0x18000E62C (USBPORT_OpenEndpoint.c)
 *     MPx_QueryEndpointRequirements @ 0x180027CB8 (MPx_QueryEndpointRequirements.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

void __fastcall MPf_QueryEndpointRequirements(_QWORD *a1, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v3; // r14
  KIRQL v7; // di

  v3 = a1 + 587;
  v7 = KeAcquireSpinLockRaiseToDpc(a1 + 587);
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(a1[137] + 112LL))(a1[136], a2 + 424, a3);
  KeReleaseSpinLock(v3, v7);
}
