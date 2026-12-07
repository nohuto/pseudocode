/*
 * XREFs of ?GetInstalledPackageVersion@LockScreenWidgetPackageHelperBase@@IEAA?AUPackageVersion@ApplicationModel@Windows@winrt@@AEBUhstring@5@@Z
 * Callers:
 *     ??R_lambda_c63df5938b5e32cbd3483994e088b3e3_@@QEAA@AEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@AEBUIInspectable@Foundation@67@@Z
 *     LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync$_ResumeCoro$1
 *     LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync$_ResumeCoro$1
 * Callees:
 *     ??0PackageManager@Deployment@Management@Windows@winrt@@QEAA@XZ
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??E?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@U?$IKeyValuePair@Uguid@winrt@@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@2@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@winrt@@U?$IKeyValuePair@Uguid@winrt@@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@2@@2345@@impl@winrt@@QEAA@XZ
 *     ?AppUserModelId@?$consume_WindowsInternal_Shell_UnifiedTile_IPackagedUnifiedTileIdentifier@UIPackagedUnifiedTileIdentifier@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@XZ
 *     ?begin@?$consume_Windows_Foundation_Collections_IIterable@U?$IIterable@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UPackage@ApplicationModel@45@@impl@winrt@@QEBA@XZ
 *     ?Current@?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UPackage@ApplicationModel@45@@impl@winrt@@QEBA@XZ
 *     ?FindPackagesForUser@?$consume_Windows_Management_Deployment_IPackageManager@UIPackageManager@Deployment@Management@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z
 *     ?Version@?$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 */

// Hidden C++ exception states: #wind=7
_QWORD *__fastcall LockScreenWidgetPackageHelperBase::GetInstalledPackageVersion(
        void (__fastcall ***a1)(_QWORD, __int64 *, __int64 *),
        _QWORD *a2,
        __int64 *a3)
{
  __int64 **v5; // rax
  __int64 v7; // [rsp+20h] [rbp-60h] BYREF
  __int64 *v8; // [rsp+28h] [rbp-58h] BYREF
  __int64 v9; // [rsp+30h] [rbp-50h] BYREF
  __int64 v10[4]; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v11[5]; // [rsp+58h] [rbp-28h] BYREF
  void (__fastcall ***v12)(_QWORD, __int64 *, __int64 *); // [rsp+A0h] [rbp+20h] BYREF
  struct IUnknown v13; // [rsp+B0h] [rbp+30h] BYREF
  __int64 *v14; // [rsp+B8h] [rbp+38h] BYREF

  v12 = a1;
  v5 = (__int64 **)winrt::Windows::Management::Deployment::PackageManager::PackageManager(&v13);
  v10[0] = *a3;
  v11[0] = 0LL;
  winrt::impl::consume_Windows_Management_Deployment_IPackageManager<winrt::Windows::Management::Deployment::IPackageManager>::FindPackagesForUser(
    v5,
    &v8,
    v11,
    v10);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v13);
  winrt::impl::consume_Windows_Foundation_Collections_IIterable<winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::ApplicationModel::Package>,winrt::Windows::ApplicationModel::Package>::begin(
    &v8,
    &v12);
  v7 = 0LL;
  while ( !winrt::Windows::Foundation::operator==(&v12, &v7) )
  {
    winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::ApplicationModel::Package>,winrt::Windows::ApplicationModel::Package>::Current(
      (__int64 *)&v12,
      (winrt *)&v14);
    v9 = 0LL;
    if ( !winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))&v14, &v9) )
    {
      winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_IPackagedUnifiedTileIdentifier<winrt::WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifier>::AppUserModelId(
        &v14,
        &v13);
      if ( v13.lpVtbl )
      {
        winrt::impl::consume_Windows_ApplicationModel_IPackageId<winrt::Windows::ApplicationModel::IPackageId>::Version(
          (__int64 *)&v13,
          a2);
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v13);
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v14);
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v7);
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v12);
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v8);
        return a2;
      }
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v13);
    }
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v14);
    winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::guid,winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>>,winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::guid,winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>>::operator++((__int64 *)&v12);
  }
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v7);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v12);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v8);
  *a2 = 0LL;
  return a2;
}
