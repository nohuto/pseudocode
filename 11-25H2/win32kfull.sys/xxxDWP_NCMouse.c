/*
 * XREFs of ?xxxDWP_NCMouse@@YAXPEAUtagWND@@II_J@Z
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     ?GetSysMenuItemState@Menus@@YAIPEAUtagWND@@I@Z
 *     _GetMenuState
 *     AreUserModeMenusEnabled
 *     IsToplevelWindowDesktopComposed
 *     xxxDCETrackCaptionButton
 *     xxxGetSysMenu
 *     xxxHandleNCMouseGuys
 *     xxxSendTransformableMessageTimeout
 *     xxxTrackCaptionButton
 */

void __fastcall xxxDWP_NCMouse(struct tagWND *a1, unsigned int a2, int a3)
{
  int v6; // edi
  unsigned __int16 v7; // ax
  __int64 v8; // rcx
  char MenuState; // al
  _QWORD *SysMenu; // rax

  if ( a2 != 161 )
  {
    if ( a2 - 162 > 1 )
    {
      return;
    }
    goto LABEL_3;
  }
  if ( a3 == 8 || a3 == 9 || (unsigned int)(a3 - 20) < 2 )
  {
    if ( (unsigned int)IsToplevelWindowDesktopComposed((__int64)a1) && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) != 0 )
    {
      v7 = xxxDCETrackCaptionButton(a1, a3);
    }
    else
    {
      v7 = xxxTrackCaptionButton((HWND)a1, a3);
    }
    v6 = v7;
  }
  else
  {
    if ( (unsigned int)(a3 - 10) > 7 )
    {
LABEL_3:
      xxxHandleNCMouseGuys(a1, (const struct tagWND *)a2, a3);
      return;
    }
    v6 = a3 + 61431;
  }
  if ( !v6 )
  {
    goto LABEL_3;
  }
  if ( v6 == 61824
    || (v8 = *((_QWORD *)a1 + 5), (*(_BYTE *)(v8 + 30) & 8) == 0)
    || (*(_BYTE *)(v8 + 31) & 0xC0) == 0x40
    || (!AreUserModeMenusEnabled()
      ? (SysMenu = (_QWORD *)xxxGetSysMenu(a1, 1LL), MenuState = GetMenuState(SysMenu, (unsigned __int16)v6 & 0xFFF0))
      : (MenuState = Menus::GetSysMenuItemState(a1, (unsigned __int16)v6 & 0xFFF0)),
        (MenuState & 3) == 0) )
  {
    xxxSendTransformableMessageTimeout(a1, 0x112u, 0, 0, 0LL, 1, 1);
  }
}
