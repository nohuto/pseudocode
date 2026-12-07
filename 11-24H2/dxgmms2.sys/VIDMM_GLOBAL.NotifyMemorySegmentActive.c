/*
 * XREFs of ?NotifyMemorySegmentActive@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SEGMENT@@@Z
 * Callers:
 *     ?IncrementBytesResident@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PARTITION@@_K_N@Z
 *     ?ReserveResource@VIDMM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@EEEW4VIDMM_PLACEMENT_RESTRICTION@@_K@Z
 * Callees:
 *     ?DriverId@VIDMM_SEGMENT@@QEBAGXZ
 *     ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 *     ?NotifyMemorySegmentHasData@VIDMM_GLOBAL@@QEAAJIE@Z
 */

void __fastcall VIDMM_GLOBAL::NotifyMemorySegmentActive(VIDMM_GLOBAL *this, struct VIDMM_SEGMENT *a2)
{
  char v4; // r14
  __int64 v5; // rdi
  int v6; // ebx
  __int64 i; // rbx
  VIDMM_SEGMENT *v8; // rcx
  VIDMM_SEGMENT *v9; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  v5 = *(_QWORD *)(*((_QWORD *)this + 5029) + 8LL * *((unsigned __int16 *)a2 + 210));
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)this + 5139, &LockHandle);
  *((_QWORD *)this + 5140) = KeGetCurrentThread();
  v6 = *(_DWORD *)(v5 + 472);
  *(_DWORD *)(v5 + 472) = v6 | (1 << *((_BYTE *)a2 + 40));
  *((_QWORD *)this + 5140) = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !v6 )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v5 + 64); i = (unsigned int)(i + 1) )
    {
      v8 = *(VIDMM_SEGMENT **)(*(_QWORD *)(v5 + 1648) + 8 * i);
      if ( *((_DWORD *)v8 + 102) != -1
        && (*(_DWORD *)(v5 + 104) == VIDMM_SEGMENT::DriverId(v8) || *(_DWORD *)(v5 + 88) == VIDMM_SEGMENT::DriverId(v9)) )
      {
        if ( (unsigned int)VIDMM_GLOBAL::NotifyMemorySegmentHasData(this) == -1071775466
          && (*(_BYTE *)(v5 + 476) & 0x20) != 0 )
        {
          *(_BYTE *)(v5 + 477) |= 1u;
          v4 = 1;
        }
        *(_BYTE *)(v5 + 477) &= ~2u;
      }
    }
  }
  VIDMM_GLOBAL::NotifyMemorySegmentHasData(this);
  if ( (*(_BYTE *)(v5 + 477) & 1) != 0 )
  {
    if ( v4 )
    {
      VIDMM_GLOBAL::InitPagingProcessVaSpace(this, *((unsigned __int16 *)a2 + 210), 1);
    }
  }
}
