/*
 * XREFs of ??1HString@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180194ECC
 * Callers:
 *     _Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId_::_1_::dtor$12 @ 0x1805E85C4 (_Microsoft--Windows--FileExplorer--Banners--BannerData--InitializeFromContentId_--_1_--dtor$12.c)
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$2 @ 0x1805E861E (_StateRepoNewMenuCache--GetInfoForShellNewEntry_--_1_--dtor$2.c)
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$4 @ 0x1805E8630 (_StateRepoNewMenuCache--GetInfoForShellNewEntry_--_1_--dtor$4.c)
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$7 @ 0x1805E8642 (_StateRepoNewMenuCache--GetInfoForShellNewEntry_--_1_--dtor$7.c)
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$8 @ 0x1805E8654 (_StateRepoNewMenuCache--GetInfoForShellNewEntry_--_1_--dtor$8.c)
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$11 @ 0x1805E8666 (_StateRepoNewMenuCache--GetInfoForShellNewEntry_--_1_--dtor$11.c)
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$12 @ 0x1805E8678 (_StateRepoNewMenuCache--GetInfoForShellNewEntry_--_1_--dtor$12.c)
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$13 @ 0x1805E868A (_StateRepoNewMenuCache--GetInfoForShellNewEntry_--_1_--dtor$13.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId_::_1_::dtor$20 @ 0x1805E869C (_Microsoft--Windows--FileExplorer--Banners--BannerData--InitializeFromContentId_--_1_--dtor$20.c)
 *     _WindowsStorage::Utilities::NamespaceMap_std::shared_ptr_CRecycleBinManager::CacheData__nt_path_segment_tokenizer_unsigned_short___::FindChildNode_::_1_::dtor$10 @ 0x1805E8F19 (_WindowsStorage--Utilities--NamespaceMap_std--shared_ptr_CRecycleBinManager--CacheD_ea_1805E8F19.c)
 *     _WindowsStorage::Utilities::NamespaceMap_std::shared_ptr_CRecycleBinManager::CacheData__nt_path_segment_tokenizer_unsigned_short___::make_Hstring_::_1_::dtor$0 @ 0x1805E8FBB (_WindowsStorage--Utilities--NamespaceMap_std--shared_ptr_CRecycleBinManager--CacheD_ea_1805E8FBB.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId_::_1_::dtor$14 @ 0x1805E92C1 (_Microsoft--Windows--FileExplorer--Banners--BannerData--InitializeFromContentId_--_1_--dtor$14.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId_::_1_::dtor$16 @ 0x1805E92D3 (_Microsoft--Windows--FileExplorer--Banners--BannerData--InitializeFromContentId_--_1_--dtor$16.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId_::_1_::dtor$18 @ 0x1805E92E5 (_Microsoft--Windows--FileExplorer--Banners--BannerData--InitializeFromContentId_--_1_--dtor$18.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId_::_1_::dtor$28 @ 0x1805E92F7 (_Microsoft--Windows--FileExplorer--Banners--BannerData--InitializeFromContentId_--_1_--dtor$28.c)
 *     _CObservableItem::SetCustomPropertyProvider_::_1_::dtor$2 @ 0x1805EF8CB (_CObservableItem--SetCustomPropertyProvider_--_1_--dtor$2.c)
 *     _CObservableItem::_GetSystemPropertyHelper_::_1_::dtor$3 @ 0x1805EFA45 (_CObservableItem--_GetSystemPropertyHelper_--_1_--dtor$3.c)
 *     _StateRepoNewMenuCache::GetAppLaunchInfo_::_1_::dtor$3 @ 0x1805F3AED (_StateRepoNewMenuCache--GetAppLaunchInfo_--_1_--dtor$3.c)
 *     _CDefaultAssociationsProfileHandler::ApplyDefaultsFromPolicyManager_::_1_::dtor$1 @ 0x1805F590B (_CDefaultAssociationsProfileHandler--ApplyDefaultsFromPolicyManager_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HString::~HString(HSTRING *this)
{
  WindowsDeleteString(*this);
  *this = 0LL;
}
