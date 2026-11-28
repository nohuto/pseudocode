/*
 * XREFs of ??1?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAA@XZ @ 0x1801F1A60
 * Callers:
 *     _DesktopMatcher::GetCompatibility_::_1_::dtor$0 @ 0x1805FE370 (_DesktopMatcher--GetCompatibility_--_1_--dtor$0.c)
 *     _DesktopIconLayoutDataModel::ValidateDataModelIntegrity_::_1_::dtor$2 @ 0x1805FE427 (_DesktopIconLayoutDataModel--ValidateDataModelIntegrity_--_1_--dtor$2.c)
 *     _DesktopData::GetDataForTracelog_::_1_::dtor$2 @ 0x1805FE624 (_DesktopData--GetDataForTracelog_--_1_--dtor$2.c)
 *     _CListViewHost::SetWorkAreasWithDPI_::_1_::dtor$0 @ 0x1805FF51D (_CListViewHost--SetWorkAreasWithDPI_--_1_--dtor$0.c)
 *     _IconLayoutEngine::UpdateIconGridSize_::_1_::dtor$1 @ 0x1805FF553 (_IconLayoutEngine--UpdateIconGridSize_--_1_--dtor$1.c)
 *     _CListViewHost::IsSameAsPreviousWorkAreas_::_1_::dtor$0 @ 0x1805FFBAC (_CListViewHost--IsSameAsPreviousWorkAreas_--_1_--dtor$0.c)
 *     _CListViewHost::UpdateIconSpacing_::_1_::dtor$0 @ 0x1805FFBD0 (_CListViewHost--UpdateIconSpacing_--_1_--dtor$0.c)
 *     _CListViewHost::GetWorkAreasWithDPI_::_1_::dtor$1 @ 0x1805FFC40 (_CListViewHost--GetWorkAreasWithDPI_--_1_--dtor$1.c)
 *     _CListViewHost::GetImageManagerForPosition_::_1_::dtor$0 @ 0x1805FFC52 (_CListViewHost--GetImageManagerForPosition_--_1_--dtor$0.c)
 *     _CListViewHost::GetImageManagerForPosition_::_1_::dtor$3 @ 0x1805FFC76 (_CListViewHost--GetImageManagerForPosition_--_1_--dtor$3.c)
 *     __lambda_83af55181e88ac84b5948817303a9966_::operator()_::_1_::dtor$0 @ 0x180600FEB (__lambda_83af55181e88ac84b5948817303a9966_--operator()_--_1_--dtor$0.c)
 *     _wil::get_token_information_nothrow__TOKEN_USER_0__::_1_::dtor$0 @ 0x180600FFD (_wil--get_token_information_nothrow__TOKEN_USER_0__--_1_--dtor$0.c)
 *     _DesktopCopier::GenerateBaseDesktopIfNeeded_::_1_::dtor$0 @ 0x18060144C (_DesktopCopier--GenerateBaseDesktopIfNeeded_--_1_--dtor$0.c)
 *     _DesktopData::LooksTheSameToTheUser_::_1_::dtor$0 @ 0x18060CADB (_DesktopData--LooksTheSameToTheUser_--_1_--dtor$0.c)
 *     _DesktopData::LooksTheSameToTheUser_::_1_::dtor$1 @ 0x18060CAED (_DesktopData--LooksTheSameToTheUser_--_1_--dtor$1.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::~unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    CZeroInitNew::operator delete(v1);
}
