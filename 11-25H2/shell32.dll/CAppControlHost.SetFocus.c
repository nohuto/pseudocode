/*
 * XREFs of ?SetFocus@CAppControlHost@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppControlHost::SetFocus(CAppControlHost *this)
{
  DirectUI::Element::SetKeyFocus((__int64)this - 320);
  return 0LL;
}
