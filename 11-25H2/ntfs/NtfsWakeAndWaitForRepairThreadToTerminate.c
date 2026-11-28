/*
 * XREFs of NtfsWakeAndWaitForRepairThreadToTerminate @ 0x140051098
 * Callers:
 *     NtfsLockVolumeInternal @ 0x1400D8AC4 (NtfsLockVolumeInternal.c)
 *     NtfsCommonVolumeOpen @ 0x1401B5804 (NtfsCommonVolumeOpen.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsWakeAndWaitForRepairThreadToTerminate(__int64 a1)
{
  KSPIN_LOCK *v1; // rbp
  char v3; // di
  KIRQL v4; // al
  int v5; // ecx
  _DWORD *v6; // rdx
  KIRQL v7; // r14
  KIRQL v8; // al

  v1 = (KSPIN_LOCK *)(a1 + 5536);
  v3 = 1;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 5536));
  v5 = *(_DWORD *)(a1 + 5564);
  v6 = (_DWORD *)(a1 + 5560);
  v7 = v4;
  if ( (v5 & 0x801) != 0x801 || *v6 )
  {
    if ( (v5 & 4) != 0 || (v5 & 1) != 0 && *v6 )
      v3 = 0;
    KeReleaseSpinLock(v1, v4);
  }
  else
  {
    *(_DWORD *)(a1 + 5564) = v5 | 0x400;
    _InterlockedAdd((volatile signed __int32 *)(a1 + 5624), 1u);
    KeClearEvent((PRKEVENT)(a1 + 5632));
    KeReleaseSpinLock(v1, v7);
    KeSetEvent((PRKEVENT)(a1 + 5568), 0, 0);
    KeWaitForSingleObject((PVOID)(a1 + 5632), Executive, 0, 0, 0LL);
    v8 = KeAcquireSpinLockRaiseToDpc(v1);
    *(_DWORD *)(a1 + 5564) &= ~0x400u;
    KeReleaseSpinLock(v1, v8);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 5624));
  }
  return v3;
}
