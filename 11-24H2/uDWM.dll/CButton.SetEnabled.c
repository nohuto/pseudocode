/*
 * XREFs of ?SetEnabled@CButton@@QEAAX_N@Z
 * Callers:
 *     ?EnsureNonClientAreaButton@CTopLevelWindow@@AEAAJW4ButtonType@1@@Z
 * Callees:
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 */

void __fastcall CButton::SetEnabled(CButton *this, char a2)
{
  if ( (*((_BYTE *)this + 240) & 1) != a2 )
  {
    *((_BYTE *)this + 240) = a2 | *((_BYTE *)this + 240) & 0xFE;
    CVisual::SetDirtyFlags(this, 0x8000);
  }
}
