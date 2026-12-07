/*
 * XREFs of ?SetReverseRTLMirror@CButton@@QEAAX_N@Z
 * Callers:
 *     ?UpdateButtonVisuals@CTopLevelWindow@@AEAAJPEBUWindowFrame@1@@Z
 * Callees:
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 */

void __fastcall CButton::SetReverseRTLMirror(CButton *this, char a2)
{
  if ( ((*((_BYTE *)this + 240) & 0x20) != 0) != a2 )
  {
    *((_BYTE *)this + 240) = (32 * a2) | *((_BYTE *)this + 240) & 0xDF;
    CVisual::SetDirtyFlags(this, 0x8000);
  }
}
