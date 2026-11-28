/*
 * XREFs of ?Destroy@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ @ 0x18006B1A8
 * Callers:
 *     ??1CImageData@@EEAA@XZ @ 0x18004E9A0 (--1CImageData@@EEAA@XZ.c)
 *     ??1CWindowPropStore@@AEAA@XZ @ 0x18006B14C (--1CWindowPropStore@@AEAA@XZ.c)
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x1800A92E0 (--1CBrowserProgressAggregatorConnector@@EEAA@XZ.c)
 *     wil::details::lambda_call__lambda_c38daf7ef3c6f824f04c84fa8ff043db___::_lambda_call__lambda_c38daf7ef3c6f824f04c84fa8ff043db___ @ 0x1800A95F0 (wil--details--lambda_call__lambda_c38daf7ef3c6f824f04c84fa8ff043db___--_lambda_call__lambda_c38d.c)
 *     ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x1801426A0 (-SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18016188C (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x180219FA8 (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x1802C5510 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 *     ??1CCategoryEntry@@QEAA@XZ @ 0x1802D43F4 (--1CCategoryEntry@@QEAA@XZ.c)
 *     ??1CCategoryEnum@@EEAA@XZ @ 0x1802D4430 (--1CCategoryEnum@@EEAA@XZ.c)
 *     ??1CItemKeyArray@@AEAA@XZ @ 0x1802D456C (--1CItemKeyArray@@AEAA@XZ.c)
 *     ?ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z @ 0x1802F1390 (-ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z @ 0x1803178B8 (-ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x1803CBAD0 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 *     ??1CAggregateMultipleValues@@AEAA@XZ @ 0x18041943C (--1CAggregateMultipleValues@@AEAA@XZ.c)
 *     ??1CControlPanelAppletList@@EEAA@XZ @ 0x180492D18 (--1CControlPanelAppletList@@EEAA@XZ.c)
 *     ??1CNotifySubclassWndProc@@MEAA@XZ @ 0x18054BC94 (--1CNotifySubclassWndProc@@MEAA@XZ.c)
 * Callees:
 *     DSA_Destroy @ 0x1800671C4 (DSA_Destroy.c)
 */

BOOL __fastcall CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(struct _DSA **a1)
{
  BOOL result; // eax
  struct _DSA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    result = DSA_Destroy(v3);
    *a1 = 0LL;
  }
  return result;
}
