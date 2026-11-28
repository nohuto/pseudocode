/*
 * XREFs of ??1CComBSTR@ATL@@QEAA@XZ @ 0x180229EC0
 * Callers:
 *     _CLayoutFolder::_ReadLocalOnlyInfo_::_1_::dtor$0 @ 0x18060009F (_CLayoutFolder--_ReadLocalOnlyInfo_--_1_--dtor$0.c)
 *     _CFolderItem::get_Type_::_1_::dtor$0 @ 0x1806000B1 (_CFolderItem--get_Type_--_1_--dtor$0.c)
 *     _COpenSearchLocationCreator::_ValidateTemplate_::_1_::dtor$3 @ 0x1806000E7 (_COpenSearchLocationCreator--_ValidateTemplate_--_1_--dtor$3.c)
 *     _CSharePointView::_SelectRow_::_1_::dtor$0 @ 0x18060135E (_CSharePointView--_SelectRow_--_1_--dtor$0.c)
 *     _ATL::CComVariant::ReadFromStream_::_1_::dtor$0 @ 0x180601370 (_ATL--CComVariant--ReadFromStream_--_1_--dtor$0.c)
 *     _COpenSearchContextMenu::_ValidateUrls_::_1_::dtor$3 @ 0x1806036BC (_COpenSearchContextMenu--_ValidateUrls_--_1_--dtor$3.c)
 *     _COpenSearchContextMenu::_ValidateUrls_::_1_::dtor$2 @ 0x1806036F2 (_COpenSearchContextMenu--_ValidateUrls_--_1_--dtor$2.c)
 *     _ValidateThumbnailUrl_::_1_::dtor$1 @ 0x180606B2C (_ValidateThumbnailUrl_--_1_--dtor$1.c)
 *     _ValidateThumbnailUrl_::_1_::dtor$3 @ 0x180606C04 (_ValidateThumbnailUrl_--_1_--dtor$3.c)
 *     _CLayoutFolder::ParseDisplayName_::_1_::dtor$0 @ 0x180607EA6 (_CLayoutFolder--ParseDisplayName_--_1_--dtor$0.c)
 *     _CLayoutFolder::ParseDisplayName_::_1_::dtor$1 @ 0x180607EB8 (_CLayoutFolder--ParseDisplayName_--_1_--dtor$1.c)
 *     _CSharePointView::SetFocusOnRow_::_1_::dtor$7 @ 0x1806098F3 (_CSharePointView--SetFocusOnRow_--_1_--dtor$7.c)
 *     _CRichPreviewBackgroundThreadData::Navigate_::_1_::dtor$3 @ 0x180609A03 (_CRichPreviewBackgroundThreadData--Navigate_--_1_--dtor$3.c)
 *     _COpenSearchLocationCreator::_ValidateTemplate_::_1_::dtor$1 @ 0x18060C170 (_COpenSearchLocationCreator--_ValidateTemplate_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComBSTR::~CComBSTR(BSTR *this)
{
  SysFreeString(*this);
}
