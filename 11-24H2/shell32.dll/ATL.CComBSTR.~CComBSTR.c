/*
 * XREFs of ??1CComBSTR@ATL@@QEAA@XZ
 * Callers:
 *     _ATL::CComVariant::ReadFromStream_::_1_::dtor$0
 *     _CFolderItem::get_Type_::_1_::dtor$0
 *     _CLayoutFolder::_ReadLocalOnlyInfo_::_1_::dtor$0
 *     _CLayoutFolder::ParseDisplayName_::_1_::dtor$0
 *     _CLayoutFolder::ParseDisplayName_::_1_::dtor$1
 *     _COpenSearchContextMenu::_ValidateUrls_::_1_::dtor$2
 *     _COpenSearchContextMenu::_ValidateUrls_::_1_::dtor$3
 *     _COpenSearchLocationCreator::_ValidateTemplate_::_1_::dtor$1
 *     _COpenSearchLocationCreator::_ValidateTemplate_::_1_::dtor$3
 *     _CRichPreviewBackgroundThreadData::Navigate_::_1_::dtor$3
 *     _CSharePointView::_SelectRow_::_1_::dtor$0
 *     _CSharePointView::SetFocusOnRow_::_1_::dtor$7
 *     _ValidateThumbnailUrl_::_1_::dtor$1
 *     _ValidateThumbnailUrl_::_1_::dtor$3
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComBSTR::~CComBSTR(BSTR *this)
{
  SysFreeString(*this);
}
