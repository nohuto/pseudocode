/*
 * XREFs of HalpDmaFlushBufferWithEmergencyResources
 * Callers:
 *     HalpDmaFlushBuffer
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeFlushIoBuffers
 *     KeReleaseInStackQueuedSpinLock
 *     MmMapLockedPagesWithReservedMapping
 *     MmUnmapReservedMapping
 */

void __fastcall HalpDmaFlushBufferWithEmergencyResources(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        char a6)
{
  ULONG v9; // r15d
  struct _MDL **v10; // r12
  PMDL v11; // rbx
  MEMORY_CACHING_TYPE v12; // edi
  PVOID v13; // r14
  unsigned int v14; // edi
  int v15; // ecx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&qword_140E3EE00, &LockHandle);
  v9 = a3 & 0xFFF;
  v10 = (struct _MDL **)(a2 + 48 + 8LL * (unsigned int)((unsigned __int64)(a3 - *(_QWORD *)(a2 + 32)) >> 12));
  v11 = MemoryDescriptorList;
  MemoryDescriptorList->ByteCount = 4096 - v9;
  v11->StartVa = (PVOID)(a3 & 0xFFFFFFFFFFFFF000uLL);
  v11->ByteOffset = v9;
  while ( a4 )
  {
    v12 = MmNonCached;
    v11[1].Next = *v10;
    while ( 1 )
    {
      v13 = MmMapLockedPagesWithReservedMapping(qword_140E3EDB0, 'DlaH', v11, v12);
      if ( v13 )
      {
        break;
      }
      if ( ++v12 >= MmMaximumCacheType )
      {
        KeBugCheckEx(0xACu, 0x1000uLL, 0xEF01uLL, 0LL, 0LL);
      }
    }
    v14 = a4;
    if ( a4 >= 4096 - v9 )
    {
      v14 = 4096 - v9;
    }
    if ( !a6 )
    {
      KeFlushIoBuffers(v11, a5 == 0, 1u);
    }
    MmUnmapReservedMapping(v13, 'DlaH', v11);
    a4 -= v14;
    a3 += v14;
    ++v10;
    v9 = 0;
    v15 = a4;
    if ( a4 > 0x1000 )
    {
      v15 = 4096;
    }
    v11->ByteCount = v15;
    v11->StartVa = (PVOID)(a3 & 0xFFFFFFFFFFFFF000uLL);
    v11->ByteOffset = a3 & 0xFFF;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
