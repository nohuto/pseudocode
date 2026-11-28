/*
 * XREFs of SystemSettings::Personalization::GetAppNameFromAumid @ 0x1801D6CC0
 * Callers:
 *     ?GetNamedValue@TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801D82F0 (-GetNamedValue@TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 *     ?GetPossibleValues@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801D9DA0 (-GetPossibleValues@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJ.c)
 *     ?GetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801DBB80 (-GetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAPEAUII.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x1800427A4 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E748 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180056A20 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180059EE0 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005A1D0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005A1F4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x1800D051C (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800DE150 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ @ 0x180128924 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@GU-$char_traits@G@std@@@std@@XZ.c)
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x18012EA8C (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x1801719E0 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x1801806FC (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ??0PackageManager@Deployment@Management@Windows@winrt@@QEAA@XZ @ 0x1801AC56C (--0PackageManager@Deployment@Management@Windows@winrt@@QEAA@XZ.c)
 *     ?AppUserModelId@?$consume_WindowsInternal_Shell_UnifiedTile_IPackagedUnifiedTileIdentifier@UIPackagedUnifiedTileIdentifier@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801B0E0C (-AppUserModelId@-$consume_WindowsInternal_Shell_UnifiedTile_IPackagedUnifiedTileIdentifier@UIPac.c)
 *     ?Current@?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UPackage@ApplicationModel@45@@impl@winrt@@QEBA@XZ @ 0x1801B2F7C (-Current@-$consume_Windows_Foundation_Collections_IIterator@U-$IIterator@UPackage@ApplicationMod.c)
 *     ?FindPackagesForUser@?$consume_Windows_Management_Deployment_IPackageManager@UIPackageManager@Deployment@Management@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z @ 0x1801B4AF0 (-FindPackagesForUser@-$consume_Windows_Management_Deployment_IPackageManager@UIPackageManager@De.c)
 *     ?_lambda_invoker_cdecl_@_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@CA@AEBUIIntegratedServicesGeographicRegionPoliciesStatics7@Profile@System@WindowsUdk@winrt@@@Z @ 0x1801BBAB0 (-_lambda_invoker_cdecl_@_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@CA@AEBUIIntegratedServicesGeo.c)
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1801D3CC0 (--$make_unique_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPE.c)
 *     ?AppUserModelId@?$consume_Windows_ApplicationModel_Core_IAppListEntry2@UAppListEntry@Core@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801D5DCC (-AppUserModelId@-$consume_Windows_ApplicationModel_Core_IAppListEntry2@UAppListEntry@Core@Applic.c)
 *     ?GetAppListEntries@?$consume_Windows_ApplicationModel_IPackage8@UPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801D6C04 (-GetAppListEntries@-$consume_Windows_ApplicationModel_IPackage8@UPackage@ApplicationModel@Window.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1802800D4 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=13
_QWORD *__fastcall SystemSettings::Personalization::GetAppNameFromAumid(_QWORD *a1, unsigned __int16 *a2)
{
  unsigned int v4; // r12d
  void **v5; // rax
  const unsigned __int16 *v6; // rcx
  __int64 **PackagesForUser; // rax
  winrt *v8; // rax
  unsigned int v9; // r15d
  __int64 v10; // rbx
  int v11; // eax
  struct IUnknown *v12; // rdx
  int v13; // r12d
  __int64 (__fastcall *v14)(__int64, _QWORD, void **); // rdi
  void **v15; // rax
  int v16; // eax
  __m128i v17; // xmm1
  __int64 *v18; // r8
  __int64 *v19; // rax
  int v20; // eax
  int v21; // eax
  const WCHAR *v22; // rax
  unsigned __int16 *v24; // [rsp+20h] [rbp-59h] BYREF
  __int64 v25; // [rsp+28h] [rbp-51h] BYREF
  void *v26; // [rsp+30h] [rbp-49h] BYREF
  int v27; // [rsp+38h] [rbp-41h]
  __int64 v28; // [rsp+40h] [rbp-39h] BYREF
  struct IUnknown v29; // [rsp+48h] [rbp-31h] BYREF
  __int64 v30; // [rsp+50h] [rbp-29h] BYREF
  __int128 v31; // [rsp+58h] [rbp-21h]
  _QWORD v32[2]; // [rsp+70h] [rbp-9h] BYREF
  __int64 v33; // [rsp+80h] [rbp+7h] BYREF
  __int128 v34; // [rsp+88h] [rbp+Fh]
  void *v35; // [rsp+E8h] [rbp+6Fh] BYREF
  HSTRING v36; // [rsp+F0h] [rbp+77h] BYREF
  __int64 (__fastcall ***v37)(_QWORD, void *, __int64 *); // [rsp+F8h] [rbp+7Fh] BYREF

  v4 = 0;
  v27 = 0;
  if ( !*((_QWORD *)a2 + 2) )
  {
LABEL_15:
    *a1 = 0LL;
    return a1;
  }
  v24 = 0LL;
  v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v24);
  v6 = a2;
  if ( *((_QWORD *)a2 + 3) > 7uLL )
    v6 = *(const unsigned __int16 **)a2;
  if ( (int)ParseAppUserModelId(v6, (unsigned __int16 **)v5, 0LL) >= 0 )
  {
    winrt::Windows::Management::Deployment::PackageManager::PackageManager(&v29);
    winrt::param::hstring::hstring((winrt::param::hstring *)&v30, v24);
    v33 = 0LL;
    PackagesForUser = (__int64 **)winrt::impl::consume_Windows_Management_Deployment_IPackageManager<winrt::Windows::Management::Deployment::IPackageManager>::FindPackagesForUser(
                                    (__int64 **)&v29,
                                    &v35,
                                    &v33,
                                    &v30);
    winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_IPackagedUnifiedTileIdentifier<winrt::WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifier>::AppUserModelId(
      PackagesForUser,
      &v25);
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v35);
    if ( _lambda_4e5520e07e2a58037a4a6cdfef71092b_::_lambda_invoker_cdecl_((const struct winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7 *)&v25) )
    {
      v8 = winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::ApplicationModel::Package>,winrt::Windows::ApplicationModel::Package>::Current(
             &v25,
             (winrt *)&v37);
      winrt::impl::consume_Windows_ApplicationModel_IPackage8<winrt::Windows::ApplicationModel::Package>::GetAppListEntries(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v8,
        &v28);
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v37);
      v9 = 0;
      LODWORD(v35) = 0;
      LODWORD(v33) = 0;
      v34 = 0LL;
      v10 = v28;
      v11 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v28 + 56LL))(v28, &v35);
      winrt::check_hresult((int *)&v36, v11, (__int64)&v33);
      while ( v9 != (_DWORD)v35 )
      {
        v37 = 0LL;
        v13 = v4 | 4;
        v27 = v13;
        LODWORD(v30) = 0;
        v31 = 0LL;
        v14 = *(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v10 + 48LL);
        v15 = winrt::put_abi((winrt *)&v37, v12);
        v16 = v14(v10, v9, v15);
        winrt::check_hresult((int *)&v36, v16, (__int64)&v30);
        v4 = v13 & 0xFFFFFFF9 | 2;
        winrt::impl::consume_Windows_ApplicationModel_Core_IAppListEntry2<winrt::Windows::ApplicationModel::Core::AppListEntry>::AppUserModelId(
          &v37,
          &v26);
        v17 = *(__m128i *)std::wstring::operator std::basic_string_view<unsigned short>(a2, &v33);
        v19 = winrt::hstring::operator std::basic_string_view<unsigned short>(v18, v32);
        LOBYTE(v14) = std::_Traits_equal<std::char_traits<unsigned short>>(
                        *v19,
                        v19[1],
                        v17.m128i_i64[0],
                        _mm_srli_si128(v17, 8).m128i_i64[0]);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v26);
        if ( (_BYTE)v14 )
        {
          v32[0] = 0LL;
          LODWORD(v30) = 0;
          v31 = 0LL;
          v20 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD *))(*v37)[6])(
                  v37,
                  v32);
          winrt::check_hresult((int *)&v35, v20, (__int64)&v30);
          v33 = v32[0];
          v26 = 0LL;
          LODWORD(v30) = 0;
          v31 = 0LL;
          v21 = (*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)v32[0] + 48LL))(v32[0], &v26);
          winrt::check_hresult((int *)&v35, v21, (__int64)&v30);
          v35 = v26;
          winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v33);
          v22 = winrt::hstring::c_str((winrt::hstring *)&v35);
          wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
            &v36,
            v22);
          *a1 = v36;
          v36 = 0LL;
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v36);
          winrt::handle_type<winrt::impl::hstring_traits>::close(&v35);
          winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v37);
          winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v28);
          winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v25);
          winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v29);
          goto LABEL_6;
        }
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v37);
        ++v9;
      }
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v28);
    }
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v25);
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v29);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v24);
    goto LABEL_15;
  }
  *a1 = 0LL;
LABEL_6:
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v24);
  return a1;
}
