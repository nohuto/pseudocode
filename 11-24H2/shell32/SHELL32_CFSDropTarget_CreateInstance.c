/*
 * XREFs of SHELL32_CFSDropTarget_CreateInstance @ 0x1801C8E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SHELL32_CFSDropTarget_CreateInstance(struct IShellFolder2 *a1, HWND a2, __int64 *a3)
{
  return CFSDropTarget_CreateInstance(a1, a2, a3);
}
