/*
 * XREFs of ?ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_N@Z @ 0x1801592D4
 * Callers:
 *     ?GetValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAA_NXZ @ 0x180161000 (-GetValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004FC04 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E3E58 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180119E68 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z @ 0x18011AD48 (--8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x18012926C (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ??$LockScreenWidgetMigrateDetailStatusCompleted@AEA_N@PersonalizeSettingsTelemetry@@SAXAEA_N@Z @ 0x18014B338 (--$LockScreenWidgetMigrateDetailStatusCompleted@AEA_N@PersonalizeSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$as@UIPackagedUnifiedTileIdentifier@UnifiedTile@Shell@WindowsInternal@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ @ 0x18014CD48 (--$as@UIPackagedUnifiedTileIdentifier@UnifiedTile@Shell@WindowsInternal@winrt@@@IUnknown@Foundat.c)
 *     ??$get_begin_iterator@U?$IMapView@Uguid@winrt@@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@2@@Collections@Foundation@Windows@winrt@@$0A@@impl@winrt@@YA?AU?$IIterator@U?$IKeyValuePair@Uguid@winrt@@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@2@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@1@AEBU?$IMapView@Uguid@winrt@@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@2@@3451@@Z @ 0x18014F030 (--$get_begin_iterator@U-$IMapView@Uguid@winrt@@UICuratedTile@CuratedTileCollections@UnifiedTile@.c)
 *     ??$set_value@H@reg@wil@@YAXPEAUHKEY__@@PEBG1AEBH@Z @ 0x1801525D8 (--$set_value@H@reg@wil@@YAXPEAUHKEY__@@PEBG1AEBH@Z.c)
 *     ??$set_value@K@reg@wil@@YAXPEAUHKEY__@@PEBG1AEBK@Z @ 0x180152640 (--$set_value@K@reg@wil@@YAXPEAUHKEY__@@PEBG1AEBK@Z.c)
 *     ??$try_get_value@I@?$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@QEBA?AV?$optional@I@std@@PEBG0K@Z @ 0x180152724 (--$try_get_value@I@-$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@QEBA-AV-$o.c)
 *     ??0CuratedTileCollectionManager@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@winrt@@QEAA@XZ @ 0x180153CA4 (--0CuratedTileCollectionManager@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@winrt@@.c)
 *     ??D?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@U?$IKeyValuePair@Uguid@winrt@@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@2@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@winrt@@U?$IKeyValuePair@Uguid@winrt@@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@2@@2345@@impl@winrt@@QEBA?AU?$IKeyValuePair@Uguid@winrt@@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@2@@Collections@Foundation@Windows@2@XZ @ 0x180156BC4 (--D-$consume_Windows_Foundation_Collections_IIterator@U-$IIterator@U-$IKeyValuePair@Uguid@winrt@.c)
 *     ??E?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@U?$IKeyValuePair@Uguid@winrt@@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@2@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@winrt@@U?$IKeyValuePair@Uguid@winrt@@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@2@@2345@@impl@winrt@@QEAA@XZ @ 0x180156DD4 (--E-$consume_Windows_Foundation_Collections_IIterator@U-$IIterator@U-$IKeyValuePair@Uguid@winrt@.c)
 *     ?DisplayInfo@?$consume_Windows_ApplicationModel_Core_IAppListEntry@UIAppListEntry@Core@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180158FEC (-DisplayInfo@-$consume_Windows_ApplicationModel_Core_IAppListEntry@UIAppListEntry@Core@Applicati.c)
 *     ?GetCollection@?$consume_WindowsInternal_Shell_UnifiedTile_CuratedTileCollections_ICuratedTileCollectionManager@UICuratedTileCollectionManager@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18015D528 (-GetCollection@-$consume_WindowsInternal_Shell_UnifiedTile_CuratedTileCollections_ICuratedTileCo.c)
 *     ?GetCustomProperty@?$consume_WindowsInternal_Shell_UnifiedTile_CuratedTileCollections_ICuratedTile@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18015E19C (-GetCustomProperty@-$consume_WindowsInternal_Shell_UnifiedTile_CuratedTileCollections_ICuratedTi.c)
 *     ?InvokeAsync@?$consume_WindowsUdk_UI_IMenuItem@UIMenuItem@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x180160F94 (-InvokeAsync@-$consume_WindowsUdk_UI_IMenuItem@UIMenuItem@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA.c)
 *     ?HasCustomProperty@?$consume_WindowsInternal_Shell_UnifiedTile_CuratedTileCollections_ICuratedTile@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1801627D0 (-HasCustomProperty@-$consume_WindowsInternal_Shell_UnifiedTile_CuratedTileCollections_ICuratedTi.c)
 *     ?HasUserSeenLockScreenSinceLastOSSwap@LockScreenHelper@Personalization@SystemSettings@@SA_NXZ @ 0x180162878 (-HasUserSeenLockScreenSinceLastOSSwap@LockScreenHelper@Personalization@SystemSettings@@SA_NXZ.c)
 *     ?LockScreenWidgetSkipMigrateDetailStatus@PersonalizeSettingsTelemetry@@SAXXZ @ 0x180165FD4 (-LockScreenWidgetSkipMigrateDetailStatus@PersonalizeSettingsTelemetry@@SAXXZ.c)
 *     ?LockScreenWidgetStartMigrateDetailStatus@PersonalizeSettingsTelemetry@@SAXXZ @ 0x180166024 (-LockScreenWidgetStartMigrateDetailStatus@PersonalizeSettingsTelemetry@@SAXXZ.c)
 *     ?Value@?$consume_Windows_Foundation_Collections_IKeyValuePair@U?$IKeyValuePair@Uguid@winrt@@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@2@@Collections@Foundation@Windows@winrt@@Uguid@5@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@5@@impl@winrt@@QEBA@XZ @ 0x18016E2DC (-Value@-$consume_Windows_Foundation_Collections_IKeyValuePair@U-$IKeyValuePair@Uguid@winrt@@UICu.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ @ 0x18016F3A4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57383290@@@details@wil@@QEAA_NXZ @ 0x18016F454 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_57383290@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61700943@@@details@wil@@QEAA_NXZ @ 0x18016F60C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61700943@@@details@wil@@QEAA_NXZ.c)
 *     ?stoi@std@@YAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z @ 0x180173384 (-stoi@std@@YAHAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@PEA_KH@Z.c)
 */

// Hidden C++ exception states: #wind=16 #try_helpers=1
char __fastcall SystemSettings::Personalization::LockScreenHelper::ApplyUserSettingMigrationFlagIfNeeded(bool *a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  winrt::hstring *CustomProperty; // rax
  const WCHAR *v16; // rax
  int v17; // edi
  __int64 **v18; // rax
  const WCHAR *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  const WCHAR *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  _lambda_12ef4a55c56a96ec7ad58335194b061f_ *v26; // rcx
  winrt::hstring *v27; // rax
  const WCHAR *v28; // rax
  int v29; // edi
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  wil::reg::reg_view_details *pdwType; // [rsp+20h] [rbp-118h]
  wil::reg::reg_view_details *pdwTypea; // [rsp+20h] [rbp-118h]
  wil::reg::reg_view_details *pdwTypeb; // [rsp+20h] [rbp-118h]
  int v37; // [rsp+40h] [rbp-F8h] BYREF
  __int64 *v38; // [rsp+48h] [rbp-F0h] BYREF
  int pvData; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v40; // [rsp+58h] [rbp-E0h] BYREF
  _BYTE v41[8]; // [rsp+60h] [rbp-D8h] BYREF
  _BYTE v42[8]; // [rsp+68h] [rbp-D0h] BYREF
  void (__fastcall ***v43)(_QWORD, __int64 *, __int64 *); // [rsp+70h] [rbp-C8h] BYREF
  struct IUnknown v44; // [rsp+78h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+80h] [rbp-B8h] BYREF
  volatile signed __int32 *v46; // [rsp+88h] [rbp-B0h] BYREF
  volatile signed __int32 *v47; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v48; // [rsp+98h] [rbp-A0h] BYREF
  __int64 (__fastcall ***v49)(_QWORD, void *, __int64 *); // [rsp+A0h] [rbp-98h] BYREF
  __int64 v50; // [rsp+A8h] [rbp-90h] BYREF
  _BYTE v51[8]; // [rsp+B0h] [rbp-88h] BYREF
  _BYTE v52[8]; // [rsp+B8h] [rbp-80h] BYREF
  _BYTE v53[32]; // [rsp+C0h] [rbp-78h] BYREF
  _BYTE v54[32]; // [rsp+E0h] [rbp-58h] BYREF

  v2 = 0;
  *a1 = 0;
  pvData = 0;
  pcbData = 4;
  if ( RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
         L"HasMigratedDetailedStatus",
         0x10u,
         0LL,
         &pvData,
         &pcbData) == 2 )
  {
    if ( SystemSettings::Personalization::LockScreenHelper::HasUserSeenLockScreenSinceLastOSSwap() )
    {
      if ( ((unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_57383290>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_57383290>::GetImpl'::`2'::impl)
         || (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl))
        && (LODWORD(v38) = 0,
            !SHRegGetDWORD(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Dsh\\Widgets\\WidgetOnLock",
               (const WCHAR *)L"PreplacedWidgetsApplied",
               (unsigned int *)&v38)) )
      {
        PersonalizeSettingsTelemetry::LockScreenWidgetSkipMigrateDetailStatus();
        SHSetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
          L"HasMigratedDetailedStatus",
          4u,
          &pvData,
          4u);
        *a1 = 1;
        v37 = 1;
        wil::reg::set_value<int>(v7, v6, L"LockScreenWidgetsEnabled", &v37);
        return 1;
      }
      else
      {
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl) )
        {
          v37 = 1;
          wil::reg::set_value<int>(
            v9,
            v8,
            (const WCHAR *)L"HasLockCanvasWithRecommendationsMigratedFromDetailedStatus",
            &v37);
          v37 = 0;
          wil::reg::set_value<unsigned long>(v11, v10, v12, &v37);
          v37 = 0;
          wil::reg::set_value<int>(v14, v13, L"LockScreenWidgetsSystemCurationEnabled", &v37);
        }
        PersonalizeSettingsTelemetry::LockScreenWidgetStartMigrateDetailStatus();
        winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CuratedTileCollectionManager::CuratedTileCollectionManager(&v44);
        winrt::param::hstring::hstring((winrt::param::hstring *)v54, L"LockScreenPinnedTiles");
        winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_CuratedTileCollections_ICuratedTileCollectionManager<winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTileCollectionManager>::GetCollection(
          &v44,
          v52,
          v54);
        winrt::impl::consume_WindowsUdk_UI_IMenuItem<winrt::WindowsUdk::UI::IMenuItem>::InvokeAsync(v52, v51);
        winrt::impl::get_begin_iterator<winrt::Windows::Foundation::Collections::IMapView<winrt::guid,winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>,0>(
          &v43,
          (__int64)v51);
        v50 = 0LL;
        while ( !winrt::Windows::Foundation::operator==(&v43, &v50) )
        {
          winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::guid,winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>>,winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::guid,winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>>::operator*(
            (__int64 *)&v43,
            (winrt *)v42);
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl) )
          {
            winrt::impl::consume_Windows_Foundation_Collections_IKeyValuePair<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::guid,winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>,winrt::guid,winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>::Value(
              v42,
              &v38);
            winrt::param::hstring::hstring((winrt::param::hstring *)v54, L"PinnedTileSlot");
            if ( (unsigned __int8)winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_CuratedTileCollections_ICuratedTile<winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>::HasCustomProperty(
                                    &v38,
                                    v54) )
            {
              winrt::param::hstring::hstring((winrt::param::hstring *)v53, L"PinnedTileSlot");
              CustomProperty = (winrt::hstring *)winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_CuratedTileCollections_ICuratedTile<winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>::GetCustomProperty(
                                                   &v38,
                                                   &v47,
                                                   v53);
              v16 = winrt::hstring::c_str(CustomProperty);
              std::wstring::wstring((__int64)v54, (__int64)v16);
              v17 = std::stoi(v54);
              std::wstring::_Tidy_deallocate((__int64)v54);
              winrt::handle_type<winrt::impl::hstring_traits>::close(&v47);
              if ( v17 == 0x10000 )
              {
                *a1 = 1;
                winrt::impl::consume_Windows_ApplicationModel_Core_IAppListEntry<winrt::Windows::ApplicationModel::Core::IAppListEntry>::DisplayInfo(
                  &v38,
                  &v49);
                v18 = (__int64 **)winrt::Windows::Foundation::IUnknown::as<winrt::WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifier>(
                                    &v49,
                                    &v48);
                winrt::impl::consume_Windows_ApplicationModel_Core_IAppListEntry<winrt::Windows::ApplicationModel::Core::IAppListEntry>::DisplayInfo(
                  v18,
                  &v46);
                _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v48);
                v19 = winrt::hstring::c_str((winrt::hstring *)&v46);
                if ( CompareStringOrdinal(v19, -1, L"MicrosoftWindows.Dashboard_cw5n1h2txyewy!Widgets", -1, 1) == 2
                  || (v23 = winrt::hstring::c_str((winrt::hstring *)&v46),
                      CompareStringOrdinal(
                        v23,
                        -1,
                        L"MicrosoftWindows.Client.WebExperience_cw5n1h2txyewy!Widgets",
                        -1,
                        1) == 2) )
                {
                  v37 = 1;
                  wil::reg::set_value<unsigned long>(v21, v20, v22, &v37);
                  v37 = 1;
                  wil::reg::set_value<int>(v25, v24, L"LockScreenWidgetsSystemCurationEnabled", &v37);
                }
                else
                {
                  v37 = 2;
                  wil::reg::set_value<unsigned long>(v21, v20, v22, &v37);
                }
                winrt::handle_type<winrt::impl::hstring_traits>::close(&v46);
                _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v49);
              }
            }
            v26 = (_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v38;
          }
          else
          {
            winrt::impl::consume_Windows_Foundation_Collections_IKeyValuePair<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::guid,winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>,winrt::guid,winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>::Value(
              v42,
              v41);
            winrt::param::hstring::hstring((winrt::param::hstring *)v53, L"PinnedTileSlot");
            if ( (unsigned __int8)winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_CuratedTileCollections_ICuratedTile<winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>::HasCustomProperty(
                                    v41,
                                    v53) )
            {
              winrt::param::hstring::hstring((winrt::param::hstring *)v53, L"PinnedTileSlot");
              v27 = (winrt::hstring *)winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_CuratedTileCollections_ICuratedTile<winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>::GetCustomProperty(
                                        v41,
                                        &v40,
                                        v53);
              v28 = winrt::hstring::c_str(v27);
              std::wstring::wstring((__int64)v54, (__int64)v28);
              v29 = std::stoi(v54);
              std::wstring::_Tidy_deallocate((__int64)v54);
              winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v40);
              if ( v29 == 0x10000 )
              {
                *a1 = 1;
                _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)v41);
                _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)v42);
                break;
              }
            }
            v26 = (_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)v41;
          }
          _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_(v26);
          _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)v42);
          winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::guid,winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>>,winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::guid,winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>>::operator++((__int64 *)&v43);
        }
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v50);
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v43);
        SHSetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
          L"HasMigratedDetailedStatus",
          4u,
          &pvData,
          4u);
        PersonalizeSettingsTelemetry::LockScreenWidgetMigrateDetailStatusCompleted<bool &>((char *)a1);
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_57383290>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_57383290>::GetImpl'::`2'::impl)
          || (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl) )
        {
          LOBYTE(v2) = *a1;
          v37 = v2;
          wil::reg::set_value<int>(v31, v30, L"LockScreenWidgetsEnabled", &v37);
        }
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)v51);
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)v52);
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v44);
        return 1;
      }
    }
    else
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl) )
      {
        LODWORD(v38) = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61700943>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61700943>::GetImpl'::`2'::impl) == 0;
        wil::reg::set_value<int>(v4, v3, L"LockScreenWidgetsSystemCurationEnabled", &v38);
      }
      SHSetValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
        L"HasMigratedDetailedStatus",
        4u,
        &pvData,
        4u);
      return 0;
    }
  }
  else
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl) )
    {
      v40 = -2147483647LL;
      LODWORD(pdwType) = 16;
      wil::reg::reg_view_details::reg_view_t<wil::err_exception_policy>::try_get_value<unsigned int>(
        (__int64)&v40,
        (__int64)&v48,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
        (__int64)L"HasLockCanvasWithRecommendationsMigratedFromDetailedStatus",
        pdwType);
      v40 = -2147483647LL;
      LODWORD(pdwTypea) = 16;
      wil::reg::reg_view_details::reg_view_t<wil::err_exception_policy>::try_get_value<unsigned int>(
        (__int64)&v40,
        (__int64)&v47,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
        (__int64)L"HasLockCanvasWithRecommendationsMigratedFromLockCanvasV1",
        pdwTypea);
      v40 = -2147483647LL;
      LODWORD(pdwTypeb) = 16;
      wil::reg::reg_view_details::reg_view_t<wil::err_exception_policy>::try_get_value<unsigned int>(
        (__int64)&v40,
        (__int64)&v44,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
        (__int64)L"LockScreenWidgetsSystemCurationEnabled",
        pdwTypeb);
      if ( !BYTE4(v48) && !BYTE4(v47) )
      {
        if ( !BYTE4(v44.__vftable) )
        {
          v37 = 0;
          wil::reg::set_value<int>(v33, v32, L"LockScreenWidgetsSystemCurationEnabled", &v37);
        }
        v37 = 1;
        wil::reg::set_value<int>(
          v33,
          v32,
          (const WCHAR *)L"HasLockCanvasWithRecommendationsMigratedFromLockCanvasV1",
          &v37);
      }
    }
    return 0;
  }
}
