/*
 * XREFs of ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1802F8300
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1802F7324 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x180019728 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x1800197E4 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     ?_ShowingView@CDefView@@AEAAHXZ @ 0x18002BCB0 (-_ShowingView@CDefView@@AEAAHXZ.c)
 *     ?_SetMenusForShowingView@CDefView@@AEAAXPEAUHMENU__@@PEBIIH@Z @ 0x180191A84 (-_SetMenusForShowingView@CDefView@@AEAAXPEAUHMENU__@@PEBIIH@Z.c)
 */

void __fastcall CDefView::_SetEditMenus(struct IViewSettings **this, HMENU a2)
{
  BOOL v4; // eax
  CDefView *v5; // rcx

  v4 = CDefView::_ShowingView((CDefView *)this);
  CDefView::_SetMenusForShowingView(v5, a2, dword_1806974D8, 3u, v4);
  if ( (IViewSettings_GetFolderFlags(this[173]) & 0x40) != 0 )
  {
    EnableMenuItem(a2, 0x7023u, 1u);
    EnableMenuItem(a2, 0x7024u, 1u);
  }
  if ( (unsigned int)CDefView::_IsItemCountPending((CDefView *)this) )
  {
    EnableMenuItem(a2, 0x7023u, 1u);
    EnableMenuItem(a2, 0x7024u, 1u);
  }
}
