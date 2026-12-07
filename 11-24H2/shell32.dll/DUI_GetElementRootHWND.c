/*
 * XREFs of ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 * Callers:
 *     ?_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z
 *     ?_BeginDrag@CControlPanelLink@@AEAAJXZ
 *     ?_DoAction@CSplitButton@@AEAAXH@Z
 *     ?_DoPopupMenu@CInfoBar@@AEAAJXZ
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z
 *     ?_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z
 *     ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ
 *     ?_RemoveProperties@CPreviewBackground@@AEAAXXZ
 *     ?_Render@CDUISizerElement@@AEAAJXZ
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z
 *     ?GetHotZone@CDisplayElement@@QEAAXHPEAUtagRECT@@@Z
 *     ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z
 *     ?ResetFontSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ
 *     ?ResizePane@KeyboardPaneResizer@@SA_NW4ResizeDirection@1@PEAVCDUIViewFrame@@PEA_N2@Z
 *     ?ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ
 *     ?SetThemedViewIcon@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z
 *     ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z
 *     ?UpdateCommonItemDialogSizerSize@CSaveControlsModuleInner@@AEAAXXZ
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z
 *     _lambda_0b88bccdb59df19a855c5cfe7f279f09_::operator()
 *     _lambda_8da740b0442a664694860d72f8357270_::operator()
 * Callees:
 *     ?GetClassInfoW@CHWNDView@@UEAAPEAUIClassInfo@DirectUI@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall DUI_GetElementRootHWND(struct DirectUI::Element *a1, HWND *a2)
{
  unsigned int v2; // edi
  struct DirectUI::Element *TopLevel; // rax
  CHWNDView *v5; // rsi
  struct DirectUI::IClassInfo *(__fastcall *v6)(CHWNDView *); // rax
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
    && ((v6 = *(struct DirectUI::IClassInfo *(__fastcall **)(CHWNDView *))(*(_QWORD *)TopLevel + 280LL),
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
