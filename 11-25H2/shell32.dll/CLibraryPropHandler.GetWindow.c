/*
 * XREFs of ?GetWindow@CLibraryPropHandler@@UEAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLibraryPropHandler::GetWindow(CLibraryPropHandler *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 2);
  return 0LL;
}
