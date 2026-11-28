/*
 * XREFs of ?_UpdateTooltip@CPropertyControlBase@@AEAAXXZ @ 0x1800F1B50
 * Callers:
 *     ?SetFont@CPropertyControlBase@@UEAAJPEAUHFONT__@@@Z @ 0x1800F1980 (-SetFont@CPropertyControlBase@@UEAAJPEAUHFONT__@@@Z.c)
 *     ?SetWindowTheme@CPropertyControlBase@@UEAAJPEBG0@Z @ 0x1800F1A80 (-SetWindowTheme@CPropertyControlBase@@UEAAJPEBG0@Z.c)
 *     ?SetPosition@CPropertyControlBase@@UEAAJPEBUtagRECT@@0@Z @ 0x1804B1DF0 (-SetPosition@CPropertyControlBase@@UEAAJPEBUtagRECT@@0@Z.c)
 *     ?_OnBaseSize@CPropertyControlBase@@AEAAXPEAUHWND__@@IHH@Z @ 0x1804B2B08 (-_OnBaseSize@CPropertyControlBase@@AEAAXPEAUHWND__@@IHH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CPropertyControlBase::_UpdateTooltip(CPropertyControlBase *this)
{
  if ( (*((_BYTE *)this + 204) & 2) != 0 )
    CPropertyControlBase::_EnableTooltip(this);
}
