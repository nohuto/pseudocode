/*
 * XREFs of ?SetControlEnabled@CAppControlHost@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppControlHost::SetControlEnabled(CAppControlHost *this, __int64 a2)
{
  LOBYTE(a2) = (_DWORD)a2 != 0;
  return DirectUI::Element::SetEnabled((__int64)this - 320, a2);
}
