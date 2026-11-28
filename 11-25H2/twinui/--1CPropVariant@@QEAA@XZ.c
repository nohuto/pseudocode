/*
 * XREFs of ??1CPropVariant@@QEAA@XZ @ 0x180105554
 * Callers:
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForArguments_::_1_::dtor$29 @ 0x1803B6102 (_Windows--Internal--UI--StartScreen--JumpListBrokered--CreateJumpListItemForArgumen_ea_1803B6102.c)
 *     _GetDefaultSaveLocation_::_1_::dtor$7 @ 0x1803B6C00 (_GetDefaultSaveLocation_--_1_--dtor$7.c)
 *     _EdpHelpers::ProtectFilesWithFileOperation_::_1_::dtor$0 @ 0x1803B843A (_EdpHelpers--ProtectFilesWithFileOperation_--_1_--dtor$0.c)
 *     _CFilePickerController::ProtectFile_::_1_::dtor$5 @ 0x1803B9231 (_CFilePickerController--ProtectFile_--_1_--dtor$5.c)
 *     _CAppInstanceFolder::CompareIDs_::_1_::dtor$1 @ 0x1803BEC43 (_CAppInstanceFolder--CompareIDs_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::GetDisplayNameOf_::_1_::dtor$1 @ 0x1803BEC79 (_CAppInstanceFolder--GetDisplayNameOf_--_1_--dtor$1.c)
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetStringVector__tagpropertykey__::_1_::dtor$0 @ 0x1803BECC1 (_CPropertyStoreHelperBase_IPropertyStore_--GetStringVector__tagpropertykey__--_1_--dtor$0.c)
 *     _CGrep::GrepText_::_1_::dtor$0 @ 0x1803BEEF3 (_CGrep--GrepText_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CPropVariant::~CPropVariant(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
