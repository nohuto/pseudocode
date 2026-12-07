/*
 * XREFs of ?_UpdateTooltip@CPropertyControlBase@@AEAAXXZ
 * Callers:
 *     ?_OnBaseSize@CPropertyControlBase@@AEAAXPEAUHWND__@@IHH@Z
 *     ?SetFont@CPropertyControlBase@@UEAAJPEAUHFONT__@@@Z
 *     ?SetPosition@CPropertyControlBase@@UEAAJPEBUtagRECT@@0@Z
 *     ?SetWindowTheme@CPropertyControlBase@@UEAAJPEBG0@Z
 * Callees:
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ
 */

void __fastcall CPropertyControlBase::_UpdateTooltip(CPropertyControlBase *this)
{
  if ( (*((_BYTE *)this + 204) & 2) != 0 )
  {
    CPropertyControlBase::_EnableTooltip(this);
  }
}
