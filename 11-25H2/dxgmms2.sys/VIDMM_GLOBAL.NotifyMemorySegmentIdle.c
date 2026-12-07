/*
 * XREFs of ?NotifyMemorySegmentIdle@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SEGMENT@@@Z
 * Callers:
 *     ?DecrementBytesResident@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PARTITION@@_K_N@Z
 *     ?ReleaseResource@VIDMM_SEGMENT@@UEAAXPEAUVIDMM_GLOBAL_ALLOC@@PEAX_KPEAUVIDMM_PARTITION@@@Z
 *     VidMmSetSegmentPowerState
 * Callees:
 *     ?DriverId@VIDMM_SEGMENT@@QEBAGXZ
 *     ?NotifyMemorySegmentHasData@VIDMM_GLOBAL@@QEAAJIE@Z
 */

void __fastcall VIDMM_GLOBAL::NotifyMemorySegmentIdle(VIDMM_GLOBAL *this, struct VIDMM_SEGMENT *a2)
{
  int v4; // ebp
  _DWORD *v5; // rsi
  _KEVENT *v6; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = 1 << *((_BYTE *)a2 + 40);
  v5 = *(_DWORD **)(*((_QWORD *)this + 5029) + 8LL * *((unsigned __int16 *)a2 + 210));
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)this + 5139, &LockHandle);
  *((_QWORD *)this + 5140) = KeGetCurrentThread();
  if ( !*((_QWORD *)a2 + 34) && !*((_BYTE *)a2 + 412) )
  {
    v5[118] &= ~v4;
    if ( v5[26] != VIDMM_SEGMENT::DriverId(a2) && v5[22] != VIDMM_SEGMENT::DriverId(a2) )
    {
      VIDMM_GLOBAL::NotifyMemorySegmentHasData(this);
    }
    if ( !v5[118] )
    {
      v6 = (_KEVENT *)*((_QWORD *)this + 5555);
      *((_BYTE *)this + 40942) = 1;
      KeSetEvent(v6, 0, 0);
    }
  }
  *((_QWORD *)this + 5140) = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
