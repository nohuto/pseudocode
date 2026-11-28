/*
 * XREFs of ?v_Cancel@CTextPropertyControl@@EEAAXXZ @ 0x18040F4A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTextPropertyControl::v_Cancel(HWND *this)
{
  CTextPropertyControl::_SetEditText((CTextPropertyControl *)this, this[15]);
}
