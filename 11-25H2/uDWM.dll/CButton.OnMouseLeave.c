/*
 * XREFs of ?OnMouseLeave@CButton@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 */

void __fastcall CButton::OnMouseLeave(CButton *this)
{
  *((_BYTE *)this + 240) &= 0xF1u;
  CVisual::SetDirtyFlags(this, 0x8000);
}
