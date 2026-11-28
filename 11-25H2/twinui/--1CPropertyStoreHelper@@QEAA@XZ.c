/*
 * XREFs of ??1CPropertyStoreHelper@@QEAA@XZ @ 0x1800D0874
 * Callers:
 *     _CEdgeUiManager::_TryShowEdgeHint_::_1_::dtor$3 @ 0x1803B895B (_CEdgeUiManager--_TryShowEdgeHint_--_1_--dtor$3.c)
 *     _CFilePickerController::ProtectFile_::_1_::dtor$2 @ 0x1803B920D (_CFilePickerController--ProtectFile_--_1_--dtor$2.c)
 *     _CPickerController::GetThemeColorsForShellItem_::_1_::dtor$2 @ 0x1803BF41E (_CPickerController--GetThemeColorsForShellItem_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CPropertyStoreHelper::~CPropertyStoreHelper(CPropertyStoreHelper *this)
{
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger(this);
}
