/*
 * XREFs of ?DestroyPagingProcess@VIDMM_PAGING_PROCESS@@QEAAXXZ
 * Callers:
 *     ??1VIDMM_GLOBAL@@QEAA@XZ
 *     ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@KI@Z
 *     ?InitPagingProcess@VIDMM_PAGING_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 * Callees:
 *     ??_GVIDMM_DEVICE@@QEAAPEAXI@Z
 *     ?DestroyPageTableObjects@CVirtualAddressAllocator@@QEAAXXZ
 *     ?DestroyVaAllocator@CVirtualAddressAllocator@@QEAAXXZ
 *     ?UnmapPagingQueueGpuVAs@VIDMM_DEVICE@@QEAAXXZ
 */

void __fastcall VIDMM_PAGING_PROCESS::DestroyPagingProcess(VIDMM_PAGING_PROCESS *this)
{
  VIDMM_DEVICE *v2; // rcx
  __int64 i; // rdi
  CVirtualAddressAllocator *v4; // rcx
  __int64 **v5; // rcx

  if ( *((_QWORD *)this + 2) )
  {
    v2 = (VIDMM_DEVICE *)*((_QWORD *)this + 1);
    if ( v2 )
    {
      VIDMM_DEVICE::UnmapPagingQueueGpuVAs(v2);
    }
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(*((_QWORD *)this + 2) + 6944LL); i = (unsigned int)(i + 1) )
    {
      v4 = (CVirtualAddressAllocator *)*((_QWORD *)this + i + 4);
      if ( v4 )
      {
        CVirtualAddressAllocator::DestroyPageTableObjects(v4);
        CVirtualAddressAllocator::DestroyVaAllocator(*((CVirtualAddressAllocator **)this + i + 4));
        *((_QWORD *)this + i + 4) = 0LL;
      }
    }
    v5 = (__int64 **)*((_QWORD *)this + 1);
    if ( v5 )
    {
      VIDMM_DEVICE::`scalar deleting destructor'(v5);
      *((_QWORD *)this + 1) = 0LL;
    }
  }
}
