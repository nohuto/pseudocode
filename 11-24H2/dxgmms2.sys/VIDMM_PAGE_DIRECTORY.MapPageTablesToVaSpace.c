/*
 * XREFs of ?MapPageTablesToVaSpace@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@@Z
 * Callers:
 *     ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 *     ?MapPageTablesToVaSpace@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@@Z
 * Callees:
 *     ?GetNumPde@CVirtualAddressAllocator@@QEBAIPEAVVIDMM_PAGE_DIRECTORY@@@Z
 *     ?MapPageTablesToVaSpace@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@@Z
 *     ?MapPageTableToGpuVa@@YAJPEAVCVirtualAddressAllocator@@PEAVVIDMM_PAGE_TABLE_BASE@@I@Z
 */

__int64 __fastcall VIDMM_PAGE_DIRECTORY::MapPageTablesToVaSpace(
        VIDMM_PAGE_DIRECTORY *this,
        struct CVirtualAddressAllocator *a2)
{
  unsigned int NumPde; // eax
  unsigned int v5; // r9d
  unsigned int v6; // ebp
  __int64 i; // rbx
  __int64 v8; // rax
  VIDMM_PAGE_DIRECTORY *v9; // rcx
  __int64 result; // rax

  NumPde = CVirtualAddressAllocator::GetNumPde(a2, this);
  v5 = *(_DWORD *)this;
  v6 = 2 * NumPde;
  if ( (*(_DWORD *)this & 0x1020) != 0x1020 )
  {
    v6 = NumPde;
  }
  if ( (v5 & 0x80000) == 0 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)this & 0xE000) != 0x2000
    || (result = MapPageTableToGpuVa(a2, this, (v5 >> 7) & 0x1F), (int)result >= 0) )
  {
    for ( i = 0LL; (unsigned int)i < v6; i = (unsigned int)(i + 1) )
    {
      v8 = *((_QWORD *)this + 6);
      v9 = *(VIDMM_PAGE_DIRECTORY **)(v8 + 8 * i);
      if ( v9 && (*(_DWORD *)v9 & 0x80000) != 0 )
      {
        if ( (*(_DWORD *)this & 0x20) != 0 )
        {
          result = MapPageTableToGpuVa(
                     a2,
                     *(struct VIDMM_PAGE_TABLE_BASE **)(v8 + 8 * i),
                     (*(_DWORD *)this >> 7) & 0x1F);
          if ( (int)result < 0 )
          {
            return result;
          }
        }
        else
        {
          VIDMM_PAGE_DIRECTORY::MapPageTablesToVaSpace(v9, a2);
        }
      }
    }
    return 0LL;
  }
  return result;
}
