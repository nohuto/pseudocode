/*
 * XREFs of ?SetDropDownParent@CAutoComplete@@UEAAXPEAUHWND__@@@Z @ 0x180441D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAutoComplete::SetDropDownParent(CAutoComplete *this, HWND a2)
{
  *((_QWORD *)this + 191) = a2;
}
