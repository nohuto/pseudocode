/*
 * XREFs of ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _Microsoft::WRL::Details::Make_SystemSettings::Personalization::Background_StickersDialogHandler__lambda_cd4c2dbd2ea578b99ba0cb224e7e84fb__&__lambda_8c6e18ca3b7a041a654b6c48f0edb3bb__&_unsigned_short____::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_SystemSettings::VirtualDesktops::TaskbarFilter__::_1_::dtor$0
 *     _SystemSettings::DataModel::CImagePicker::Invoke_::_1_::dtor$4
 *     _SystemSettings::DataModel::CShareHistoryCountSetting::CShareHistoryCountSetting_::_1_::dtor$2
 *     _SystemSettings::DataModel::CUserTileAppSetting::_ActivateApp_::_1_::dtor$5
 *     _SystemSettings::NotificationsDataModel::SystemIconListItem::SystemIconListItem_::_1_::dtor$1
 *     _SystemSettings::Personalization::BackgroundChooseBackground::SetValue_::_1_::dtor$1
 *     _SystemSettings::Personalization::CSlideshowFolderPicker::Invoke_::_1_::dtor$0
 *     _SystemSettings::Personalization::CSlideshowSourceManager::CSlideshowSourceManager_::_1_::dtor$1
 *     _SystemSettings::Personalization::LockScreenStatusAppList::SubscribeToTilesAddedOrRemovedEvents_::_1_::dtor$0
 *     _SystemSettings::StorageSenseHandlers::CAppListHelper::EnumeratePackageApps_::_1_::dtor$2
 *     _ThemeAppModelWrapper::RequestRemovePackage_::_1_::dtor$0
 *     _ThemeAppModelWrapper::RequestRemovePackage_::_1_::dtor$2
 *     _UserHelpers::UserCache::Initialize_::_1_::dtor$4
 *     _UserHelpers::UserCache::Initialize_::_1_::dtor$7
 *     _UserHelpers::UserCache::Initialize_::_1_::dtor$9
 *     _wil::MakeAgileCallback_Windows::Foundation::ITypedEventHandler_Windows::System::UserWatcher___Windows::System::UserChangedEventArgs____UserHelpers::UserCache___long_(__cdecl_UserHelpers::UserCache::_)(Windows::System::IUserWatcher___Windows::System::IUserChangedEventArgs__)_noexcept__::_1_::dtor$0
 *     _wil::wait_for_completion_Windows::Foundation::Collections::IVectorView_Windows::System::User______Microsoft::WRL::ComPtr_Windows::Foundation::Collections::IVectorView_Windows::System::User________::_1_::dtor$0
 *     _Windows::Internal::Details::CreateGitHelper_Windows::Foundation::Collections::VectorChangedEventHandler_HSTRING______Windows::Internal::GitPtr__::_1_::dtor$0
 *     _Windows::Management::Deployment::WaitForDeploymentOperation_::_1_::dtor$0
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(
        _QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
