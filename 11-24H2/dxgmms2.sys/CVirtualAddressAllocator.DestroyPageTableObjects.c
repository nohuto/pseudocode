/*
 * XREFs of ?DestroyPageTableObjects@CVirtualAddressAllocator@@QEAAXXZ
 * Callers:
 *     ?DestroyPagingProcess@VIDMM_PAGING_PROCESS@@QEAAXXZ
 * Callees:
 *     ?DestroyPageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@_K@Z
 */

void __fastcall CVirtualAddressAllocator::DestroyPageTableObjects(CVirtualAddressAllocator *this)
{
  unsigned int i; // edi
  VIDMM_PAGE_DIRECTORY **v3; // rsi

  if ( *((_QWORD *)this + 15) )
  {
    for ( i = 0; i < *(_DWORD *)(*((_QWORD *)this + 11) + 6944LL); ++i )
    {
      v3 = (VIDMM_PAGE_DIRECTORY **)(*((_QWORD *)this + 15) + 32LL * i);
      if ( *v3 )
      {
        VIDMM_PAGE_DIRECTORY::DestroyPageDirectory(*v3, (struct VIDMM_PROCESS **)this, 0LL);
        *v3 = 0LL;
      }
    }
  }
}
