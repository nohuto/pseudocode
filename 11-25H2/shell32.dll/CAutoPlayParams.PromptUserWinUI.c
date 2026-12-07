/*
 * XREFs of ?PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z
 * Callees:
 *     ??$ActivateInstance@UAutoPlayVolumeInfo@Shell@UI@WindowsUdk@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUAutoPlayVolumeInfo@Shell@UI@WindowsUdk@3@XZ
 *     ??$as@UIInspectable@Foundation@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@4@$0A@@impl@winrt@@YA?AUIInspectable@Foundation@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$call@P6A?AUAutoPlayVolumeInfo@Shell@UI@WindowsUdk@winrt@@AEBUIActivationFactory@Foundation@Windows@5@@Z@?$factory_cache_entry@UAutoPlayVolumeInfo@Shell@UI@WindowsUdk@winrt@@UIActivationFactory@Foundation@Windows@5@@impl@winrt@@QEAA?A_P$$QEAP6A?AUAutoPlayVolumeInfo@Shell@UI@WindowsUdk@2@AEBUIActivationFactory@Foundation@Windows@2@@Z@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1?$com_ptr_t@VCAutoplayDeviceData@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_GetRecommendedApp@@YAJPEBGPEAPEAG@Z
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAutoPlayExtension@CAutoplayDeviceData@@QEAAXPEAUIInspectable@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyBag@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     TryCreateAutoPlayExtension
 *     WaitForWinUIAsyncOnSta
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
  signed int v23; // eax
  signed int v24; // eax
  signed int v25; // eax
  signed int v26; // eax
  signed int v27; // eax
  signed int v28; // eax
  signed int v29; // eax
  int v30; // eax
  __int64 v31; // rdx
  signed int v32; // eax
  signed int v33; // eax
  unsigned __int16 *v34; // rdx
  signed int v35; // eax
  __int64 v36; // rcx
  signed int v37; // eax
  __int64 *v38; // rbx
  __int64 v39; // rdx
  __int64 v40; // r8
  const char *v41; // r9
  wil *v42; // rcx
  wil *v43; // rcx
  int v44; // [rsp+20h] [rbp-578h] BYREF
  unsigned int v45; // [rsp+28h] [rbp-570h] BYREF
  __int128 v46; // [rsp+30h] [rbp-568h]
  unsigned __int16 *v47; // [rsp+40h] [rbp-558h] BYREF
  __int64 (__fastcall ***v48)(_QWORD, __int64 *, _QWORD **); // [rsp+48h] [rbp-550h] BYREF
  signed int v49; // [rsp+50h] [rbp-548h] BYREF
  bool *v50; // [rsp+58h] [rbp-540h] BYREF
  __int64 (__fastcall *v51)(const struct winrt::Windows::Foundation::IActivationFactory *); // [rsp+60h] [rbp-538h] BYREF
  _RTL_CRITICAL_SECTION *v52; // [rsp+68h] [rbp-530h]
  _QWORD v53[4]; // [rsp+70h] [rbp-528h] BYREF
  signed int v54; // [rsp+90h] [rbp-508h] BYREF
  signed int v55; // [rsp+94h] [rbp-504h] BYREF
  signed int v56; // [rsp+98h] [rbp-500h] BYREF
  signed int v57; // [rsp+9Ch] [rbp-4FCh] BYREF
  signed int v58; // [rsp+A0h] [rbp-4F8h] BYREF
  signed int v59; // [rsp+A4h] [rbp-4F4h] BYREF
  CAutoPlayParams *v60; // [rsp+A8h] [rbp-4F0h]
  __int64 *v61; // [rsp+B0h] [rbp-4E8h]
  __int64 *v62; // [rsp+B8h] [rbp-4E0h]
  struct IInspectable *v63; // [rsp+C0h] [rbp-4D8h] BYREF
  struct CAutoplayDeviceData *v64; // [rsp+C8h] [rbp-4D0h] BYREF
  HWND hWnd[2]; // [rsp+D0h] [rbp-4C8h] BYREF
  OLECHAR sz[40]; // [rsp+E0h] [rbp-4B8h] BYREF
  unsigned __int16 v67[272]; // [rsp+130h] [rbp-468h] BYREF
  unsigned __int16 v68[256]; // [rsp+350h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+598h] [rbp+0h]

  v50 = a4;
  hWnd[0] = a3;
  v44 = a2;
  v60 = (CAutoPlayParams *)this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl);
  if ( (*((_DWORD *)this + 3) & 0x1FED) == 0 || !CMtPtLocal::CanUseVolume(this[6]) )
  {
    DisplayName = -2147418113;
    v8 = 862LL;
    goto LABEL_38;
  }
  DisplayName = CMountPoint::GetDisplayName(v6, (char *)v68, 0x100u);
  if ( DisplayName >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(CMtPtLocal *, unsigned __int16 *, __int64))(*(_QWORD *)this[6] + 200LL))(
           this[6],
           v67,
           272LL);
    if ( v67[0] )
    {
      v10 = -1LL;
      do
      {
        ++v10;
      }
      while ( v67[v10] );
      DisplayName = StringCchPrintfW(&v67[v10], 272 - v10, L",%d", v9);
      if ( DisplayName < 0 )
      {
        v8 = 874LL;
        goto LABEL_38;
      }
    }
    memset_0(sz, 0, 0x4EuLL);
    v47 = 0LL;
    if ( !_(a5, &GUID_NULL) )
    {
      StringFromGUID2(v11, sz, 39);
      v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v47);
      _GetRecommendedApp(sz, (char **)v12);
    }
    TryCreateAutoPlayExtension(&v48);
    v13 = v48;
    if ( v48 )
    {
      v51 = (__int64 (__fastcall *)(const struct winrt::Windows::Foundation::IActivationFactory *))&g_csAutoplayDeviceDataManager;
      CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
      v64 = 0LL;
      v15 = (const unsigned __int16 *const *)(this + 3);
      v52 = (_RTL_CRITICAL_SECTION *)(this + 3);
      v17 = CAutoplayDeviceDataManager::GetOrAddDeviceData(v16, (WCHAR *)this[3], a5, &v64);
      v14 = v17;
      if ( v17 >= 0 )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl);
        v18 = v64;
        if ( *((_QWORD *)v64 + 68) )
        {
          wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>(&v64);
          LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
          v14 = 1;
          goto LABEL_19;
        }
        try
        {
          winrt::impl::as<winrt::Windows::Foundation::IInspectable,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
            &v63,
            v13);
          CAutoplayDeviceData::SetAutoPlayExtension(v18, v63);
          if ( v63 )
          {
            winrt::com_ptr<IPropertyBag>::unconditional_release_ref((__int64 *)&v63);
          }
          wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>(&v64);
          LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
          v22 = (__int64 *)(this + 8);
          v61 = (__int64 *)(this + 8);
          if ( this + 8 != (CMtPtLocal **)&v48 )
          {
            if ( *v22 )
            {
              winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)this + 8);
            }
            *v22 = (__int64)v13;
            Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef((__int64 *)this + 8);
          }
          if ( hWnd[0] )
          {
            DestroyWindow(hWnd[0]);
            *v50 = 1;
          }
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x38D,
            (__int64)"shell\\shell32\\autoplay.cpp",
            v21);
          v44 = wil::ResultFromCaughtException(v43);
          wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>(&v64);
          LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v48);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v47);
          return (unsigned int)v44;
        }
        try
        {
          v62 = &qword_1807623B8;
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
            v51 = _lambda_82b79800efa05b63b74963b3db59719b_::_lambda_invoker_cdecl_;
            winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::AutoPlayVolumeInfo,winrt::Windows::Foundation::IActivationFactory>::call<winrt::WindowsUdk::UI::Shell::AutoPlayVolumeInfo (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
              v20,
              (__int64)hWnd,
              (void (__fastcall **)(__int64, __int64 *))&v51);
          }
          winrt::param::hstring::hstring((winrt::param::hstring *)v53, v68);
          v45 = 0;
          v46 = 0LL;
          v23 = (*(__int64 (__fastcall **)(HWND, _QWORD))(*(_QWORD *)hWnd[0] + 56LL))(hWnd[0], v53[0]);
          winrt::check_hresult(&v49, v23, &v45);
          winrt::param::hstring::hstring(
            (winrt::param::hstring *)v53,
            *(const unsigned __int16 *const *)(*((_QWORD *)this[6] + 72) + 112LL));
          v45 = 0;
          v46 = 0LL;
          v24 = (*(__int64 (__fastcall **)(HWND, _QWORD))(*(_QWORD *)hWnd[0] + 72LL))(hWnd[0], v53[0]);
          winrt::check_hresult(&v54, v24, &v45);
          winrt::param::hstring::hstring((winrt::param::hstring *)v53, *v15);
          v45 = 0;
          v46 = 0LL;
          v25 = (*(__int64 (__fastcall **)(HWND, _QWORD))(*(_QWORD *)hWnd[0] + 88LL))(hWnd[0], v53[0]);
          winrt::check_hresult(&v55, v25, &v45);
          v45 = 0;
          v46 = 0LL;
          v26 = (*(__int64 (__fastcall **)(HWND, _QWORD))(*(_QWORD *)hWnd[0] + 104LL))(
                  hWnd[0],
                  *((unsigned int *)this + 4));
          winrt::check_hresult(&v56, v26, &v45);
          v45 = 0;
          v46 = 0LL;
          v27 = (*(__int64 (__fastcall **)(HWND, _QWORD))(*(_QWORD *)hWnd[0] + 120LL))(
                  hWnd[0],
                  *((unsigned int *)this + 3));
          winrt::check_hresult(&v57, v27, &v45);
          v45 = 0;
          v46 = 0LL;
          v28 = (*(__int64 (__fastcall **)(HWND, _QWORD))(*(_QWORD *)hWnd[0] + 136LL))(hWnd[0], (unsigned int)v44);
          winrt::check_hresult(&v44, v28, &v45);
          winrt::param::hstring::hstring((winrt::param::hstring *)v53, v67);
          v45 = 0;
          v46 = 0LL;
          v29 = (*(__int64 (__fastcall **)(HWND, _QWORD))(*(_QWORD *)hWnd[0] + 152LL))(hWnd[0], v53[0]);
          winrt::check_hresult(&v58, v29, &v45);
          v30 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this[6] + 528LL))(this[6]);
          v45 = 0;
          v46 = 0LL;
          v31 = *(_QWORD *)hWnd[0];
          LOBYTE(v31) = v30 != 0;
          v32 = (*(__int64 (__fastcall **)(HWND, __int64))(*(_QWORD *)hWnd[0] + 168LL))(hWnd[0], v31);
          winrt::check_hresult(&v59, v32, &v45);
          winrt::param::hstring::hstring((winrt::param::hstring *)v53, sz);
          v45 = 0;
          v46 = 0LL;
          v33 = (*(__int64 (__fastcall **)(HWND, _QWORD))(*(_QWORD *)hWnd[0] + 184LL))(hWnd[0], v53[0]);
          winrt::check_hresult((signed int *)&v50, v33, &v45);
          v34 = (unsigned __int16 *)&pszStart;
          if ( v47 )
          {
            v34 = v47;
          }
          winrt::param::hstring::hstring((winrt::param::hstring *)v53, v34);
          v45 = 0;
          v46 = 0LL;
          v35 = (*(__int64 (__fastcall **)(HWND, _QWORD))(*(_QWORD *)hWnd[0] + 200LL))(hWnd[0], v53[0]);
          winrt::check_hresult((signed int *)&v63, v35, &v45);
          v63 = 0LL;
          v36 = *v22;
          v45 = 0;
          v46 = 0LL;
          v37 = (*(__int64 (__fastcall **)(__int64, HWND, struct IInspectable **))(*(_QWORD *)v36 + 48LL))(
                  v36,
                  hWnd[0],
                  &v63);
          winrt::check_hresult((signed int *)&v64, v37, &v45);
          v64 = (struct CAutoplayDeviceData *)v63;
          v38 = (__int64 *)(this + 9);
          winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 9, (__int64 *)&v64);
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v64);
          CAutoPlayParams::_Sniff((CAutoPlayParams *)this, v39, v40);
          v14 = WaitForWinUIAsyncOnSta((__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 9, "volume");
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)hWnd);
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x3BF,
            (__int64)"shell\\shell32\\autoplay.cpp",
            v41);
          v44 = wil::ResultFromCaughtException(v42);
          v38 = (__int64 *)((char *)v60 + 72);
          v14 = v44;
          v22 = v61;
          v15 = (const unsigned __int16 *const *)v52;
        }
        v64 = 0LL;
        winrt::Windows::Foundation::IUnknown::operator=(v38, (__int64 *)&v64);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v64);
        v64 = 0LL;
        winrt::Windows::Foundation::IUnknown::operator=(v22, (__int64 *)&v64);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v64);
        v52 = &g_csAutoplayDeviceDataManager;
        CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
        v64 = 0LL;
        if ( (int)CAutoplayDeviceDataManager::GetDeviceData(
                    (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager,
                    *v15,
                    &v64) >= 0 )
        {
          CAutoplayDeviceData::SetAutoPlayExtension(v64, 0LL);
        }
        wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>(&v64);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          896LL,
          (__int64)"shell\\shell32\\autoplay.cpp",
          (const char *)(unsigned int)v17);
        wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>(&v64);
      }
      LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
    }
    else
    {
      v14 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        886LL,
        (__int64)"shell\\shell32\\autoplay.cpp",
        (const char *)0x80070490LL);
    }
LABEL_19:
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v48);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v47);
    return v14;
  }
  v8 = 865LL;
LABEL_38:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shell\\shell32\\autoplay.cpp",
    (const char *)(unsigned int)DisplayName);
  return (unsigned int)DisplayName;
}
