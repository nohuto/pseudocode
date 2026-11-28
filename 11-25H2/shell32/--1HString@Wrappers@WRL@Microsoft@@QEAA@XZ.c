/*
 * XREFs of ??1HString@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18018E5FC
 * Callers:
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$7 @ 0x1805FF364 (_StateRepoNewMenuCache--GetInfoForShellNewEntry_--_1_--dtor$7.c)
 *     _WindowsStorage::Utilities::NamespaceMap_std::shared_ptr_CRecycleBinManager::CacheData__nt_path_segment_tokenizer_unsigned_short___::FindChildNode_::_1_::dtor$10 @ 0x1805FF39A (_WindowsStorage--Utilities--NamespaceMap_std--shared_ptr_CRecycleBinManager--CacheD_ea_1805FF39A.c)
 *     _WindowsStorage::Utilities::NamespaceMap_std::shared_ptr_CRecycleBinManager::CacheData__nt_path_segment_tokenizer_unsigned_short___::make_Hstring_::_1_::dtor$0 @ 0x1805FF43C (_WindowsStorage--Utilities--NamespaceMap_std--shared_ptr_CRecycleBinManager--CacheD_ea_1805FF43C.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentIdWithTimeout_::_1_::dtor$28 @ 0x1805FF673 (_Microsoft--Windows--FileExplorer--Banners--BannerData--InitializeFromContentIdWithTimeout_--_1_.c)
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$2 @ 0x1805FF6CD (_StateRepoNewMenuCache--GetInfoForShellNewEntry_--_1_--dtor$2.c)
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$4 @ 0x1805FF6DF (_StateRepoNewMenuCache--GetInfoForShellNewEntry_--_1_--dtor$4.c)
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$8 @ 0x1805FF6F1 (_StateRepoNewMenuCache--GetInfoForShellNewEntry_--_1_--dtor$8.c)
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$11 @ 0x1805FF703 (_StateRepoNewMenuCache--GetInfoForShellNewEntry_--_1_--dtor$11.c)
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$12 @ 0x1805FF715 (_StateRepoNewMenuCache--GetInfoForShellNewEntry_--_1_--dtor$12.c)
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$13 @ 0x1805FF727 (_StateRepoNewMenuCache--GetInfoForShellNewEntry_--_1_--dtor$13.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentIdWithTimeout_::_1_::dtor$18 @ 0x1805FF739 (_Microsoft--Windows--FileExplorer--Banners--BannerData--InitializeFromContentIdWith_ea_1805FF739.c)
 *     _CObservableItem::SetCustomPropertyProvider_::_1_::dtor$2 @ 0x180606742 (_CObservableItem--SetCustomPropertyProvider_--_1_--dtor$2.c)
 *     _CObservableItem::_GetSystemPropertyHelper_::_1_::dtor$3 @ 0x1806068BC (_CObservableItem--_GetSystemPropertyHelper_--_1_--dtor$3.c)
 *     _TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments_::_1_::dtor$2 @ 0x18060A065 (_TaskbarTelemetryHelper--GetSecondaryTileLaunchArguments_--_1_--dtor$2.c)
 *     _StateRepoNewMenuCache::GetAppLaunchInfo_::_1_::dtor$3 @ 0x18060AA3A (_StateRepoNewMenuCache--GetAppLaunchInfo_--_1_--dtor$3.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentIdWithTimeout_::_1_::dtor$12 @ 0x18060C922 (_Microsoft--Windows--FileExplorer--Banners--BannerData--InitializeFromContentIdWith_ea_18060C922.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentIdObsolete_::_1_::dtor$16 @ 0x18060C934 (_Microsoft--Windows--FileExplorer--Banners--BannerData--InitializeFromContentIdObsolete_--_1_--d.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentIdWithTimeout_::_1_::dtor$14 @ 0x18060C946 (_Microsoft--Windows--FileExplorer--Banners--BannerData--InitializeFromContentIdWith_ea_18060C946.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentIdWithTimeout_::_1_::dtor$16 @ 0x18060C958 (_Microsoft--Windows--FileExplorer--Banners--BannerData--InitializeFromContentIdWith_ea_18060C958.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentIdWithTimeout_::_1_::dtor$20 @ 0x18060C96A (_Microsoft--Windows--FileExplorer--Banners--BannerData--InitializeFromContentIdWith_ea_18060C96A.c)
 *     _CDefaultAssociationsProfileHandler::ApplyDefaultsFromPolicyManager_::_1_::dtor$1 @ 0x18060D231 (_CDefaultAssociationsProfileHandler--ApplyDefaultsFromPolicyManager_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HString::~HString(HSTRING *this)
{
  WindowsDeleteString(*this);
  *this = 0LL;
}
