/*
 * XREFs of ?PromptUser@CProximityParams@@QEAAJPEBG@Z @ 0x180302404
 * Callers:
 *     ?_StartDirectAutoPlay@@YAJPEBG@Z @ 0x180306884 (-_StartDirectAutoPlay@@YAJPEBG@Z.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800AFC1C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800E0AA8 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18014ECC0 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802007BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     WPP_SF_ @ 0x18025B67C (WPP_SF_.c)
 *     ??$ActivateInstance@UAutoPlayContentReceivedInfo@Shell@UI@WindowsUdk@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUAutoPlayContentReceivedInfo@Shell@UI@WindowsUdk@3@XZ @ 0x1802FDD18 (--$ActivateInstance@UAutoPlayContentReceivedInfo@Shell@UI@WindowsUdk@winrt@@@IActivationFactory@.c)
 *     ??$call@P6A?AUAutoPlayContentReceivedInfo@Shell@UI@WindowsUdk@winrt@@AEBUIActivationFactory@Foundation@Windows@5@@Z@?$factory_cache_entry@UAutoPlayContentReceivedInfo@Shell@UI@WindowsUdk@winrt@@UIActivationFactory@Foundation@Windows@5@@impl@winrt@@QEAA?A_P$$QEAP6A?AUAutoPlayContentReceivedInfo@Shell@UI@WindowsUdk@2@AEBUIActivationFactory@Foundation@Windows@2@@Z@Z @ 0x1802FE6E4 (--$call@P6A-AUAutoPlayContentReceivedInfo@Shell@UI@WindowsUdk@winrt@@AEBUIActivationFactory@Foun.c)
 *     ?CreateAndGiveWindowForeground@@YAJPEAPEAUHWND__@@@Z @ 0x1802FFC98 (-CreateAndGiveWindowForeground@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?SniffComplete@?$consume_WindowsUdk_UI_Shell_IAutoPlayManagerExtension@UIAutoPlayManagerExtension@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4AutoPlayContentTypes@Shell@UI@WindowsUdk@3@@Z @ 0x180303CB4 (-SniffComplete@-$consume_WindowsUdk_UI_Shell_IAutoPlayManagerExtension@UIAutoPlayManagerExtensio.c)
 *     TryCreateAutoPlayExtension @ 0x180303EA0 (TryCreateAutoPlayExtension.c)
 *     WaitForWinUIAsyncOnSta @ 0x180304128 (WaitForWinUIAsyncOnSta.c)
 *     ?_SniffPath@CProximityParams@@AEAAJPEBG@Z @ 0x1803066A4 (-_SniffPath@CProximityParams@@AEAAJPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NXZ @ 0x1803069B8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProximityParams::PromptUser(CProximityParams *this, const unsigned __int16 *a2)
{
  int v4; // edi
  __int64 *v5; // rax
  __int64 *v6; // r14
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // eax
  const char *v16; // r9
  _QWORD *v17; // r14
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  wil *v23; // rcx
  int v24; // [rsp+30h] [rbp-2C8h] BYREF
  __int128 v25; // [rsp+38h] [rbp-2C0h]
  __int64 *v26; // [rsp+48h] [rbp-2B0h]
  _QWORD v27[4]; // [rsp+50h] [rbp-2A8h] BYREF
  HWND hWnd; // [rsp+70h] [rbp-288h] BYREF
  DWORD pcbData; // [rsp+78h] [rbp-280h] BYREF
  DWORD pdwType; // [rsp+7Ch] [rbp-27Ch] BYREF
  struct IUnknown v31; // [rsp+80h] [rbp-278h] BYREF
  CLSID pclsid; // [rsp+88h] [rbp-270h] BYREF
  _BYTE v33[16]; // [rsp+98h] [rbp-260h] BYREF
  _BYTE v34[24]; // [rsp+A8h] [rbp-250h] BYREF
  WCHAR psz[264]; // [rsp+C0h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+0h]

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids);
  v4 = -2147418113;
  if ( a2 )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl) )
    {
      v5 = (__int64 *)TryCreateAutoPlayExtension(&hWnd);
      v6 = (__int64 *)((char *)this + 24);
      *(_QWORD *)&pclsid.Data1 = (char *)this + 24;
      winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 3, v5);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&hWnd);
      if ( *((_QWORD *)this + 3) )
      {
        try
        {
          v26 = &qword_1807623D8;
          _InterlockedIncrement64(&qword_1807623D8);
          if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::AutoPlayContentReceivedInfo,winrt::Windows::Foundation::IActivationFactory> )
          {
            winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::WindowsUdk::UI::Shell::AutoPlayContentReceivedInfo>(
              &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::AutoPlayContentReceivedInfo,winrt::Windows::Foundation::IActivationFactory>,
              &v31);
            _InterlockedDecrement64(&qword_1807623D8);
          }
          else
          {
            _InterlockedDecrement64(&qword_1807623D8);
            hWnd = (HWND)_lambda_26b7a3a778a6f2d301bdae728918b5e6_::_lambda_invoker_cdecl_;
            winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::AutoPlayContentReceivedInfo,winrt::Windows::Foundation::IActivationFactory>::call<winrt::WindowsUdk::UI::Shell::AutoPlayContentReceivedInfo (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
              v7,
              (__int64)&v31,
              (void (__fastcall **)(__int64, __int64 *))&hWnd);
          }
          winrt::param::hstring::hstring((winrt::param::hstring *)v27, a2);
          v24 = 0;
          v25 = 0LL;
          v8 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD))v31.lpVtbl->QueryInterface + 7))(
                 v31.lpVtbl,
                 v27[0]);
          winrt::check_hresult((int *)&pdwType, v8, (__int64)&v24);
          hWnd = 0LL;
          v9 = *v6;
          v24 = 0;
          v25 = 0LL;
          v10 = (*(__int64 (__fastcall **)(__int64, struct IUnknownVtbl *, HWND *))(*(_QWORD *)v9 + 64LL))(
                  v9,
                  v31.lpVtbl,
                  &hWnd);
          winrt::check_hresult((int *)&pcbData, v10, (__int64)&v24);
          winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 4, (__int64 *)&hWnd);
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&hWnd);
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              v11,
              &Shell32_AutoPlay_Proximity_Sniff_Start,
              v12,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v34);
          v4 = CProximityParams::_SniffPath(this, a2);
          pcbData = *((_DWORD *)this + 3);
          winrt::impl::consume_WindowsUdk_UI_Shell_IAutoPlayManagerExtension<winrt::WindowsUdk::UI::Shell::IAutoPlayManagerExtension>::SniffComplete(
            (char *)this + 24,
            &pcbData);
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              v13,
              &Shell32_AutoPlay_Proximity_Sniff_Stop,
              v14,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v33);
          v15 = WaitForWinUIAsyncOnSta((char *)this + 32, "proximity");
          if ( v15 < 0 )
            v4 = v15;
          hWnd = 0LL;
          winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 4, (__int64 *)&hWnd);
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&hWnd);
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v31);
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(retaddr, (void *)0xA84, (int)"shell\\shell32\\autoplay.cpp", v16);
          pcbData = wil::ResultFromCaughtException(v23);
          v4 = pcbData;
          v6 = *(__int64 **)&pclsid.Data1;
        }
        hWnd = 0LL;
        winrt::Windows::Foundation::IUnknown::operator=(v6, (__int64 *)&hWnd);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&hWnd);
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
    else
    {
      memset_0(psz, 0, 0x208uLL);
      pdwType = 0;
      pcbData = 520;
      v4 = SHGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
             0LL,
             &pdwType,
             psz,
             &pcbData);
      if ( v4 >= 0 )
      {
        hWnd = 0LL;
        v4 = CreateAndGiveWindowForeground(&hWnd);
        if ( v4 >= 0 )
        {
          pclsid = 0LL;
          SHCLSIDFromString(psz, &pclsid);
          v17 = (_QWORD *)((char *)this + 16);
          v4 = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_4d0bbc56_877f_463a_8252_8853f813470f, (LPVOID *)this + 2);
          if ( v4 < 0 )
          {
            DestroyWindow(hWnd);
          }
          else
          {
            v4 = (*(__int64 (__fastcall **)(_QWORD, _RTL_RUN_ONCE *, const unsigned __int16 *, HWND))(*(_QWORD *)*v17 + 40LL))(
                   *v17,
                   &g_AutoplayDeviceDataManager,
                   a2,
                   hWnd);
            if ( v4 < 0 )
              goto LABEL_29;
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
              McGenEventWrite_EtwEventWriteTransfer(
                v18,
                &Shell32_AutoPlay_Proximity_Sniff_Start,
                v19,
                1u,
                (PEVENT_DATA_DESCRIPTOR)v33);
            v4 = CProximityParams::_SniffPath(this, a2);
            (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v17 + 72LL))(*v17, *((unsigned int *)this + 3));
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
              McGenEventWrite_EtwEventWriteTransfer(
                v20,
                &Shell32_AutoPlay_Proximity_Sniff_Stop,
                v21,
                1u,
                (PEVENT_DATA_DESCRIPTOR)v33);
            if ( v4 < 0 )
LABEL_29:
              ATL::AtlComPtrAssign((struct IUnknown **)this + 2, 0LL);
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
