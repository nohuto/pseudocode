/*
 * XREFs of QueuePowerEventIrp @ 0x180017EA4
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x180007A30 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall QueuePowerEventIrp(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // al
  KIRQL v6; // dl
  unsigned int v7; // ebx
  PVOID v8; // rcx
  unsigned int v9; // ebx
  __int64 v10; // rax

  v2 = (KSPIN_LOCK *)(a1 + 328);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 328));
  _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)&PowerEventCancelRoutine);
  v6 = v5;
  if ( *(_BYTE *)(a2 + 68) )
  {
    v7 = _InterlockedExchange64((volatile __int64 *)(a2 + 104), 0LL) != 0 ? 0xC000001D : 0;
  }
  else
  {
    v8 = *(PVOID *)(a1 + 320);
    if ( !v8 || v8 == MmBadPointer )
    {
      *(_QWORD *)(a1 + 320) = a2;
      v10 = *(_QWORD *)(a2 + 184);
      v9 = 259;
      *(_BYTE *)(v10 + 3) |= 1u;
      goto LABEL_8;
    }
    v7 = _InterlockedExchange64((volatile __int64 *)(a2 + 104), 0LL) != 0 ? 0xBFFFFEFE : 0;
  }
  v9 = v7 + 259;
LABEL_8:
  KeReleaseSpinLock(v2, v6);
  return v9;
}
