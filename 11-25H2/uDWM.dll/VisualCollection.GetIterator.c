/*
 * XREFs of ?GetIterator@VisualCollection@@QEAA?AVVisualCollectionIterator@@XZ
 * Callers:
 *     ?BringDesktopToFront@CWindowList@@QEAAJ_K@Z
 *     ?BringDesktopToFront@CWindowList@@QEAAJPEAVCContainerVisual@@@Z
 *     ?DoHitTest@CContainerVisual@@UEAA_NAEBUtagPOINT@@PEAPEAVCVisual@@PEAI@Z
 *     ?InitializeVisualTreeClone@CContainerVisual@@QEAAJPEAV1@W4CloneOptions@@@Z
 *     ?MoveToFront@CVisual@@QEAAJ_N@Z
 *     ?RenderRecursive@CContainerVisual@@UEAAJXZ
 *     ?UpdateLayout@CAccent@@UEAAJ_N@Z
 *     ?UpdateLayout@CContainerVisual@@UEAAJ_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall VisualCollection::GetIterator(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_DWORD *)(a2 + 8) = *(_DWORD *)(a1 + 40);
  result = a2;
  *(_QWORD *)a2 = a1;
  *(_DWORD *)(a2 + 12) = -1;
  *(_WORD *)(a2 + 16) = 0;
  return result;
}
