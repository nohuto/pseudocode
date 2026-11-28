/*
 * XREFs of HidpAsynchronousCallCompletion @ 0x180003760
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x180005060 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HIDSM_AddHidsmEvent @ 0x18000C0A4 (HIDSM_AddHidsmEvent.c)
 *     HidpDbgBreak @ 0x18001EC30 (HidpDbgBreak.c)
 */

__int64 __fastcall HidpAsynchronousCallCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v3; // rbp
  char v6; // si
  KIRQL v7; // r14
  bool v8; // zf

  v3 = (KSPIN_LOCK *)(a3 + 384);
  v6 = 0;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 384));
  if ( *(int *)(a3 + 1860) <= 0 )
    HidpDbgBreak("Invalid InFlightIoCount");
  v8 = (*(_DWORD *)(a3 + 1860))-- == 1;
  if ( v8 && *(_BYTE *)(a3 + 1724) )
  {
    *(_BYTE *)(a3 + 1724) = 0;
    v6 = 1;
  }
  KeReleaseSpinLock(v3, v7);
  if ( v6 )
    HIDSM_AddHidsmEvent(a3, 2022LL);
  HidpFdoReleasePoFxPowerReferenceWithTag(a3, 8LL, a2);
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  return 0LL;
}
