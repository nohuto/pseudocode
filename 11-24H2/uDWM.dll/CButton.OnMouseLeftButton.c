/*
 * XREFs of ?OnMouseLeftButton@CButton@@UEAAX_N@Z
 * Callers:
 *     ?HitTestQuery@CTopLevelWindow@@QEAAXAEBUtagPOINT@@_NIPEAI@Z
 * Callees:
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 */

void __fastcall CButton::OnMouseLeftButton(CButton *this, char a2)
{
  if ( ((*((_BYTE *)this + 240) & 4) != 0) != a2 )
  {
    *((_BYTE *)this + 240) = (4 * a2) | *((_BYTE *)this + 240) & 0xFB;
    CVisual::SetDirtyFlags(this, 0x8000);
  }
}
