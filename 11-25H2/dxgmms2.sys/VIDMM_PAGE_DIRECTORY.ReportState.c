/*
 * XREFs of ?ReportState@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@@Z
 * Callers:
 *     ?ReportState@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@@Z
 *     ?ReportVaAllocatorState@CVirtualAddressAllocator@@QEAAXXZ
 * Callees:
 *     ?GetNumPde@CVirtualAddressAllocator@@QEBAIPEAVVIDMM_PAGE_DIRECTORY@@@Z
 *     ?ReportState@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@@Z
 *     ?ReportState@VIDMM_PAGE_TABLE_BASE@@QEAAXPEAVCVirtualAddressAllocator@@@Z
 */

void __fastcall VIDMM_PAGE_DIRECTORY::ReportState(
        VIDMM_PAGE_DIRECTORY *this,
        struct CVirtualAddressAllocator *a2,
        __int64 a3,
        const struct DXGSHAREDRESOURCE *a4)
{
  unsigned int NumPde; // eax
  unsigned int v7; // r15d
  unsigned int v8; // ebp
  __int64 v9; // r14
  __int64 v10; // rsi
  VIDMM_PAGE_TABLE_BASE *v11; // rcx

  if ( *((_QWORD *)this + 6) )
  {
    NumPde = CVirtualAddressAllocator::GetNumPde(a2, this);
    a3 = *(_DWORD *)this & 0x1020;
    v7 = 2 * NumPde;
    if ( (_DWORD)a3 != 4128 )
    {
      v7 = NumPde;
    }
    v8 = 0;
    if ( v7 )
    {
      v9 = 0LL;
      v10 = 0LL;
      do
      {
        v11 = *(VIDMM_PAGE_TABLE_BASE **)(v10 + *((_QWORD *)this + 6));
        if ( v11 )
        {
          if ( (*(_DWORD *)this & 0x20) != 0 )
          {
            if ( (*(_DWORD *)(v9 + *((_QWORD *)this + 5)) & 0x400LL) == 0 )
            {
              VIDMM_PAGE_TABLE_BASE::ReportState(v11, a2, a3, a4);
            }
          }
          else
          {
            VIDMM_PAGE_DIRECTORY::ReportState(v11, a2);
          }
        }
        ++v8;
        v10 += 8LL;
        v9 += 16LL;
      }
      while ( v8 < v7 );
    }
  }
  VIDMM_PAGE_TABLE_BASE::ReportState(this, a2, a3, a4);
}
