/*
 * XREFs of _anonymous_namespace_::TryGetPackagedAppTileLogo
 * Callers:
 *     _anonymous_namespace_::TryGetRequestorDisplayInformation
 *     _anonymous_namespace_::TryGetTargetDisplayInformation
 * Callees:
 *     ??$GetAsString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0LogoOptions@LogoLoading@UnifiedTile@Shell@WindowsInternal@winrt@@QEAA@XZ
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?CreateForPackageFullName@MRTHelper@UnifiedTile@Shell@WindowsInternal@winrt@@SA@AEBUUser@System@Windows@5@AEBUhstring@param@5@@Z
 *     ?CreateFromStream@RandomAccessStreamReference@Streams@Storage@Windows@winrt@@SA@AEBUIRandomAccessStream@2345@@Z
 *     ?CreateTileImageResource@?$consume_WindowsInternal_Shell_UnifiedTile_IMRTHelper@UIMRTHelper@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@AEBUguid@3@_KAEBUhstring@param@3@_N@Z
 *     ?Hide@?$consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z
 *     ?IsOriginalSizePreferred@?$consume_WindowsInternal_Shell_UnifiedTile_LogoLoading_ILogoOptions@UILogoOptions@LogoLoading@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?IsUnplated@?$consume_WindowsInternal_Shell_UnifiedTile_LogoLoading_ILogoOptions@UILogoOptions@LogoLoading@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Theme@?$consume_WindowsInternal_Shell_UnifiedTile_LogoLoading_ILogoOptions@UILogoOptions@LogoLoading@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@AEBW4TileThemeSelector@VisualCache@UnifiedTile@Shell@WindowsInternal@3@@Z
 *     ?TryGetAppsFolderItem@@YA?AU?$com_ptr@UIShellItem@@@winrt@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z
 *     ?unconditional_release_ref@?$com_ptr@UIViewOptions@KeyboardHosting@Shell@Internal@Windows@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::GetLogoTileScaleFactor
 *     _anonymous_namespace_::GetLogoTileTheme
 *     _anonymous_namespace_::TryLoadLogoImageStream
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall anonymous_namespace_::TryGetPackagedAppTileLogo(__int64 a1, __int128 *a2, __int128 *a3)
{
  void **v4; // rax
  void **v5; // rax
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  const struct winrt::Windows::Storage::Streams::IRandomAccessStream *v11; // rax
  __int64 v12; // rcx
  winrt::impl::implements_delegate_base *v14; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-C8h] BYREF
  __int128 v16; // [rsp+40h] [rbp-C0h] BYREF
  int v17; // [rsp+50h] [rbp-B0h]
  IUnknownVtbl *lpVtbl; // [rsp+60h] [rbp-A0h] BYREF
  winrt::impl::implements_delegate_base *v19; // [rsp+68h] [rbp-98h] BYREF
  __int128 v20; // [rsp+70h] [rbp-90h] BYREF
  int v21; // [rsp+80h] [rbp-80h]
  _QWORD v22[4]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v23[4]; // [rsp+B8h] [rbp-48h] BYREF
  struct IUnknown v24; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v25; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v26; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int16 *v27; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 *v28; // [rsp+F8h] [rbp-8h] BYREF

  *(_QWORD *)&v16 = a1;
  v16 = *a3;
  v20 = *a2;
  TryGetAppsFolderItem(&v15, (SecondaryTileIdentifierHelpers **)&v20, (__int64)&v16);
  if ( v15 )
  {
    v26 = 0LL;
    v28 = 0LL;
    v27 = 0LL;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v26, v15, 1u, (__int64)&unk_180827688, 2u) >= 0 )
    {
      v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v28);
      v16 = PKEY_Tile_SmallLogoPath;
      v17 = 2;
      if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(&v26, &v16, (PWSTR *)v4) >= 0 )
      {
        v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v27);
        v20 = PKEY_AppUserModel_PackageFullName;
        v21 = 21;
        if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(&v26, &v20, (PWSTR *)v5) >= 0 )
        {
          winrt::param::hstring::hstring((winrt::param::hstring *)v22, v27);
          v14 = 0LL;
          winrt::WindowsInternal::Shell::UnifiedTile::MRTHelper::CreateForPackageFullName(
            (const struct winrt::Windows::System::User *)&v20,
            (const struct winrt::param::hstring *)&v14,
            v22);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
          winrt::param::hstring::hstring((winrt::param::hstring *)v23, v28);
          v16 = 0LL;
          winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_IMRTHelper<winrt::WindowsInternal::Shell::UnifiedTile::IMRTHelper>::CreateTileImageResource(
            (__int64 **)&v20,
            &v19,
            &v16,
            v6,
            v23);
          winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::LogoOptions::LogoOptions(&v24);
          winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_LogoLoading_ILogoOptions<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::ILogoOptions>::IsUnplated(
            (__int64 *)&v24,
            v7);
          winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_LogoLoading_ILogoOptions<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::ILogoOptions>::IsOriginalSizePreferred(
            (__int64 *)&v24,
            v8);
          LODWORD(v25) = anonymous_namespace_::GetLogoTileTheme(v9);
          winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_LogoLoading_ILogoOptions<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::ILogoOptions>::Theme(
            (__int64 *)&v24,
            (unsigned int *)&v25);
          anonymous_namespace_::GetLogoTileScaleFactor();
          winrt::impl::consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance<winrt::Windows::Internal::Shell::SnapComponent::ISnapFlyoutInstance>::Hide(
            (__int64 *)&v24,
            v10);
          lpVtbl = v24.lpVtbl;
          winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)&lpVtbl);
          v14 = v19;
          winrt::Windows::Foundation::IUnknown::add_ref(&v14);
          anonymous_namespace_::TryLoadLogoImageStream(
            (winrt *)&v25,
            (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14,
            (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&lpVtbl);
          if ( v25 )
          {
            v11 = winrt::Windows::Storage::Streams::RandomAccessStreamReference::CreateFromStream(
                    (const struct winrt::Windows::Storage::Streams::IRandomAccessStream *)&v16,
                    &v25);
            v12 = *(_QWORD *)v11;
            *(_QWORD *)v11 = 0LL;
            *(_QWORD *)a1 = v12;
            *(_BYTE *)(a1 + 8) = 1;
            *(_BYTE *)(a1 + 16) = 1;
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v25);
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v19);
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v27);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v28);
            Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>(&v26);
            winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref((__int64 *)&v15);
            return a1;
          }
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v25);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v19);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
        }
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v27);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v28);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>(&v26);
  }
  if ( v15 )
  {
    winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref((__int64 *)&v15);
  }
  *(_BYTE *)(a1 + 16) = 0;
  return a1;
}
