/*
 * XREFs of ?xxxMNCanClose@Menus@@YA_NPEAUtagWND@@@Z
 * Callers:
 *     ?DwmUpdateCloseButton@@YAXPEAUtagWND@@H@Z
 *     ?xxxCommonGetTitleBarInfo@@YAXPEAUtagWND@@PEAUtagTITLEBARINFO@@@Z
 *     ?xxxDCECalcCaptionButton@@YAXPEAUtagWND@@HPEAG@Z
 *     xxxCalcCaptionButton
 *     xxxDrawCaptionBar
 * Callees:
 *     Menus::GetDefaultSystemMenuItemState
 *     Menus::GetWindowSystemMenuPopup
 *     Menus::IsCloseCommandId
 */

bool __fastcall Menus::xxxMNCanClose(struct tagWND *a1, __int64 a2)
{
  int DefaultSystemMenuItemState; // eax
  __int64 WindowSystemMenuPopup; // rax
  __int64 v6; // rdi
  __int64 v7; // rbp
  unsigned int v8; // esi
  __int64 v9; // r14

  if ( *(_QWORD *)(*((_QWORD *)a1 + 5) + 352LL) )
  {
    WindowSystemMenuPopup = Menus::GetWindowSystemMenuPopup((__int64)a1, a2);
    v6 = WindowSystemMenuPopup;
    if ( WindowSystemMenuPopup
      && (v7 = *(_QWORD *)(WindowSystemMenuPopup + 88)) != 0
      && (v8 = 0, *(_DWORD *)(*(_QWORD *)(WindowSystemMenuPopup + 40) + 44LL)) )
    {
      while ( 1 )
      {
        v9 = 112LL * v8;
        if ( Menus::IsCloseCommandId(*(_DWORD *)(v9 + v7 + 8)) )
        {
          break;
        }
        if ( ++v8 >= *(_DWORD *)(*(_QWORD *)(v6 + 40) + 44LL) )
        {
          return 0;
        }
      }
      return (*(_DWORD *)(v9 + v7 + 4) & 3) == 0;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    DefaultSystemMenuItemState = Menus::GetDefaultSystemMenuItemState(a1, 61536);
    return DefaultSystemMenuItemState != -1 && (DefaultSystemMenuItemState & 3) == 0;
  }
}
