/*
 * XREFs of ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1803732B0
 * Callers:
 *     ?_ShowMenu@CExtensionListContextMenuBehavior@@AEAAJPEAUIPopupMenu@Popups@UI@Windows@@AEBUtagRECT@@@Z @ 0x180157BB0 (-_ShowMenu@CExtensionListContextMenuBehavior@@AEAAJPEAUIPopupMenu@Popups@UI@Windows@@AEBUtagRECT.c)
 *     ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x180250FF0 (-StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 *     ?_InitializeManipulationManager@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802599D8 (-_InitializeManipulationManager@CCrossSlideGestureProvider@@AEAAJXZ.c)
 *     ?_OnMouseDown@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x18025C530 (-_OnMouseDown@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x18025C630 (-_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ @ 0x1802E1E00 (-RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ.c)
 *     ?_RefreshShowKeyFocusState@AccountActionsUI@@AEAAX_N@Z @ 0x1802E968C (-_RefreshShowKeyFocusState@AccountActionsUI@@AEAAX_N@Z.c)
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18030E534 (-_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x18037342C (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x1803B0360 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z @ 0x180373304 (-DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DUI_GetElementRootHWND(struct DirectUI::Element *a1, HWND *a2)
{
  int ElementRootHWNDElement; // ecx
  HWND v4; // rax
  struct DirectUI::HWNDElement *v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  ElementRootHWNDElement = DUI_GetElementRootHWNDElement(a1, &v6);
  if ( ElementRootHWNDElement >= 0 )
  {
    v4 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::HWNDElement *))(*(_QWORD *)v6 + 360LL))(v6);
    *a2 = v4;
    return v4 == 0LL;
  }
  return (unsigned int)ElementRootHWNDElement;
}
