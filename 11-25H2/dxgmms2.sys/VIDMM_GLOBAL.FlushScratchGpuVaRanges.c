/*
 * XREFs of ?FlushScratchGpuVaRanges@VIDMM_GLOBAL@@QEAAXI@Z
 * Callers:
 *     ?CheckMemorySegmentsFState@VIDMM_GLOBAL@@QEAAXXZ
 *     ?FillAllocationUsingGpuVa@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@_KIPEAVVIDMM_SEGMENT@@PEAT_LARGE_INTEGER@@@Z
 *     ?MemoryTransferUsingGpuVaWorker@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAVVIDMM_SEGMENT@@1PEAU_MDL@@2131U_DXGK_TRANSFERFLAGS@@1@Z
 *     ?ReleaseTemporaryResourcesForAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?RotateCopyCallback@VIDMM_MEMORY_SEGMENT@@KAJPEAU_MDL@@0PEAX@Z
 *     ?RotateFrameBufferCopyCallback@VIDMM_MEMORY_SEGMENT@@KAJPEAU_MDL@@0PEAX@Z
 *     TryMapScratchRange
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?FreeVadVirtualAddressRangeInternal@CVirtualAddressAllocator@@AEAAXPEAUVIDMM_VAD@@@Z
 *     ?UncommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@PEAPEAUVIDMM_ALLOC@@E@Z
 *     VidSchIsMonitoredFenceSignaled
 */

void __fastcall VIDMM_GLOBAL::FlushScratchGpuVaRanges(VIDMM_GLOBAL *this, unsigned int a2)
{
  __int64 v3; // r15
  __int64 v4; // rcx
  char v5; // al
  _QWORD **v6; // r14
  _QWORD *v7; // r13
  char v8; // bp
  _QWORD *v9; // rsi
  __int64 v10; // r8
  __int64 v11; // rax
  _QWORD *v12; // rcx
  struct VIDMM_VAD *v13; // rsi
  __int64 v14; // r8

  v3 = a2;
  v4 = *(_QWORD *)(*((_QWORD *)this + 5029) + 8LL * a2);
  if ( (*(_BYTE *)(v4 + 476) & 1) != 0 )
  {
    if ( *((_QWORD *)this + a2 + 143) )
    {
      if ( *((_DWORD *)this + 2) )
      {
        v5 = *((_BYTE *)this + 40938);
        if ( (v5 & 1) == 0 )
        {
          v6 = (_QWORD **)(v4 + 504);
          *((_BYTE *)this + 40938) = v5 | 1;
          v7 = (_QWORD *)*((_QWORD *)this + a2 + 5052);
          while ( 1 )
          {
            v8 = 0;
            while ( 1 )
            {
              v9 = *v6;
              if ( *v6 == v6 || !VidSchIsMonitoredFenceSignaled(*((_QWORD *)this + v3 + 740), v9[2]) )
              {
                break;
              }
              v11 = *v9;
              if ( *(_QWORD **)(*v9 + 8LL) != v9 || (v12 = (_QWORD *)v9[1], (_QWORD *)*v12 != v9) )
              {
                __fastfail(3u);
              }
              *v12 = v11;
              *(_QWORD *)(v11 + 8) = v12;
              *v9 = 0LL;
              v9[1] = 0LL;
              if ( VIDMM_GLOBAL::_Config >= 0 )
              {
                v8 = 1;
                CVirtualAddressAllocator::UncommitVirtualAddressRange(
                  *((CVirtualAddressAllocator **)this + v3 + 5052),
                  (struct VIDMM_MAPPED_VA_RANGE *)(v9 - 4),
                  0LL,
                  1u);
              }
              v13 = (struct VIDMM_VAD *)*(v9 - 4);
              if ( (struct _KTHREAD *)v7[8] == KeGetCurrentThread() )
              {
                CVirtualAddressAllocator::FreeVadVirtualAddressRangeInternal((CVirtualAddressAllocator *)v7, v13, v10);
              }
              else
              {
                DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v7 + 7));
                CVirtualAddressAllocator::FreeVadVirtualAddressRangeInternal((CVirtualAddressAllocator *)v7, v13, v14);
                v7[8] = 0LL;
                ExReleasePushLockExclusiveEx(v7 + 7, 0);
                KeLeaveCriticalRegion();
              }
            }
            if ( !v8 )
            {
              break;
            }
            VIDMM_GLOBAL::FlushPagingBufferInternal(this, v3, 0, 0LL, 0LL, 0, 0);
          }
          *((_BYTE *)this + 40938) &= ~1u;
        }
      }
    }
  }
}
