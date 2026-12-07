/*
 * XREFs of DxgkUnmapFrameBufferPointerCB
 * Callers:
 *     <none>
 * Callees:
 *     ?UnmapFrameBufferPointer@DXGADAPTER@@QEAAJIPEAX@Z
 *     DpiGetDxgAdapter
 */

__int64 __fastcall DxgkUnmapFrameBufferPointerCB(__int64 a1, __int64 a2)
{
  DXGADAPTER *DxgAdapter; // rax

  DxgAdapter = (DXGADAPTER *)DpiGetDxgAdapter(a1);
  return DXGADAPTER::UnmapFrameBufferPointer(DxgAdapter, *(_DWORD *)a2, *(void **)(a2 + 8));
}
