/*
 * XREFs of ?Allocate@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@CAPEAV12@I@Z
 * Callers:
 *     ?AddAdditionalDirtyRect@CVisual@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?ReserveSlot@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@SAAEAT?$_Align_type@N$07@std@@PEAPEAV12@I@Z
 *     ?SetTreeDataListHead@CVisual@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?SetUnusedTreeData@CVisual@@QEAAXPEAVCTreeData@@@Z
 * Callees:
 *     ModuleFailFastForHRESULT
 */

_DWORD *__fastcall CSparseAlignedStorage<8,8>::AllocatedStorage::Allocate(int a1)
{
  unsigned int v2; // ebx
  HANDLE ProcessHeap; // rax
  _DWORD *result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a1 + 15 + 8 * a1 - (((_BYTE)a1 + 15) & 7);
  ProcessHeap = GetProcessHeap();
  result = HeapAlloc(ProcessHeap, 8u, v2);
  if ( !result )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  *result = 0;
  result[1] = a1;
  return result;
}
