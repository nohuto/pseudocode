/*
 * XREFs of ??1?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAA@XZ
 * Callers:
 *     __lambda_83af55181e88ac84b5948817303a9966_::operator()_::_1_::dtor$0
 *     _CListViewHost::GetImageManagerForPosition_::_1_::dtor$0
 *     _CListViewHost::GetImageManagerForPosition_::_1_::dtor$3
 *     _CListViewHost::GetWorkAreasWithDPI_::_1_::dtor$1
 *     _CListViewHost::IsSameAsPreviousWorkAreas_::_1_::dtor$0
 *     _CListViewHost::SetWorkAreasWithDPI_::_1_::dtor$0
 *     _CListViewHost::UpdateIconSpacing_::_1_::dtor$0
 *     _DesktopCopier::GenerateBaseDesktopIfNeeded_::_1_::dtor$0
 *     _DesktopData::GetDataForTracelog_::_1_::dtor$2
 *     _DesktopData::LooksTheSameToTheUser_::_1_::dtor$0
 *     _DesktopData::LooksTheSameToTheUser_::_1_::dtor$1
 *     _DesktopIconLayoutDataModel::ValidateDataModelIntegrity_::_1_::dtor$2
 *     _DesktopMatcher::GetCompatibility_::_1_::dtor$0
 *     _IconLayoutEngine::UpdateIconGridSize_::_1_::dtor$1
 *     _wil::get_token_information_nothrow__TOKEN_USER_0__::_1_::dtor$0
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

void __fastcall wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::~unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    CZeroInitNew::operator delete(v1);
  }
}
