/*
 * XREFs of ?GetWindow@CRegistryVerbsContextMenu@@UEAAJPEAPEAUHWND__@@@Z @ 0x1801A0230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryVerbsContextMenu::GetWindow(CRegistryVerbsContextMenu *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 23);
  return *((_QWORD *)this + 23) == 0LL ? 0x80004001 : 0;
}
