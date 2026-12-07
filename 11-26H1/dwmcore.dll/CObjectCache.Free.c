/*
 * XREFs of ?Free@CObjectCache@@QEAAXPEAX@Z
 * Callers:
 *     ??1?$unique_ptr@VCNineGridDrawListBrush@@U?$default_delete@VCNineGridDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??_ECColorDrawListBrush@@UEAAPEAXI@Z
 *     ??_ECPrimitiveGroupDrawListBrush@@UEAAPEAXI@Z
 *     ??_GCEmptyRegionDrawListBrush@@UEAAPEAXI@Z
 *     ??_GCReconstructableDrawListEntry_UVx0@@UEAAPEAXI@Z
 *     ??_GCSpectreCallbackRenderer@@UEAAPEAXI@Z
 *     ??_GCWarpRenderingEffect@@MEAAPEAXI@Z
 *     ??R?$default_delete@VCColorDrawListBrush@@@std@@QEBAXPEAVCColorDrawListBrush@@@Z
 *     ??R?$default_delete@VCEmptyRegionDrawListBrush@@@std@@QEBAXPEAVCEmptyRegionDrawListBrush@@@Z
 *     ??R?$default_delete@VCNineGridDrawListBrush@@@std@@QEBAXPEAVCNineGridDrawListBrush@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CObjectCache::Free(CObjectCache *this, _QWORD *a2)
{
  HANDLE ProcessHeap; // rax

  if ( *((_DWORD *)this + 1) < *(_DWORD *)this )
  {
    *a2 = *((_QWORD *)this + 1);
    ++*((_DWORD *)this + 1);
    *((_QWORD *)this + 1) = a2;
  }
  else if ( a2 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, a2);
  }
}
