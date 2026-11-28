/*
 * XREFs of ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18002E458
 * Callers:
 *     _Windows::Internal::Details::CreateGitHelper_Windows::Foundation::Collections::VectorChangedEventHandler_HSTRING______Windows::Internal::GitPtr__::_1_::dtor$0 @ 0x1802775A0 (_Windows--Internal--Details--CreateGitHelper_Windows--Foundation--Collections--VectorChangedEven.c)
 *     _wil::MakeAgileCallback_Windows::Foundation::ITypedEventHandler_Windows::System::UserWatcher___Windows::System::UserChangedEventArgs____UserHelpers::UserCache___long_(__cdecl_UserHelpers::UserCache::_)(Windows::System::IUserWatcher___Windows::System::IUserChangedEventArgs__)_noexcept__::_1_::dtor$0 @ 0x180278E71 (_wil--MakeAgileCallback_Windows--Foundation--ITypedEventHandler_Windows--System--UserWatcher___W.c)
 *     _wil::wait_for_completion_Windows::Foundation::Collections::IVectorView_Windows::System::User______Microsoft::WRL::ComPtr_Windows::Foundation::Collections::IVectorView_Windows::System::User________::_1_::dtor$0 @ 0x180279A6A (_wil--wait_for_completion_Windows--Foundation--Collections--IVectorView_Windows--System--User___.c)
 *     _SystemSettings::Personalization::LockScreenStatusAppList::SubscribeToTilesAddedOrRemovedEvents_::_1_::dtor$0 @ 0x180279EA9 (_SystemSettings--Personalization--LockScreenStatusAppList--SubscribeToTilesAddedOrRemovedEvents_.c)
 *     _Windows::Management::Deployment::WaitForDeploymentOperation_::_1_::dtor$0 @ 0x18027A9A5 (_Windows--Management--Deployment--WaitForDeploymentOperation_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CImagePicker::Invoke_::_1_::dtor$4 @ 0x18027CB0E (_SystemSettings--DataModel--CImagePicker--Invoke_--_1_--dtor$4.c)
 *     _ThemeAppModelWrapper::RequestRemovePackage_::_1_::dtor$0 @ 0x18027CD67 (_ThemeAppModelWrapper--RequestRemovePackage_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CShareHistoryCountSetting::CShareHistoryCountSetting_::_1_::dtor$2 @ 0x18027CD79 (_SystemSettings--DataModel--CShareHistoryCountSetting--CShareHistoryCountSetting_--_1_--dtor$2.c)
 *     _SystemSettings::NotificationsDataModel::SystemIconListItem::SystemIconListItem_::_1_::dtor$1 @ 0x18027CE89 (_SystemSettings--NotificationsDataModel--SystemIconListItem--SystemIconListItem_--_1_--dtor$1.c)
 *     _UserHelpers::UserCache::Initialize_::_1_::dtor$4 @ 0x18027CF15 (_UserHelpers--UserCache--Initialize_--_1_--dtor$4.c)
 *     _ThemeAppModelWrapper::RequestRemovePackage_::_1_::dtor$2 @ 0x18027CF27 (_ThemeAppModelWrapper--RequestRemovePackage_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CUserTileAppSetting::_ActivateApp_::_1_::dtor$5 @ 0x18027CF6F (_SystemSettings--DataModel--CUserTileAppSetting--_ActivateApp_--_1_--dtor$5.c)
 *     _UserHelpers::UserCache::Initialize_::_1_::dtor$7 @ 0x18027EAC4 (_UserHelpers--UserCache--Initialize_--_1_--dtor$7.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::Personalization::Background_StickersDialogHandler__lambda_cd4c2dbd2ea578b99ba0cb224e7e84fb__&__lambda_8c6e18ca3b7a041a654b6c48f0edb3bb__&_unsigned_short____::_1_::dtor$0 @ 0x18027F63B (_Microsoft--WRL--Details--Make_SystemSettings--Personalization--Background_StickersDialogHandler.c)
 *     _SystemSettings::Personalization::BackgroundChooseBackground::SetValue_::_1_::dtor$1 @ 0x18027FD4A (_SystemSettings--Personalization--BackgroundChooseBackground--SetValue_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::CSlideshowSourceManager_::_1_::dtor$1 @ 0x18027FF4C (_SystemSettings--Personalization--CSlideshowSourceManager--CSlideshowSourceManager_--_1_--dtor$1.c)
 *     _UserHelpers::UserCache::Initialize_::_1_::dtor$9 @ 0x18027FF77 (_UserHelpers--UserCache--Initialize_--_1_--dtor$9.c)
 *     _SystemSettings::Personalization::CSlideshowFolderPicker::Invoke_::_1_::dtor$0 @ 0x180280316 (_SystemSettings--Personalization--CSlideshowFolderPicker--Invoke_--_1_--dtor$0.c)
 *     _SystemSettings::StorageSenseHandlers::CAppListHelper::EnumeratePackageApps_::_1_::dtor$2 @ 0x1802862DB (_SystemSettings--StorageSenseHandlers--CAppListHelper--EnumeratePackageApps_--_1_--dtor$2.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::VirtualDesktops::TaskbarFilter__::_1_::dtor$0 @ 0x18028760D (_Microsoft--WRL--Details--Make_SystemSettings--VirtualDesktops--TaskbarFilter__--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
