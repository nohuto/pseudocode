/*
 * XREFs of ?PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z @ 0x180302874
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x180301E5C (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z @ 0x18001EA18 (-GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     __ @ 0x1800A9270 (__.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800B5644 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800DD610 (-InternalAddRef@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800E0AA8 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18014ECC0 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z @ 0x1801AB514 (-GetDisplayName@CMountPoint@@QEAAJPEAGK@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802007BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x180222040 (-GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@.c)
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyBag@@@winrt@@AEAAXXZ @ 0x180226370 (-unconditional_release_ref@-$com_ptr@UIPropertyBag@@@winrt@@AEAAXXZ.c)
 *     ?_GetRecommendedApp@@YAJPEBGPEAPEAG@Z @ 0x18022C49C (-_GetRecommendedApp@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??$ActivateInstance@UAutoPlayVolumeInfo@Shell@UI@WindowsUdk@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUAutoPlayVolumeInfo@Shell@UI@WindowsUdk@3@XZ @ 0x1802FDEC0 (--$ActivateInstance@UAutoPlayVolumeInfo@Shell@UI@WindowsUdk@winrt@@@IActivationFactory@Foundatio.c)
 *     ??$as@UIInspectable@Foundation@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@4@$0A@@impl@winrt@@YA?AUIInspectable@Foundation@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x1802FE51C (--$as@UIInspectable@Foundation@Windows@winrt@@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@.c)
 *     ??$call@P6A?AUAutoPlayVolumeInfo@Shell@UI@WindowsUdk@winrt@@AEBUIActivationFactory@Foundation@Windows@5@@Z@?$factory_cache_entry@UAutoPlayVolumeInfo@Shell@UI@WindowsUdk@winrt@@UIActivationFactory@Foundation@Windows@5@@impl@winrt@@QEAA?A_P$$QEAP6A?AUAutoPlayVolumeInfo@Shell@UI@WindowsUdk@2@AEBUIActivationFactory@Foundation@Windows@2@@Z@Z @ 0x1802FE954 (--$call@P6A-AUAutoPlayVolumeInfo@Shell@UI@WindowsUdk@winrt@@AEBUIActivationFactory@Foundation@Wi.c)
 *     ??1?$com_ptr_t@VCAutoplayDeviceData@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1802FF238 (--1-$com_ptr_t@VCAutoplayDeviceData@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     TryCreateAutoPlayExtension @ 0x180303EA0 (TryCreateAutoPlayExtension.c)
 *     WaitForWinUIAsyncOnSta @ 0x180304128 (WaitForWinUIAsyncOnSta.c)
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x1803063B0 (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180306954 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4R.c)
 *     ?SetAutoPlayExtension@CAutoplayDeviceData@@QEAAXPEAUIInspectable@@@Z @ 0x1803AA7BC (-SetAutoPlayExtension@CAutoplayDeviceData@@QEAAXPEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CAutoPlayParams::PromptUserWinUI(CMtPtLocal **this, int a2, HWND a3, bool *a4, struct _GUID *a5)
{
  CMountPoint *v6; // rcx
  int DisplayName; // ebx
  __int64 v8; // rdx
  unsigned int v9; // eax
  __int64 v10; // rcx
  const GUID *v11; // rcx
  void **v12; // rax
  __int64 (__fastcall ***v13)(_QWORD, __int64 *, _QWORD **); // rbx
  unsigned int v14; // edi
  const unsigned __int16 *const *v15; // r12
  CAutoplayDeviceDataManager *v16; // rcx
  int v17; // eax
  CAutoplayDeviceData *v18; // rdi
  __int64 v20; // rcx
  const char *v21; // r9
  __int64 *v22; // r15
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  __int64 v31; // rdx
  int v32; // eax
  int v33; // eax
  unsigned __int16 *v34; // rdx
  int v35; // eax
  __int64 v36; // rcx
  int v37; // eax
  __int64 *v38; // rbx
  const char *v39; // r9
  wil *v40; // rcx
  wil *v41; // rcx
  int v42; // [rsp+20h] [rbp-578h] BYREF
  int v43; // [rsp+28h] [rbp-570h] BYREF
  __int128 v44; // [rsp+30h] [rbp-568h]
  unsigned __int16 *v45; // [rsp+40h] [rbp-558h] BYREF
  __int64 (__fastcall ***v46)(_QWORD, __int64 *, _QWORD **); // [rsp+48h] [rbp-550h] BYREF
  int v47; // [rsp+50h] [rbp-548h] BYREF
  bool *v48; // [rsp+58h] [rbp-540h] BYREF
  const struct winrt::Windows::Foundation::IActivationFactory *(__fastcall *v49)(const struct winrt::Windows::Foundation::IActivationFactory *, __int64); // [rsp+60h] [rbp-538h] BYREF
  _RTL_CRITICAL_SECTION *v50; // [rsp+68h] [rbp-530h]
  _QWORD v51[4]; // [rsp+70h] [rbp-528h] BYREF
  int v52; // [rsp+90h] [rbp-508h] BYREF
  int v53; // [rsp+94h] [rbp-504h] BYREF
  int v54; // [rsp+98h] [rbp-500h] BYREF
  int v55; // [rsp+9Ch] [rbp-4FCh] BYREF
  int v56; // [rsp+A0h] [rbp-4F8h] BYREF
  int v57; // [rsp+A4h] [rbp-4F4h] BYREF
  CAutoPlayParams *v58; // [rsp+A8h] [rbp-4F0h]
  __int64 *v59; // [rsp+B0h] [rbp-4E8h]
  __int64 *v60; // [rsp+B8h] [rbp-4E0h]
  struct IInspectable *v61; // [rsp+C0h] [rbp-4D8h] BYREF
  struct CAutoplayDeviceData *v62; // [rsp+C8h] [rbp-4D0h] BYREF
  HWND hWnd[2]; // [rsp+D0h] [rbp-4C8h] BYREF
  OLECHAR sz[40]; // [rsp+E0h] [rbp-4B8h] BYREF
  unsigned __int16 v65[272]; // [rsp+130h] [rbp-468h] BYREF
  unsigned __int16 v66[256]; // [rsp+350h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+598h] [rbp+0h]

  v48 = a4;
  hWnd[0] = a3;
  v42 = a2;
  v58 = (CAutoPlayParams *)this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl);
  if ( (*((_DWORD *)this + 3) & 0x1FED) == 0 || !CMtPtLocal::CanUseVolume(this[6]) )
  {
    DisplayName = -2147418113;
    v8 = 862LL;
    goto LABEL_38;
  }
  DisplayName = CMountPoint::GetDisplayName(v6, (char *)v66, 0x100u);
  if ( DisplayName >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(CMtPtLocal *, unsigned __int16 *, __int64))(*(_QWORD *)this[6] + 200LL))(
           this[6],
           v65,
           272LL);
    if ( v65[0] )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( v65[v10] );
      DisplayName = StringCchPrintfW(&v65[v10], 272 - v10, L",%d", v9);
      if ( DisplayName < 0 )
      {
        v8 = 874LL;
        goto LABEL_38;
      }
    }
    memset_0(sz, 0, 0x4EuLL);
    v45 = 0LL;
    if ( !_(a5, &GUID_NULL) )
    {
      StringFromGUID2(v11, sz, 39);
      v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v45);
      _GetRecommendedApp(sz, (char **)v12);
    }
    TryCreateAutoPlayExtension(&v46);
    v13 = v46;
    if ( v46 )
    {
      v49 = (const struct winrt::Windows::Foundation::IActivationFactory *(__fastcall *)(const struct winrt::Windows::Foundation::IActivationFactory *, __int64))&g_csAutoplayDeviceDataManager;
      CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
      v62 = 0LL;
      v15 = (const unsigned __int16 *const *)(this + 3);
      v50 = (_RTL_CRITICAL_SECTION *)(this + 3);
      v17 = CAutoplayDeviceDataManager::GetOrAddDeviceData(v16, (const unsigned __int16 *)this[3], a5, &v62);
      v14 = v17;
      if ( v17 >= 0 )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl);
        v18 = v62;
        if ( *((_QWORD *)v62 + 68) )
        {
          wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>(&v62);
          LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
          v14 = 1;
          goto LABEL_19;
        }
        try
        {
          winrt::impl::as<winrt::Windows::Foundation::IInspectable,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
            &v61,
            v13);
          CAutoplayDeviceData::SetAutoPlayExtension(v18, v61);
          if ( v61 )
            winrt::com_ptr<IPropertyBag>::unconditional_release_ref((__int64 *)&v61);
          wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>(&v62);
          LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
          v22 = (__int64 *)(this + 8);
          v59 = (__int64 *)(this + 8);
          if ( this + 8 != (CMtPtLocal **)&v46 )
          {
            if ( *v22 )
              winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)this + 8);
            *v22 = (__int64)v13;
            Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef((__int64 *)this + 8);
          }
          if ( hWnd[0] )
          {
            DestroyWindow(hWnd[0]);
            *v48 = 1;
          }
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(retaddr, (void *)0x38D, (int)"shell\\shell32\\autoplay.cpp", v21);
          v42 = wil::ResultFromCaughtException(v41);
          wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>(&v62);
          LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v46);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v45);
          return (unsigned int)v42;
        }
        try
        {
          v60 = &qword_1807623B8;
          _InterlockedAdd64(&qword_1807623B8, 1uLL);
          if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::AutoPlayVolumeInfo,winrt::Windows::Foundation::IActivationFactory> )
          {
            winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::WindowsUdk::UI::Shell::AutoPlayVolumeInfo>(
              &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::AutoPlayVolumeInfo,winrt::Windows::Foundation::IActivationFactory>,
              (struct IUnknown *)hWnd);
            _InterlockedDecrement64(&qword_1807623B8);
          }
          else
          {
            _InterlockedDecrement64(&qword_1807623B8);
            v49 = _lambda_82b79800efa05b63b74963b3db59719b_::_lambda_invoker_cdecl_;
            winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::AutoPlayVolumeInfo,winrt::Windows::Foundation::IActivationFactory>::call<winrt::WindowsUdk::UI::Shell::AutoPlayVolumeInfo (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
              v20,
              (__int64)hWnd,
              (void (__fastcall **)(__int64, __int64 *))&v49);
          }
          winrt::param::hstring::hstring((winrt::param::hstring *)v51, v66);
          v43 = 0;
          v44 = 0LL;
          v23 = (*(__int64 (__fastcall **)(HWND, _QWORD))(*(_QWORD *)hWnd[0] + 56LL))(hWnd[0], v51[0]);
          winrt::check_hresult(&v47, v23, (__int64)&v43);
          winrt::param::hstring::hstring(
            (winrt::param::hstring *)v51,
            *(const unsigned __int16 *const *)(*((_QWORD *)this[6] + 72) + 112LL));
          v43 = 0;
          v44 = 0LL;
          v24 = (*(__int64 (__fastcall **)(HWND, _QWORD))(*(_QWORD *)hWnd[0] + 72LL))(hWnd[0], v51[0]);
          winrt::check_hresult(&v52, v24, (__int64)&v43);
          winrt::param::hstring::hstring((winrt::param::hstring *)v51, *v15);
          v43 = 0;
          v44 = 0LL;
          v25 = (*(__int64 (__fastcall **)(HWND, _QWORD))(*(_QWORD *)hWnd[0] + 88LL))(hWnd[0], v51[0]);
          winrt::check_hresult(&v53, v25, (__int64)&v43);
          v43 = 0;
          v44 = 0LL;
          v26 = (*(__int64 (__fastcall **)(HWND, _QWORD))(*(_QWORD *)hWnd[0] + 104LL))(
                  hWnd[0],
                  *((unsigned int *)this + 4));
          winrt::check_hresult(&v54, v26, (__int64)&v43);
          v43 = 0;
          v44 = 0LL;
          v27 = (*(__int64 (__fastcall **)(HWND, _QWORD))(*(_QWORD *)hWnd[0] + 120LL))(
                  hWnd[0],
                  *((unsigned int *)this + 3));
          winrt::check_hresult(&v55, v27, (__int64)&v43);
          v43 = 0;
          v44 = 0LL;
          v28 = (*(__int64 (__fastcall **)(HWND, _QWORD))(*(_QWORD *)hWnd[0] + 136LL))(hWnd[0], (unsigned int)v42);
          winrt::check_hresult(&v42, v28, (__int64)&v43);
          winrt::param::hstring::hstring((winrt::param::hstring *)v51, v65);
          v43 = 0;
          v44 = 0LL;
          v29 = (*(__int64 (__fastcall **)(HWND, _QWORD))(*(_QWORD *)hWnd[0] + 152LL))(hWnd[0], v51[0]);
          winrt::check_hresult(&v56, v29, (__int64)&v43);
          v30 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this[6] + 528LL))(this[6]);
          v43 = 0;
          v44 = 0LL;
          v31 = *(_QWORD *)hWnd[0];
          LOBYTE(v31) = v30 != 0;
          v32 = (*(__int64 (__fastcall **)(HWND, __int64))(*(_QWORD *)hWnd[0] + 168LL))(hWnd[0], v31);
          winrt::check_hresult(&v57, v32, (__int64)&v43);
          winrt::param::hstring::hstring((winrt::param::hstring *)v51, sz);
          v43 = 0;
          v44 = 0LL;
          v33 = (*(__int64 (__fastcall **)(HWND, _QWORD))(*(_QWORD *)hWnd[0] + 184LL))(hWnd[0], v51[0]);
          winrt::check_hresult((int *)&v48, v33, (__int64)&v43);
          v34 = (unsigned __int16 *)&pszStart;
          if ( v45 )
            v34 = v45;
          winrt::param::hstring::hstring((winrt::param::hstring *)v51, v34);
          v43 = 0;
          v44 = 0LL;
          v35 = (*(__int64 (__fastcall **)(HWND, _QWORD))(*(_QWORD *)hWnd[0] + 200LL))(hWnd[0], v51[0]);
          winrt::check_hresult((int *)&v61, v35, (__int64)&v43);
          v61 = 0LL;
          v36 = *v22;
          v43 = 0;
          v44 = 0LL;
          v37 = (*(__int64 (__fastcall **)(__int64, HWND, struct IInspectable **))(*(_QWORD *)v36 + 48LL))(
                  v36,
                  hWnd[0],
                  &v61);
          winrt::check_hresult((int *)&v62, v37, (__int64)&v43);
          v62 = (struct CAutoplayDeviceData *)v61;
          v38 = (__int64 *)(this + 9);
          winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 9, (__int64 *)&v62);
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v62);
          CAutoPlayParams::_Sniff((CAutoPlayParams *)this);
          v14 = WaitForWinUIAsyncOnSta(this + 9, "volume");
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)hWnd);
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(retaddr, (void *)0x3BF, (int)"shell\\shell32\\autoplay.cpp", v39);
          v42 = wil::ResultFromCaughtException(v40);
          v38 = (__int64 *)((char *)v58 + 72);
          v14 = v42;
          v22 = v59;
          v15 = (const unsigned __int16 *const *)v50;
        }
        v62 = 0LL;
        winrt::Windows::Foundation::IUnknown::operator=(v38, (__int64 *)&v62);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v62);
        v62 = 0LL;
        winrt::Windows::Foundation::IUnknown::operator=(v22, (__int64 *)&v62);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v62);
        v50 = &g_csAutoplayDeviceDataManager;
        CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
        v62 = 0LL;
        if ( (int)CAutoplayDeviceDataManager::GetDeviceData(
                    (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager,
                    *v15,
                    &v62) >= 0 )
          CAutoplayDeviceData::SetAutoPlayExtension(v62, 0LL);
        wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>(&v62);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x380,
          (int)"shell\\shell32\\autoplay.cpp",
          (const char *)(unsigned int)v17);
        wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>(&v62);
      }
      LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
    }
    else
    {
      v14 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x376,
        (int)"shell\\shell32\\autoplay.cpp",
        (const char *)0x80070490LL);
    }
LABEL_19:
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v46);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v45);
    return v14;
  }
  v8 = 865LL;
LABEL_38:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (int)"shell\\shell32\\autoplay.cpp",
    (const char *)(unsigned int)DisplayName);
  return (unsigned int)DisplayName;
}
