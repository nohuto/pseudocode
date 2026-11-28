/*
 * XREFs of ?Destroy@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ @ 0x18003C648
 * Callers:
 *     ??1CWindowPropStore@@AEAA@XZ @ 0x18003C5EC (--1CWindowPropStore@@AEAA@XZ.c)
 *     ??1CImageData@@EEAA@XZ @ 0x180090CB0 (--1CImageData@@EEAA@XZ.c)
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x1800C5E80 (--1CBrowserProgressAggregatorConnector@@EEAA@XZ.c)
 *     wil::details::lambda_call__lambda_c38daf7ef3c6f824f04c84fa8ff043db___::_lambda_call__lambda_c38daf7ef3c6f824f04c84fa8ff043db___ @ 0x1800C615C (wil--details--lambda_call__lambda_c38daf7ef3c6f824f04c84fa8ff043db___--_lambda_call__lambda_c38d.c)
 *     ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x18014AD10 (-SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180168B5C (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x18021CDF8 (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x1802C3C90 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 *     ??1CCategoryEntry@@QEAA@XZ @ 0x1802D2B74 (--1CCategoryEntry@@QEAA@XZ.c)
 *     ??1CCategoryEnum@@EEAA@XZ @ 0x1802D2BB0 (--1CCategoryEnum@@EEAA@XZ.c)
 *     ??1CItemKeyArray@@AEAA@XZ @ 0x1802D2CEC (--1CItemKeyArray@@AEAA@XZ.c)
 *     ?ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z @ 0x1802EA990 (-ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z @ 0x180310328 (-ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x1803C3C30 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 *     ??1CAggregateMultipleValues@@AEAA@XZ @ 0x180410FBC (--1CAggregateMultipleValues@@AEAA@XZ.c)
 *     ??1CControlPanelAppletList@@EEAA@XZ @ 0x1804875A8 (--1CControlPanelAppletList@@EEAA@XZ.c)
 *     ??1CNotifySubclassWndProc@@MEAA@XZ @ 0x18053B6D4 (--1CNotifySubclassWndProc@@MEAA@XZ.c)
 * Callees:
 *     DSA_Destroy @ 0x180038664 (DSA_Destroy.c)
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
