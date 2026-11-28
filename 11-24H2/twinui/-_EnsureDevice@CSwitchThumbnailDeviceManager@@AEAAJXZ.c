/*
 * XREFs of ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x18000E3A8
 * Callers:
 *     ??$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18002A600 (--$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPE.c)
 *     ?CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAPEAUISwitchThumbnailFactory@@@Z @ 0x180045930 (-CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_IN.c)
 *     ?PreCacheDCompDeviceWithFlags@CSwitchThumbnailDeviceManager@@UEAAXW4ThumbnailDeviceManagerFlags@@@Z @ 0x1801C3950 (-PreCacheDCompDeviceWithFlags@CSwitchThumbnailDeviceManager@@UEAAXW4ThumbnailDeviceManagerFlags@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x18000D464 (-_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 *     ??$As@UIDXGIDevice@@@?$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDXGIDevice@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000DB50 (--$As@UIDXGIDevice@@@-$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIDXGID.c)
 *     ?_ValidateDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x18000E8D4 (-_ValidateDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 *     Mirror_IsThreadRTL @ 0x18000EAEC (Mirror_IsThreadRTL.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799E0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$MakeAndInitialize@VCDCompThumbnailTimerEventHandler@@UIUIAnimationTimerEventHandler@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUIAnimationTimerEventHandler@@@Z @ 0x1800BB098 (--$MakeAndInitialize@VCDCompThumbnailTimerEventHandler@@UIUIAnimationTimerEventHandler@@$$V@Deta.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18010D0C0 (--$GetActivationFactory@V-$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJP.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?_DestroyDevice@CSwitchThumbnailDeviceManager@@AEAAXXZ @ 0x1801C3B08 (-_DestroyDevice@CSwitchThumbnailDeviceManager@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CSwitchThumbnailDeviceManager::_EnsureDevice(CSwitchThumbnailDeviceManager *this)
{
  int Device; // ebx
  void *v3; // rbx
  __int64 (__fastcall *v4)(void *, __int64, char *); // rsi
  __int64 (__fastcall ***v5)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v6)(_QWORD, GUID *, DWORD *); // rdi
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD, GUID *, char *); // rdi
  char *v9; // rsi
  __int64 (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v11)(_QWORD, GUID *, char *); // rbx
  void *v12; // rcx
  __int64 v13; // rcx
  _QWORD *v14; // rsi
  __int64 (__fastcall ***v15)(_QWORD, GUID *, DWORD *); // rdi
  __int64 (__fastcall *v16)(_QWORD, GUID *, DWORD *); // rbx
  void *pvParam; // [rsp+50h] [rbp-19h] BYREF
  DWORD pcbData[2]; // [rsp+58h] [rbp-11h] BYREF
  __int64 v20; // [rsp+60h] [rbp-9h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, GUID *, DWORD *); // [rsp+68h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+7h] BYREF
  __int64 v23; // [rsp+88h] [rbp+1Fh]

  Device = 0;
  if ( (int)CSwitchThumbnailDeviceManager::_ValidateDevice(this) < 0 )
    CSwitchThumbnailDeviceManager::_DestroyDevice(this);
  if ( !*((_DWORD *)this + 56) )
  {
    LODWORD(pvParam) = 0;
    SystemParametersInfoW(0x1042u, 0, &pvParam, 0);
    *((_BYTE *)this + 256) = (_DWORD)pvParam != 0;
  }
  if ( !*((_QWORD *)this + 13) )
  {
    if ( (*((_BYTE *)this + 260) & 4) == 0 )
    {
      LODWORD(pvParam) = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
      Device = D3D11CreateDevice(
                 0LL,
                 D3D_DRIVER_TYPE_HARDWARE,
                 0LL,
                 0x20u,
                 0LL,
                 0,
                 7u,
                 (ID3D11Device **)this + 14,
                 (D3D_FEATURE_LEVEL *)&pvParam,
                 0LL);
      if ( Device == -2005270523 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
        Device = D3D11CreateDevice(
                   0LL,
                   D3D_DRIVER_TYPE_WARP,
                   0LL,
                   0x20u,
                   0LL,
                   0,
                   7u,
                   (ID3D11Device **)this + 14,
                   (D3D_FEATURE_LEVEL *)&pvParam,
                   0LL);
      }
      if ( Device < 0 )
        goto LABEL_40;
    }
    v20 = 0LL;
    if ( (*((_BYTE *)this + 260) & 4) == 0 )
    {
      Device = Microsoft::WRL::ComPtr<ID3D11Device>::As<IDXGIDevice>(
                 (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 14,
                 &v20);
      if ( Device < 0 )
      {
LABEL_30:
        v13 = v20;
        if ( v20 )
        {
          v20 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        if ( Device >= 0 )
        {
          v14 = (_QWORD *)((char *)this + 144);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
          Device = CoCreateInstance(
                     &CLSID_UIAnimationTimer,
                     0LL,
                     1u,
                     &GUID_6b0efad1_a053_41d6_9085_33a689144665,
                     (LPVOID *)this + 18);
          if ( Device >= 0 )
          {
            *(_QWORD *)pcbData = 0LL;
            v15 = (__int64 (__fastcall ***)(_QWORD, GUID *, DWORD *))*((_QWORD *)this + 17);
            v16 = **v15;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
            Device = v16(v15, &GUID_195509b7_5d5e_4e3e_b278_ee3759b367ad, pcbData);
            if ( Device >= 0 )
            {
              Device = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v14 + 24LL))(
                         *v14,
                         *(_QWORD *)pcbData,
                         1LL);
              if ( Device >= 0 )
              {
                v20 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
                Device = Microsoft::WRL::Details::MakeAndInitialize<CDCompThumbnailTimerEventHandler,IUIAnimationTimerEventHandler,>(&v20);
                if ( Device >= 0 )
                  Device = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v14 + 32LL))(*v14, v20);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
          }
        }
LABEL_40:
        *((_BYTE *)this + 258) = (unsigned int)Mirror_IsThreadRTL() != 0;
        if ( Device >= 0 )
        {
          Device = CSwitchThumbnailDeviceManager::_LoadPVLInfo(this);
          if ( Device >= 0 )
          {
            LODWORD(pvParam) = 0;
            pcbData[0] = 4;
            RegGetValueW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Switcher",
              L"AllowSlowAnimations",
              0x10u,
              0LL,
              &pvParam,
              pcbData);
            *((_BYTE *)this + 257) = (_DWORD)pvParam != 0;
          }
        }
        return (unsigned int)Device;
      }
    }
    pvParam = 0LL;
    if ( (*((_BYTE *)this + 260) & 4) == 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pvParam);
      Device = D2D1CreateFactory(
                 D2D1_FACTORY_TYPE_SINGLE_THREADED,
                 &GUID_94f81a73_9212_4376_9c58_b16a3a0d3992,
                 0LL,
                 &pvParam);
      if ( Device < 0 )
      {
LABEL_28:
        v12 = pvParam;
        if ( pvParam )
        {
          pvParam = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
        }
        goto LABEL_30;
      }
      if ( (*((_BYTE *)this + 260) & 4) == 0 )
      {
        v3 = pvParam;
        v4 = *(__int64 (__fastcall **)(void *, __int64, char *))(*(_QWORD *)pvParam + 136LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
        Device = v4(v3, v20, (char *)this + 120);
      }
    }
    if ( Device >= 0 )
    {
      if ( (*((_BYTE *)this + 260) & 2) != 0 )
      {
        v21 = 0LL;
        v23 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.UI.Composition.Compositor",
          0x22u,
          0x21u);
        Device = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<IActivationFactory>>(v23, &v21);
        if ( Device >= 0 )
        {
          *(_QWORD *)pcbData = 0LL;
          v5 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v21;
          v6 = **v21;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
          Device = v6(v5, &GUID_22118adf_23f1_4801_bcfa_66cbf48cc51b, pcbData);
          if ( Device >= 0 )
          {
            v7 = *(_QWORD *)pcbData;
            v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, char *))(**(_QWORD **)pcbData + 48LL);
            v9 = (char *)this + 128;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
            Device = v8(v7, *((_QWORD *)this + 15), 0LL, &GUID_b403ca50_7f8c_4e83_985f_cc45060036d8, (char *)this + 128);
            if ( Device >= 0 )
            {
              v10 = *(__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))v9;
              v11 = ***(__int64 (__fastcall ****)(_QWORD, GUID *, char *))v9;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
              Device = v11(v10, &GUID_d14b6158_c3fa_4bce_9c1f_b61d8665eab0, (char *)this + 104);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
        }
        v23 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
        Device = DCompositionCreateDevice2(
                   *((_QWORD *)this + 15),
                   &GUID_d14b6158_c3fa_4bce_9c1f_b61d8665eab0,
                   (char *)this + 104);
      }
      if ( Device >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 17);
        Device = CoCreateInstance(
                   &CLSID_UIAnimationManager2,
                   0LL,
                   1u,
                   &GUID_d8b6f7d4_4109_4d3f_acee_879926968cb1,
                   (LPVOID *)this + 17);
        if ( Device >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19);
          Device = CoCreateInstance(
                     &CLSID_UIAnimationTransitionLibrary2,
                     0LL,
                     1u,
                     &GUID_03cfae53_9580_4ee3_b363_2ece51b4af6a,
                     (LPVOID *)this + 19);
        }
      }
    }
    goto LABEL_28;
  }
  return (unsigned int)Device;
}
