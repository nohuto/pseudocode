/*
 * XREFs of ?OnMouseEnter@CButton@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 */

void __fastcall CButton::OnMouseEnter(CButton *this)
{
  *((_BYTE *)this + 240) |= 2u;
  CVisual::SetDirtyFlags(this, 0x8000);
}
