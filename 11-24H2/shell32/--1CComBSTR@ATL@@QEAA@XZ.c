/*
 * XREFs of ??1CComBSTR@ATL@@QEAA@XZ @ 0x18022D480
 * Callers:
 *     _CLayoutFolder::_ReadLocalOnlyInfo_::_1_::dtor$0 @ 0x1805E833C (_CLayoutFolder--_ReadLocalOnlyInfo_--_1_--dtor$0.c)
 *     _CFolderItem::get_Type_::_1_::dtor$0 @ 0x1805E834E (_CFolderItem--get_Type_--_1_--dtor$0.c)
 *     _COpenSearchLocationCreator::_ValidateTemplate_::_1_::dtor$3 @ 0x1805E8384 (_COpenSearchLocationCreator--_ValidateTemplate_--_1_--dtor$3.c)
 *     _CSharePointView::_SelectRow_::_1_::dtor$0 @ 0x1805EAA82 (_CSharePointView--_SelectRow_--_1_--dtor$0.c)
 *     _ATL::CComVariant::ReadFromStream_::_1_::dtor$0 @ 0x1805EAA94 (_ATL--CComVariant--ReadFromStream_--_1_--dtor$0.c)
 *     _COpenSearchContextMenu::_ValidateUrls_::_1_::dtor$3 @ 0x1805ECE51 (_COpenSearchContextMenu--_ValidateUrls_--_1_--dtor$3.c)
 *     _COpenSearchContextMenu::_ValidateUrls_::_1_::dtor$2 @ 0x1805ECE87 (_COpenSearchContextMenu--_ValidateUrls_--_1_--dtor$2.c)
 *     _ValidateThumbnailUrl_::_1_::dtor$1 @ 0x1805EFCB5 (_ValidateThumbnailUrl_--_1_--dtor$1.c)
 *     _ValidateThumbnailUrl_::_1_::dtor$3 @ 0x1805EFD8D (_ValidateThumbnailUrl_--_1_--dtor$3.c)
 *     _CLayoutFolder::ParseDisplayName_::_1_::dtor$0 @ 0x1805F1046 (_CLayoutFolder--ParseDisplayName_--_1_--dtor$0.c)
 *     _CLayoutFolder::ParseDisplayName_::_1_::dtor$1 @ 0x1805F1058 (_CLayoutFolder--ParseDisplayName_--_1_--dtor$1.c)
 *     _CSharePointView::SetFocusOnRow_::_1_::dtor$7 @ 0x1805F2A5D (_CSharePointView--SetFocusOnRow_--_1_--dtor$7.c)
 *     _CRichPreviewBackgroundThreadData::Navigate_::_1_::dtor$3 @ 0x1805F2B91 (_CRichPreviewBackgroundThreadData--Navigate_--_1_--dtor$3.c)
 *     _COpenSearchLocationCreator::_ValidateTemplate_::_1_::dtor$1 @ 0x1805F4DBE (_COpenSearchLocationCreator--_ValidateTemplate_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComBSTR::~CComBSTR(BSTR *this)
{
  SysFreeString(*this);
}
