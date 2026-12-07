/*
 * XREFs of ?RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopTabletModePolicy@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?ReadPerDesktopStringData@VirtualDesktopPersistence@@AEAAJPEAUIVirtualDesktop@@PEBGPEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall VirtualDesktopPersistence::RestoreVirtualDesktopState(
        VirtualDesktopPersistence *a1,
        int a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5)
{
  __int64 (*v7)(void); // rbx
  CCriticalFailureHandler *v8; // rcx
  int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  char v12; // di
  unsigned __int64 *v13; // rdx
  wil::details::in1diag3 *v14; // rcx
  __int64 v15; // r9
  __int64 v16; // rdx
  struct IVirtualDesktop *v17; // rbx
  char *v18; // rax
  __int64 v19; // rax
  CCriticalFailureHandler *v20; // rcx
  int v21; // ebx
  CCriticalFailureHandler *v22; // rcx
  int v23; // ebx
  __int128 *v24; // rdi
  unsigned __int64 v25; // r14
  __int64 v26; // rbx
  int (__fastcall *v27)(__int64, __int64, _QWORD, const wchar_t *, int, unsigned __int64 *, __int64 *); // rsi
  __int64 v28; // rdx
  unsigned __int64 v29; // rax
  __int128 *v30; // r14
  __int64 (__fastcall *v31)(__int64 *, __int128 *, struct IVirtualDesktop **); // rbx
  CCriticalFailureHandler *v32; // rcx
  int v33; // ebx
  __int64 v34; // rax
  struct IVirtualDesktop *v35; // rbx
  __int64 (__fastcall *v36)(struct IVirtualDesktop *, GUID *, __int64 *); // rsi
  int v37; // eax
  void **v38; // r9
  VirtualDesktopPersistence *v39; // rbx
  __int64 v40; // rbx
  __int64 (__fastcall *v41)(__int64, PVOID); // rsi
  PVOID Reserved1; // rdx
  int v43; // eax
  void **v44; // r9
  __int64 v45; // rbx
  __int64 (__fastcall *v46)(__int64, PVOID); // rsi
  PVOID v47; // rdx
  int v48; // eax
  __int64 v49; // rax
  __int64 (__fastcall *v50)(__int64 *, struct IVirtualDesktop *, PVOID); // rbx
  PVOID v51; // r8
  int v52; // eax
  __int64 (__fastcall *v53)(__int64 *, __int64, __int64, struct IVirtualDesktop **); // rbx
  CCriticalFailureHandler *v54; // rcx
  int v55; // ebx
  int v56[2]; // [rsp+40h] [rbp-118h] BYREF
  struct IVirtualDesktop *v57; // [rsp+48h] [rbp-110h] BYREF
  struct IVirtualDesktop *v58; // [rsp+50h] [rbp-108h] BYREF
  __int64 v59; // [rsp+58h] [rbp-100h] BYREF
  unsigned __int64 v60; // [rsp+60h] [rbp-F8h] BYREF
  int v61; // [rsp+68h] [rbp-F0h]
  __int64 v62; // [rsp+70h] [rbp-E8h] BYREF
  unsigned __int64 v63; // [rsp+78h] [rbp-E0h] BYREF
  void *v64; // [rsp+80h] [rbp-D8h] BYREF
  __int128 *v65; // [rsp+88h] [rbp-D0h] BYREF
  const WCHAR *v66; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v67; // [rsp+98h] [rbp-C0h] BYREF
  unsigned __int64 v68; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 v69; // [rsp+A8h] [rbp-B0h] BYREF
  VirtualDesktopPersistence *v70; // [rsp+B0h] [rbp-A8h]
  unsigned __int64 v71; // [rsp+B8h] [rbp-A0h]
  unsigned __int64 v72; // [rsp+C0h] [rbp-98h]
  __int64 v73; // [rsp+C8h] [rbp-90h]
  __int128 v74; // [rsp+D0h] [rbp-88h]
  HSTRING_HEADER v75; // [rsp+E0h] [rbp-78h] BYREF
  HSTRING_HEADER v76; // [rsp+100h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v67 = a4;
  v61 = a2;
  v70 = a1;
  v73 = a5;
  v59 = 0LL;
  v7 = *(__int64 (**)(void))(*a3 + 368);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
  try
  {
    v9 = v7();
    v56[0] = v9;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v8, v56);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      v9 = v56[0];
    }
    if ( v9 < 0 )
    {
      if ( v9 != -2147024882 && v9 != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v8,
          v56,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
          106);
        v9 = v56[0];
      }
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          106LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
          (const char *)(unsigned int)v9);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
        return (unsigned int)v9;
      }
    }
    v58 = 0LL;
    v60 = 0LL;
    v68 = 0LL;
    v12 = 0;
    v13 = &v60;
    LOBYTE(v13) = 1;
    if ( (*(int (__fastcall **)(_QWORD, unsigned __int64 *, _QWORD, const wchar_t *, int, unsigned __int64 *, unsigned __int64 *))(**((_QWORD **)a1 + 2) + 24LL))(
           *((_QWORD *)a1 + 2),
           v13,
           0LL,
           L"VirtualDesktopIDs",
           3,
           &v60,
           &v68) >= 0 )
    {
      v14 = retaddr;
      if ( v68 )
      {
        v14 = retaddr;
        if ( (v68 & 0xF) == 0 )
        {
          v24 = (__int128 *)v60;
          v60 = 0LL;
          v65 = v24;
          v25 = v68 >> 4;
          v72 = v68 >> 4;
          v74 = *v24;
          v63 = 0LL;
          v69 = 0LL;
          v26 = *((_QWORD *)a1 + 2);
          v27 = *(int (__fastcall **)(__int64, __int64, _QWORD, const wchar_t *, int, unsigned __int64 *, __int64 *))(*(_QWORD *)v26 + 24LL);
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::__private_IsEnabledPreCheck(
            (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VwUpdates>::GetImpl'::`2'::impl,
            3u);
          LOBYTE(v28) = 1;
          if ( v27(v26, v28, 0LL, L"CurrentVirtualDesktop", 3, &v63, &v69) >= 0 )
          {
            if ( v69 == 16 )
            {
              v74 = *(_OWORD *)v63;
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                126LL,
                (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
                (const char *)0x8000FFFFLL);
            }
          }
          v29 = 0LL;
          while ( 1 )
          {
            v71 = v29;
            if ( v29 >= v25 )
            {
              break;
            }
            v30 = &v24[v29];
            v57 = 0LL;
            v31 = *(__int64 (__fastcall **)(__int64 *, __int128 *, struct IVirtualDesktop **))(*a3 + 248);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
            v33 = v31(a3, v30, &v57);
            v56[0] = v33;
            if ( !CRVPrivate::cfhImmersiveShellStartup )
            {
              CCriticalFailureHandler::GetFakeFailure(v32, v56);
              CRVPrivate::cfhImmersiveShellStartup = 1;
              v33 = v56[0];
            }
            if ( v33 < 0 )
            {
              if ( v33 != -2147024882 && v33 != -2144862209 )
              {
                CCriticalFailureHandler::HandleFailure(
                  v32,
                  v56,
                  L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
                  135);
                v33 = v56[0];
              }
              if ( v33 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  135LL,
                  (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
                  (const char *)(unsigned int)v33);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
                CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v63);
                CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v65);
                CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v60);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
                return (unsigned int)v33;
              }
            }
            v34 = *(_QWORD *)v30 - v74;
            if ( *(_QWORD *)v30 == (_QWORD)v74 )
            {
              v34 = *((_QWORD *)v30 + 1) - *((_QWORD *)&v74 + 1);
            }
            if ( !v34 )
            {
              Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v58, &v57);
            }
            v62 = 0LL;
            v35 = v57;
            v36 = **(__int64 (__fastcall ***)(struct IVirtualDesktop *, GUID *, __int64 *))v57;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
            v37 = v36(v35, &GUID_c9be252c_e386_425e_b33c_ca422112f51f, &v62);
            if ( v37 >= 0 )
            {
              v64 = 0LL;
              v38 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v64);
              v39 = v70;
              if ( (int)VirtualDesktopPersistence::ReadPerDesktopStringData(v70, v57, L"Name", (unsigned __int16 **)v38) >= 0 )
              {
                v40 = v62;
                v41 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v62 + 24LL);
                *(_QWORD *)v56 = v64;
                Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v75, (const WCHAR **)v56)[1].Reserved.Reserved1;
                v43 = v41(v40, Reserved1);
                if ( v43 < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    147LL,
                    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
                    (const char *)(unsigned int)v43);
                }
                v39 = v70;
              }
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::__private_IsEnabledPreCheck(
                (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VwUpdates>::GetImpl'::`2'::impl,
                3u);
              *(_QWORD *)v56 = 0LL;
              v44 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)v56);
              if ( (int)VirtualDesktopPersistence::ReadPerDesktopStringData(
                          v39,
                          v57,
                          L"Wallpaper",
                          (unsigned __int16 **)v44) >= 0 )
              {
                v45 = v62;
                v46 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v62 + 40LL);
                v66 = *(const WCHAR **)v56;
                v47 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v75, &v66)[1].Reserved.Reserved1;
                v48 = v46(v45, v47);
                if ( v48 < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    155LL,
                    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
                    (const char *)(unsigned int)v48);
                }
                v49 = *(_QWORD *)v30 - v74;
                if ( *(_QWORD *)v30 == (_QWORD)v74 )
                {
                  v49 = *((_QWORD *)v30 + 1) - *((_QWORD *)&v74 + 1);
                }
                if ( !v49 )
                {
                  v50 = *(__int64 (__fastcall **)(__int64 *, struct IVirtualDesktop *, PVOID))(*a3 + 136);
                  v66 = *(const WCHAR **)v56;
                  v51 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v76, &v66)[1].Reserved.Reserved1;
                  v52 = v50(a3, v57, v51);
                  if ( v52 < 0 )
                  {
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      158LL,
                      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
                      (const char *)(unsigned int)v52);
                  }
                }
              }
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)v56);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v64);
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                142LL,
                (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
                (const char *)(unsigned int)v37);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
            v29 = v71 + 1;
            v25 = v72;
          }
          if ( !v58 )
          {
            v53 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64, struct IVirtualDesktop **))(*a3 + 384);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
            v55 = v53(a3, v59, 5LL, &v58);
            v56[0] = v55;
            if ( !CRVPrivate::cfhImmersiveShellStartup )
            {
              CCriticalFailureHandler::GetFakeFailure(v54, v56);
              CRVPrivate::cfhImmersiveShellStartup = 1;
              v55 = v56[0];
            }
            if ( v55 < 0 )
            {
              if ( v55 != -2147024882 && v55 != -2144862209 )
              {
                CCriticalFailureHandler::HandleFailure(
                  v54,
                  v56,
                  L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
                  170);
                v55 = v56[0];
              }
              if ( v55 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  170LL,
                  (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
                  (const char *)(unsigned int)v55);
                CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v63);
                CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v65);
                CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v60);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
                return (unsigned int)v55;
              }
            }
          }
          v12 = 1;
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v63);
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v65);
          goto LABEL_15;
        }
        v15 = 2147549183LL;
        v16 = 117LL;
      }
      else
      {
        v15 = 2147943568LL;
        v16 = 116LL;
      }
      wil::details::in1diag3::_Log_Hr(
        v14,
        v16,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
        (const char *)v15);
    }
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v58, &v59);
LABEL_15:
    v17 = v58;
    v57 = v58;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v57);
    if ( v61 == 1 )
    {
      v18 = (char *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v67 + 96LL))(v67, &v67);
      Microsoft::WRL::ComPtr<IClassicWindow>::operator=((__int64 *)&v57, v18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
      v17 = v57;
    }
    v19 = *a3;
    if ( v12 )
    {
      v21 = (*(__int64 (__fastcall **)(__int64 *, __int64, struct IVirtualDesktop *))(v19 + 256))(a3, v59, v17);
      v56[0] = v21;
      if ( !CRVPrivate::cfhImmersiveShellStartup )
      {
        CCriticalFailureHandler::GetFakeFailure(v20, v56);
        CRVPrivate::cfhImmersiveShellStartup = 1;
        v21 = v56[0];
      }
      if ( v21 < 0 )
      {
        if ( v21 != -2147024882 && v21 != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(
            v20,
            v56,
            L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
            192);
          v21 = v56[0];
        }
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            192LL,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
            (const char *)(unsigned int)v21);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v60);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
          return (unsigned int)v21;
        }
      }
    }
    else
    {
      v23 = (*(__int64 (__fastcall **)(__int64 *, struct IVirtualDesktop *))(v19 + 264))(a3, v17);
      v56[0] = v23;
      if ( !CRVPrivate::cfhImmersiveShellStartup )
      {
        CCriticalFailureHandler::GetFakeFailure(v22, v56);
        CRVPrivate::cfhImmersiveShellStartup = 1;
        v23 = v56[0];
      }
      if ( v23 < 0 )
      {
        if ( v23 != -2147024882 && v23 != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(
            v22,
            v56,
            L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
            196);
          v23 = v56[0];
        }
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            196LL,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
            (const char *)(unsigned int)v23);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v60);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
          return (unsigned int)v23;
        }
      }
    }
    if ( v73 )
    {
      (*(void (__fastcall **)(__int64, struct IVirtualDesktop *))(*(_QWORD *)v73 + 40LL))(v73, v58);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v60);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xCD,
                           (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
                           v10);
  }
  return result;
}
