/*
 * XREFs of ??1CPropertyStoreHelper@@QEAA@XZ @ 0x1800D0BA4
 * Callers:
 *     _CEdgeUiManager::_TryShowEdgeHint_::_1_::dtor$3 @ 0x1803B915B (_CEdgeUiManager--_TryShowEdgeHint_--_1_--dtor$3.c)
 *     _CFilePickerController::ProtectFile_::_1_::dtor$2 @ 0x1803B9A54 (_CFilePickerController--ProtectFile_--_1_--dtor$2.c)
 *     _CPickerController::GetThemeColorsForShellItem_::_1_::dtor$2 @ 0x1803BFC78 (_CPickerController--GetThemeColorsForShellItem_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CPropertyStoreHelper::~CPropertyStoreHelper(CPropertyStoreHelper *this)
{
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger(this);
}
