/*
 * XREFs of ?LoadIconW@CIconLoader@@UEAAJPEAUIApplicationView@@UtagSIZE@@1IPEAUIApplicationViewIconLoaderNotifications@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@AppViewIconLoader@@QEAAJUIconProperties@Multitasking@ComposableShell@Internal@Windows@@PEAUIApplicationView@@PEAUIWriteableBitmap@Imaging@Media@Xaml@UI@6@PEAUIApplicationViewIconLoader@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?CIconLoadingFunctions_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?LoadWindowIcon@@YAJPEAUIWin32ApplicationView@@AEBUtagSIZE@@PEAUIApplicationViewIconLoaderNotifications@@PEAUIIconLoadingFunctions@@@Z
 *     ?LoadWinRTIcon@@YAJPEAUIWinRTApplicationView@@AEBUtagSIZE@@11IPEAUIApplicationViewIconLoaderNotifications@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CIconLoader::LoadIconW(
        CIconLoader *this,
        int (__fastcall ***a2)(struct IApplicationView *, GUID *, CWin32ApplicationView **),
        struct tagSIZE a3,
        struct tagSIZE a4,
        unsigned int a5,
        struct IApplicationViewIconLoaderNotifications *a6)
{
  int (__fastcall *v7)(struct IApplicationView *, GUID *, CWin32ApplicationView **); // rbx
  CWin32ApplicationView **v8; // rax
  const struct _GUID *v9; // rcx
  int Instance; // eax
  unsigned int v11; // ebx
  struct IIconLoadingFunctions *v12; // rcx
  int v13; // eax
  struct IIconLoadingFunctions *v14; // rcx
  __int64 (__fastcall *v15)(struct IApplicationView *, GUID *, __int64 *); // rbx
  __int64 *v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  struct IWinRTApplicationView *v20; // [rsp+30h] [rbp-10h] BYREF
  struct IWin32ApplicationView *v21; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IIconLoadingFunctions *v23; // [rsp+68h] [rbp+28h] BYREF
  struct tagSIZE v24; // [rsp+70h] [rbp+30h] BYREF
  struct tagSIZE v25; // [rsp+78h] [rbp+38h] BYREF

  v25 = a4;
  v24 = a3;
  v21 = 0LL;
  v7 = **a2;
  v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IWin32ApplicationView>>(&v21);
  if ( v7((struct IApplicationView *)a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, v8) < 0 )
  {
    v20 = 0LL;
    v15 = (__int64 (__fastcall *)(struct IApplicationView *, GUID *, __int64 *))**a2;
    v16 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((__int64 *)&v20);
    v17 = v15((struct IApplicationView *)a2, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, v16);
    v11 = v17;
    if ( v17 >= 0 )
    {
      v17 = LoadWinRTIcon(v20, &v24, &v24, &v25, a5, a6);
      v11 = v17;
      if ( v17 >= 0 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v20);
        goto LABEL_17;
      }
      v18 = 136LL;
    }
    else
    {
      v18 = 128LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
      (const char *)(unsigned int)v17);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v20);
    goto LABEL_18;
  }
  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  Instance = CIconLoadingFunctions_CreateInstance(v9, (void **)&v23);
  v11 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      117LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
      (const char *)(unsigned int)Instance);
    v12 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      (*(void (__fastcall **)(struct IIconLoadingFunctions *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    goto LABEL_18;
  }
  v13 = LoadWindowIcon(v21, &v24, a6, v23);
  v11 = v13;
  if ( v13 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
LABEL_17:
    v11 = 0;
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    123LL,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
    (const char *)(unsigned int)v13);
  v14 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(struct IIconLoadingFunctions *))(*(_QWORD *)v14 + 16LL))(v14);
  }
LABEL_18:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v21);
  return v11;
}
