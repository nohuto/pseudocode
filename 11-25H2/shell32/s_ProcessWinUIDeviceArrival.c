/*
 * XREFs of s_ProcessWinUIDeviceArrival @ 0x180308258
 * Callers:
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180307BE0 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     __ @ 0x1800A9270 (__.c)
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800DD610 (-InternalAddRef@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft.c)
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x1800DEB5C (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800E4850 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18014ECC0 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x1801D4AE0 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802007BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyBag@@@winrt@@AEAAXXZ @ 0x180226370 (-unconditional_release_ref@-$com_ptr@UIPropertyBag@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??$as@UIAutoPlayManagerExtension@Shell@UI@WindowsUdk@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUIAutoPlayManagerExtension@Shell@UI@WindowsUdk@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x1802FE48C (--$as@UIAutoPlayManagerExtension@Shell@UI@WindowsUdk@winrt@@Utype@-$abi@UIUnknown@Foundation@Win.c)
 *     ??$as@UIInspectable@Foundation@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@4@$0A@@impl@winrt@@YA?AUIInspectable@Foundation@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x1802FE51C (--$as@UIInspectable@Foundation@Windows@winrt@@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@.c)
 *     ??$make_unique@UWinUIDeviceAutoPlayContext@@$$V$0A@@std@@YA?AV?$unique_ptr@UWinUIDeviceAutoPlayContext@@U?$default_delete@UWinUIDeviceAutoPlayContext@@@std@@@0@XZ @ 0x1802FEB0C (--$make_unique@UWinUIDeviceAutoPlayContext@@$$V$0A@@std@@YA-AV-$unique_ptr@UWinUIDeviceAutoPlayC.c)
 *     ??0AutoPlayDeviceInfo@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x1802FED58 (--0AutoPlayDeviceInfo@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@VCAutoplayDeviceData@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1802FF238 (--1-$com_ptr_t@VCAutoplayDeviceData@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$unique_ptr@UWinUIDeviceAutoPlayContext@@U?$default_delete@UWinUIDeviceAutoPlayContext@@@std@@@std@@QEAA@XZ @ 0x1802FF258 (--1-$unique_ptr@UWinUIDeviceAutoPlayContext@@U-$default_delete@UWinUIDeviceAutoPlayContext@@@std.c)
 *     TryCreateAutoPlayExtension @ 0x180303EA0 (TryCreateAutoPlayExtension.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180306954 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4R.c)
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x1803AA4AC (-AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z.c)
 *     ?GetAutoPlayExtension@CAutoplayDeviceData@@QEAA?AV?$com_ptr_t@UIInspectable@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1803AA6F8 (-GetAutoPlayExtension@CAutoplayDeviceData@@QEAA-AV-$com_ptr_t@UIInspectable@@Uerr_returncode_pol.c)
 *     ?SetAutoPlayExtension@CAutoplayDeviceData@@QEAAXPEAUIInspectable@@@Z @ 0x1803AA7BC (-SetAutoPlayExtension@CAutoplayDeviceData@@QEAAXPEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
__int64 __fastcall s_ProcessWinUIDeviceArrival(__int64 a1, int a2, const unsigned __int16 *a3, const WCHAR *a4)
{
  CAutoplayDeviceDataManager *v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  struct IInspectable *v11; // rbx
  struct IUnknown *v12; // rdx
  int v13; // eax
  struct IInspectable *v15; // rbx
  unsigned int v16; // ebx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  __int64 v20; // rdx
  int v21; // eax
  const unsigned __int16 *v22; // rdx
  int v23; // eax
  int v24; // eax
  int v25; // eax
  __int64 *v26; // rbx
  struct IUnknownVtbl **v27; // rdi
  _WORD *v28; // rdx
  char *v29; // rcx
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // r8
  signed int LastError; // eax
  unsigned int v33; // ebx
  int v34; // [rsp+20h] [rbp-118h] BYREF
  __int64 (__fastcall ***v35)(_QWORD, __int64 *, _QWORD **); // [rsp+28h] [rbp-110h] BYREF
  int v36; // [rsp+30h] [rbp-108h] BYREF
  __int128 v37; // [rsp+38h] [rbp-100h]
  struct IInspectable *v38; // [rsp+48h] [rbp-F0h] BYREF
  __int64 (__fastcall ***v39)(_QWORD, void *, _QWORD **); // [rsp+50h] [rbp-E8h] BYREF
  __int64 v40; // [rsp+58h] [rbp-E0h] BYREF
  _QWORD v41[4]; // [rsp+60h] [rbp-D8h] BYREF
  _RTL_CRITICAL_SECTION *v42; // [rsp+80h] [rbp-B8h]
  struct IUnknown v43; // [rsp+88h] [rbp-B0h] BYREF
  void *pData; // [rsp+90h] [rbp-A8h] BYREF
  struct CAutoplayDeviceData *v45; // [rsp+98h] [rbp-A0h] BYREF
  GUID rguid; // [rsp+A0h] [rbp-98h] BYREF
  OLECHAR sz[40]; // [rsp+B0h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl);
  TryCreateAutoPlayExtension(&v35);
  v42 = &g_csAutoplayDeviceDataManager;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
  v45 = 0LL;
  v9 = CAutoplayDeviceDataManager::AddDeviceData(
         v8,
         *(const unsigned __int16 **)(a1 + 24),
         (const struct _GUID *)(a1 + 8),
         &v45);
  v10 = v9;
  if ( v9 == -2147024713 )
  {
    CAutoplayDeviceData::GetAutoPlayExtension(v45, &v38);
    v11 = v38;
    if ( v38 )
    {
      v39 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v38->lpVtbl->AddRef)(v38);
      *winrt::put_abi((winrt *)&v39, v12) = v11;
      winrt::impl::as<winrt::WindowsUdk::UI::Shell::IAutoPlayManagerExtension,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
        &v40,
        v39);
      winrt::param::hstring::hstring((winrt::param::hstring *)v41, *(const unsigned __int16 *const *)(a1 + 24));
      v36 = 0;
      v37 = 0LL;
      v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v40 + 88LL))(v40, v41[0]);
      winrt::check_hresult(&v34, v13, (__int64)&v36);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v40);
      if ( v39 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v39);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v38);
    LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
    wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>(&v45);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v35);
    return 0LL;
  }
  else if ( v9 >= 0 )
  {
    if ( v35 )
    {
      winrt::impl::as<winrt::Windows::Foundation::IInspectable,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
        &v38,
        v35);
      v15 = v38;
      CAutoplayDeviceData::SetAutoPlayExtension(v45, v38);
      if ( v15 )
        winrt::com_ptr<IPropertyBag>::unconditional_release_ref((__int64 *)&v38);
      LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
      v16 = (GetAsyncKeyState(16) >> 31) & 0x21;
      if ( a4 && *a4 )
        v16 |= 4u;
      memset_0(sz, 0, 0x4EuLL);
      rguid = *(GUID *)(a1 + 8);
      if ( !_(&rguid, &GUID_NULL) )
        StringFromGUID2(&rguid, sz, 39);
      winrt::WindowsUdk::UI::Shell::AutoPlayDeviceInfo::AutoPlayDeviceInfo(&v43);
      winrt::param::hstring::hstring((winrt::param::hstring *)v41, *(const unsigned __int16 *const *)(a1 + 24));
      v36 = 0;
      v37 = 0LL;
      v17 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD))v43.lpVtbl->QueryInterface + 7))(
              v43.lpVtbl,
              v41[0]);
      winrt::check_hresult(&v34, v17, (__int64)&v36);
      winrt::param::hstring::hstring((winrt::param::hstring *)v41, sz);
      v36 = 0;
      v37 = 0LL;
      v18 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD))v43.lpVtbl->QueryInterface + 9))(
              v43.lpVtbl,
              v41[0]);
      winrt::check_hresult(&v34, v18, (__int64)&v36);
      v36 = 0;
      v37 = 0LL;
      v19 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD))v43.lpVtbl->QueryInterface + 11))(
              v43.lpVtbl,
              v16);
      winrt::check_hresult(&v34, v19, (__int64)&v36);
      v36 = 0;
      v37 = 0LL;
      LOBYTE(v20) = a2 != 0;
      v21 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, __int64))v43.lpVtbl->QueryInterface + 13))(
              v43.lpVtbl,
              v20);
      winrt::check_hresult(&v34, v21, (__int64)&v36);
      v22 = &pszStart;
      if ( *(_QWORD *)(a1 + 32) )
        v22 = *(const unsigned __int16 **)(a1 + 32);
      winrt::param::hstring::hstring((winrt::param::hstring *)v41, v22);
      v36 = 0;
      v37 = 0LL;
      v23 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD))v43.lpVtbl->QueryInterface + 15))(
              v43.lpVtbl,
              v41[0]);
      winrt::check_hresult(&v34, v23, (__int64)&v36);
      if ( !a3 )
        a3 = &pszStart;
      winrt::param::hstring::hstring((winrt::param::hstring *)v41, a3);
      v36 = 0;
      v37 = 0LL;
      v24 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD))v43.lpVtbl->QueryInterface + 17))(
              v43.lpVtbl,
              v41[0]);
      winrt::check_hresult(&v34, v24, (__int64)&v36);
      if ( !a4 )
        a4 = &pszStart;
      winrt::param::hstring::hstring((winrt::param::hstring *)v41, a4);
      v36 = 0;
      v37 = 0LL;
      v25 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD))v43.lpVtbl->QueryInterface + 19))(
              v43.lpVtbl,
              v41[0]);
      winrt::check_hresult(&v34, v25, (__int64)&v36);
      std::make_unique<WinUIDeviceAutoPlayContext,,0>(&pData);
      v26 = (__int64 *)pData;
      if ( pData != &v35 )
      {
        if ( *(_QWORD *)pData )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)pData);
        *v26 = (__int64)v35;
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(v26);
        v26 = (__int64 *)pData;
      }
      v27 = (struct IUnknownVtbl **)(v26 + 1);
      if ( v26 + 1 != (__int64 *)&v43 )
      {
        if ( *v27 )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v26 + 1);
        *v27 = v43.lpVtbl;
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(v26 + 1);
        v26 = (__int64 *)pData;
      }
      v28 = *(_WORD **)(a1 + 24);
      v29 = (char *)(v26 + 2);
      v30 = -1LL;
      v31 = -1LL;
      do
        ++v31;
      while ( v28[v31] );
      std::wstring::assign(v29, v28, v31);
      do
        ++v30;
      while ( a4[v30] );
      std::wstring::assign((char *)pData + 48, a4, v30);
      *((GUID *)pData + 5) = rguid;
      if ( SHCreateThread((LPTHREAD_START_ROUTINE)WinUIDeviceAutoPlayContext::ThreadProc, pData, 8u, 0LL) )
      {
        pData = 0LL;
        std::unique_ptr<WinUIDeviceAutoPlayContext>::~unique_ptr<WinUIDeviceAutoPlayContext>((WinUIDeviceAutoPlayContext **)&pData);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v43);
        wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>(&v45);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v35);
        return 0LL;
      }
      else
      {
        LastError = GetLastError();
        v33 = LastError;
        if ( LastError > 0 )
          v33 = (unsigned __int16)LastError | 0x80070000;
        v42 = &g_csAutoplayDeviceDataManager;
        CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
        CAutoplayDeviceData::SetAutoPlayExtension(v45, 0LL);
        CAutoplayDeviceDataManager::RemoveUI(&g_AutoplayDeviceDataManager, *(LPCWSTR *)(a1 + 24));
        LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
        std::unique_ptr<WinUIDeviceAutoPlayContext>::~unique_ptr<WinUIDeviceAutoPlayContext>((WinUIDeviceAutoPlayContext **)&pData);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v43);
        wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>(&v45);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v35);
        return v33;
      }
    }
    else
    {
      CAutoplayDeviceDataManager::RemoveUI(&g_AutoplayDeviceDataManager, *(LPCWSTR *)(a1 + 24));
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF20,
        (int)"shell\\shell32\\autoplay.cpp",
        (const char *)0x80004005LL);
      LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
      wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>(&v45);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v35);
      return 2147500037LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF1B,
      (int)"shell\\shell32\\autoplay.cpp",
      (const char *)(unsigned int)v9);
    LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
    wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>(&v45);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v35);
    return v10;
  }
}
