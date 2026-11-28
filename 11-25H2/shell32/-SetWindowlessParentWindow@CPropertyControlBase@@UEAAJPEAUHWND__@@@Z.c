/*
 * XREFs of ?SetWindowlessParentWindow@CPropertyControlBase@@UEAAJPEAUHWND__@@@Z @ 0x1801AD380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::SetWindowlessParentWindow(CPropertyControlBase *this, HWND a2)
{
  *((_QWORD *)this + 4) = a2;
  return 0LL;
}
