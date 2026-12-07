/*
 * XREFs of ??1CPropVariant@@QEAA@XZ
 * Callers:
 *     _CAppInstanceFolder::CompareIDs_::_1_::dtor$1
 *     _CAppInstanceFolder::GetDisplayNameOf_::_1_::dtor$1
 *     _CFilePickerController::ProtectFile_::_1_::dtor$5
 *     _CGrep::GrepText_::_1_::dtor$0
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetStringVector__tagpropertykey__::_1_::dtor$0
 *     _EdpHelpers::ProtectFilesWithFileOperation_::_1_::dtor$0
 *     _GetDefaultSaveLocation_::_1_::dtor$7
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForArguments_::_1_::dtor$29
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CPropVariant::~CPropVariant(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
