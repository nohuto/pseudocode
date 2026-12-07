/*
 * XREFs of ?UnmapViewOfAllocationExternal@VIDMM_RECYCLE_HEAP_MGR@@UEAAXPEAUVIDMM_HEAP_ALLOC@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?UnmapExternal@VIDMM_RECYCLE_MULTIRANGE@@QEAAXPEAX@Z
 */

void __fastcall VIDMM_RECYCLE_HEAP_MGR::UnmapViewOfAllocationExternal(
        VIDMM_RECYCLE_HEAP_MGR *this,
        struct VIDMM_HEAP_ALLOC *a2,
        void *a3)
{
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v5, (VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 1328), 1);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v5);
  VIDMM_RECYCLE_MULTIRANGE::UnmapExternal(a2, a3);
  DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)v5);
}
