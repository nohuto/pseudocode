/*
 * XREFs of ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800316F4
 * Callers:
 *     ?_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z @ 0x1800140EC (-_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x18002FDCC (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ @ 0x180032350 (-ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ.c)
 *     ?_Render@CDUISizerElement@@AEAAJXZ @ 0x1800CFE58 (-_Render@CDUISizerElement@@AEAAJXZ.c)
 *     ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1800D0200 (-OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x1800E6634 (-UpdateIcon@CSplitButton@@AEAAXH@Z.c)
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x18019FC10 (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 *     ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z @ 0x1801EF22C (-TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z.c)
 *     ?UpdateCommonItemDialogSizerSize@CSaveControlsModuleInner@@AEAAXXZ @ 0x180218148 (-UpdateCommonItemDialogSizerSize@CSaveControlsModuleInner@@AEAAXXZ.c)
 *     ?ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ @ 0x180230240 (-ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?SetThemedViewIcon@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z @ 0x180234BDC (-SetThemedViewIcon@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z.c)
 *     ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ @ 0x180352890 (-_PersistCore@CPreviewMetadataInner@@IEAAJXZ.c)
 *     ?_DoAction@CSplitButton@@AEAAXH@Z @ 0x180359308 (-_DoAction@CSplitButton@@AEAAXH@Z.c)
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180359988 (-_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_BeginDrag@CControlPanelLink@@AEAAJXZ @ 0x18035A0A0 (-_BeginDrag@CControlPanelLink@@AEAAJXZ.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x18035D3D4 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 *     ?_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180362CD0 (-_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_DoPopupMenu@CInfoBar@@AEAAJXZ @ 0x18036481C (-_DoPopupMenu@CInfoBar@@AEAAJXZ.c)
 *     ?_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z @ 0x1803654B8 (-_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z.c)
 *     ?_RemoveProperties@CPreviewBackground@@AEAAXXZ @ 0x180365798 (-_RemoveProperties@CPreviewBackground@@AEAAXXZ.c)
 *     ?GetHotZone@CDisplayElement@@QEAAXHPEAUtagRECT@@@Z @ 0x180365A40 (-GetHotZone@CDisplayElement@@QEAAXHPEAUtagRECT@@@Z.c)
 *     _lambda_8da740b0442a664694860d72f8357270_::operator() @ 0x1803B3954 (_lambda_8da740b0442a664694860d72f8357270_--operator().c)
 *     _lambda_0b88bccdb59df19a855c5cfe7f279f09_::operator() @ 0x1804998FC (_lambda_0b88bccdb59df19a855c5cfe7f279f09_--operator().c)
 *     ?ResizePane@KeyboardPaneResizer@@SA_NW4ResizeDirection@1@PEAVCDUIViewFrame@@PEA_N2@Z @ 0x1804B3EFC (-ResizePane@KeyboardPaneResizer@@SA_NW4ResizeDirection@1@PEAVCDUIViewFrame@@PEA_N2@Z.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x180531A24 (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 *     ?ResetFontSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x18059BFC8 (-ResetFontSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetClassInfoW@CHWNDView@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x1800317D0 (-GetClassInfoW@CHWNDView@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DUI_GetElementRootHWND(struct DirectUI::Element *a1, HWND *a2)
{
  unsigned int v2; // edi
  struct DirectUI::Element *TopLevel; // rax
  CHWNDView *v5; // rsi
  struct DirectUI::IClassInfo *(__fastcall *v6)(CHWNDView *__hidden); // rax
  struct DirectUI::IClassInfo *ClassInfoW; // rax
  struct DirectUI::IClassInfo *v8; // r14
  unsigned __int8 (__fastcall *v9)(struct DirectUI::IClassInfo *, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  HWND v11; // rax

  v2 = 0;
  *a2 = 0LL;
  TopLevel = DirectUI::Element::GetTopLevel(a1);
  v5 = TopLevel;
  if ( TopLevel
    && ((v6 = *(struct DirectUI::IClassInfo *(__fastcall **)(CHWNDView *__hidden))(*(_QWORD *)TopLevel + 280LL),
         v6 != CHWNDView::GetClassInfoW)
      ? (ClassInfoW = v6(v5))
      : (ClassInfoW = CHWNDView::GetClassInfoW(v5)),
        v8 = ClassInfoW,
        v9 = *(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, __int64))(*(_QWORD *)ClassInfoW + 80LL),
        ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr(),
        v9(v8, ClassInfoPtr)) )
  {
    v11 = (HWND)(*(__int64 (__fastcall **)(CHWNDView *))(*(_QWORD *)v5 + 360LL))(v5);
    *a2 = v11;
    LOBYTE(v2) = v11 == 0LL;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v2;
}
