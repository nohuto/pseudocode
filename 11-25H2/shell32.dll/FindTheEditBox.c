/*
 * XREFs of ?FindTheEditBox@@YAHPEAUHWND__@@_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     SHLimitInputEdit
 */

__int64 __fastcall FindTheEditBox(HWND a1, __int64 a2)
{
  *(_DWORD *)a2 = SHLimitInputEdit(a1, *(IShellFolder **)(a2 + 8));
  return 0LL;
}
