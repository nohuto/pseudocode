/*
 * XREFs of ?_UpdateTooltip@CPropertyControlBase@@AEAAXXZ @ 0x1800E93F0
 * Callers:
 *     ?SetFont@CPropertyControlBase@@UEAAJPEAUHFONT__@@@Z @ 0x1800E9220 (-SetFont@CPropertyControlBase@@UEAAJPEAUHFONT__@@@Z.c)
 *     ?SetWindowTheme@CPropertyControlBase@@UEAAJPEBG0@Z @ 0x1800E9320 (-SetWindowTheme@CPropertyControlBase@@UEAAJPEBG0@Z.c)
 *     ?SetPosition@CPropertyControlBase@@UEAAJPEBUtagRECT@@0@Z @ 0x1804BD1B0 (-SetPosition@CPropertyControlBase@@UEAAJPEBUtagRECT@@0@Z.c)
 *     ?_OnBaseSize@CPropertyControlBase@@AEAAXPEAUHWND__@@IHH@Z @ 0x1804BDEC8 (-_OnBaseSize@CPropertyControlBase@@AEAAXPEAUHWND__@@IHH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CPropertyControlBase::_UpdateTooltip(CPropertyControlBase *this)
{
  if ( (*((_BYTE *)this + 204) & 2) != 0 )
    CPropertyControlBase::_EnableTooltip(this);
}
