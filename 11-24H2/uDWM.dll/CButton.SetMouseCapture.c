/*
 * XREFs of ?SetMouseCapture@CButton@@QEAAX_N@Z
 * Callers:
 *     ?UpdateCapturedButton@CTopLevelWindow@@AEAAXI@Z
 * Callees:
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 */

void __fastcall CButton::SetMouseCapture(CButton *this, char a2)
{
  if ( ((*((_BYTE *)this + 240) & 8) != 0) != a2 )
  {
    *((_BYTE *)this + 240) = (8 * a2) | *((_BYTE *)this + 240) & 0xF7;
    CVisual::SetDirtyFlags(this, 0x8000);
  }
}
