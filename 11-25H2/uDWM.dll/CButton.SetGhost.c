/*
 * XREFs of ?SetGhost@CButton@@QEAAXXZ
 * Callers:
 *     ?UpdateButtonVisuals@CTopLevelWindow@@AEAAJPEBUWindowFrame@1@@Z
 * Callees:
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 */

void __fastcall CButton::SetGhost(CButton *this)
{
  *((_BYTE *)this + 240) |= 0x10u;
  CVisual::SetDirtyFlags(this, 0x8000);
}
