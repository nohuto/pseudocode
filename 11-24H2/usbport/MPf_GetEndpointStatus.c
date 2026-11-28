/*
 * XREFs of MPf_GetEndpointStatus @ 0x180023F50
 * Callers:
 *     USBPORT_ProcessNeoStateChangeList @ 0x180013400 (USBPORT_ProcessNeoStateChangeList.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

__int64 __fastcall MPf_GetEndpointStatus(__int64 a1, ULONG_PTR a2)
{
  unsigned int v4; // edi
  KIRQL v5; // r15
  KIRQL v6; // dl
  KSPIN_LOCK *v7; // rcx

  v4 = 100;
  if ( *(_DWORD *)(a2 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x50456368uLL, 0LL);
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 1096) + 280LL) && (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
  {
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4696));
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2336));
    v7 = (KSPIN_LOCK *)(a1 + 2336);
    if ( (*(_DWORD *)(a1 + 1332) & 2) != 0 )
    {
      KeReleaseSpinLock(v7, v6);
    }
    else
    {
      KeReleaseSpinLock(v7, v6);
      v4 = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR))(*(_QWORD *)(a1 + 1096) + 280LL))(
             *(_QWORD *)(a1 + 1088),
             a2 + 712);
      *(_DWORD *)(a2 + 72) = v4;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 4696), v5);
  }
  return v4;
}
