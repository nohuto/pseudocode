/*
 * XREFs of ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 * Callers:
 *     ?DestroyVaAllocator@CVirtualAddressAllocator@@QEAAXXZ
 *     ?Init@VIDMM_PROCESS@@QEAAJPEAVDXGPROCESS@@@Z
 *     ?InitializeVaAllocator@CVirtualAddressAllocator@@QEAAJ_KIPEAVVIDMM_GLOBAL@@PEAVVIDMM_PROCESS@@@Z
 *     ?ReportVaAllocatorState@CVirtualAddressAllocator@@QEAAXXZ
 *     VidMmReportContextAllocList
 *     VidMmReportDmaPoolState
 *     VidMmReportMultiAlloc
 *     VidSchCreateProcess
 * Callees:
 *     <none>
 */

void *__fastcall DXGPROCESS::GetProcessID(DXGPROCESS *this)
{
  __int64 v1; // rdx
  void *result; // rax

  v1 = *((_QWORD *)this + 8);
  result = 0LL;
  if ( v1 )
  {
    return *(void **)(v1 + 80);
  }
  return result;
}
