/*
 * XREFs of LfsInitializeReservedBuffers @ 0x1401289AC
 * Callers:
 *     LfsInitializeLogFileService @ 0x14012879C (LfsInitializeLogFileService.c)
 *     LfsOpenLogFile @ 0x140289564 (LfsOpenLogFile.c)
 * Callees:
 *     memset @ 0x14005AF40 (memset.c)
 *     LfsCleanupReservedBuffers @ 0x14012890C (LfsCleanupReservedBuffers.c)
 */

__int64 __fastcall LfsInitializeReservedBuffers(_QWORD *a1)
{
  PVOID PoolWithTag; // rax
  PVOID v3; // rsi
  PVOID v4; // rax
  unsigned int v5; // ebx

  memset(a1, 0, 0x70uLL);
  a1[5] = 0LL;
  *((_DWORD *)a1 + 12) = 0;
  *((_DWORD *)a1 + 8) = 1;
  KeInitializeEvent((PRKEVENT)(a1 + 7), SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a1 + 11), NotificationEvent, 1u);
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x10000uLL, 0x5373664Cu);
  *a1 = PoolWithTag;
  v3 = PoolWithTag;
  v4 = ExAllocatePoolWithTag(PagedPool, 0x10000uLL, 0x5373664Cu);
  v5 = -1073741670;
  a1[1] = v4;
  if ( v4 )
  {
    v5 = v3 == 0LL ? 0xC000009A : 0;
    if ( v3 )
      return v3 == 0LL ? 0xC000009A : 0;
  }
  LfsCleanupReservedBuffers((__int64)a1);
  return v5;
}
