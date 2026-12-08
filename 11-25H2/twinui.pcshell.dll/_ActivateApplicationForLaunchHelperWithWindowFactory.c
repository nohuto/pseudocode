/*
 * XREFs of ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z
 * Callers:
 *     ?ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z
 * Callees:
 *     ??$?0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z
 *     ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_12603dae6e80c2220100b0c8836f21bd_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_12603dae6e80c2220100b0c8836f21bd_@@@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchToMonitor@@AEAPEAUHMONITOR__@@$$QEAPEAUIUnknown@@@Z
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall _ActivateApplicationForLaunchHelperWithWindowFactory(
        IUnknown *a1,
        unsigned __int16 *a2,
        const WCHAR *a3,
        char *a4,
        int a5,
        void *a6,
        __int64 a7,
        _DWORD *a8)
{
  _DWORD *v9; // r13
  unsigned __int64 v11; // rbx
  const WCHAR *v12; // r12
  unsigned __int64 v13; // rdi
  __int64 v14; // rdx
  int v15; // ecx
  int v16; // eax
  unsigned int v17; // ebx
  __int64 *v19; // rax
  HRESULT Site; // eax
  const unsigned __int16 *v21; // rdx
  __int64 v22; // rdi
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rsi
  HSTRING v24; // rbx
  int v25; // eax
  __int64 v26; // rdx
  IUnknown *v27; // [rsp+40h] [rbp-A9h] BYREF
  IUnknown *punkSite; // [rsp+48h] [rbp-A1h] BYREF
  __int64 v29; // [rsp+50h] [rbp-99h] BYREF
  struct IUnknown *v30; // [rsp+58h] [rbp-91h] BYREF
  PCWSTR sourceString[3]; // [rsp+60h] [rbp-89h] BYREF
  unsigned __int16 *v32; // [rsp+78h] [rbp-71h]
  __int64 v33; // [rsp+80h] [rbp-69h]
  _QWORD v34[3]; // [rsp+88h] [rbp-61h] BYREF
  HSTRING v35; // [rsp+A0h] [rbp-49h] BYREF
  HSTRING_HEADER v36; // [rsp+A8h] [rbp-41h] BYREF
  HSTRING string; // [rsp+C0h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+C8h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+3Fh]

  v9 = a8;
  v32 = a2;
  v33 = a7;
  v11 = -1LL;
  sourceString[0] = 0LL;
  *a8 = 0;
  sourceString[1] = (PCWSTR)-1LL;
  v12 = (const WCHAR *)a4;
  sourceString[2] = (PCWSTR)-1LL;
  v29 = 0LL;
  v13 = -1LL;
  if ( (int)ParseAppUserModelId(a4, 0LL, (unsigned __int16 **)sourceString) >= 0 )
  {
    v12 = sourceString[0];
  }
  do
  {
    ++v13;
  }
  while ( v12[v13] );
  if ( v13 > 0xFFFFFFFF )
  {
    LODWORD(v13) = -1;
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  WindowsCreateStringReference(v12, v13, &hstringHeader, &string);
  v30 = (struct IUnknown *)string;
  if ( !a3 )
  {
    a3 = &pvData;
  }
  do
  {
    ++v11;
  }
  while ( a3[v11] );
  if ( v11 > 0xFFFFFFFF )
  {
    LODWORD(v11) = -1;
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  WindowsCreateStringReference(a3, v11, &v36, &v35);
  v27 = (IUnknown *)v35;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&v29);
  v34[0] = &v27;
  v34[1] = &v30;
  v16 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CLaunchActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_12603dae6e80c2220100b0c8836f21bd_>(
          v15,
          v14,
          &v29,
          (__int64)v34);
  v17 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      34LL,
      (__int64)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_13;
  }
  punkSite = 0LL;
  v19 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)&punkSite);
  Site = IUnknown_GetSite(a1, &GUID_00000000_0000_0000_c000_000000000046, (void **)v19);
  v17 = Site;
  if ( Site < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      43LL,
      (__int64)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp",
      (const char *)(unsigned int)Site);
    goto LABEL_25;
  }
  if ( a6 )
  {
    v30 = punkSite;
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v27);
    v25 = Microsoft::WRL::Details::MakeAndInitialize<CLaunchToMonitor,CLaunchToMonitor,HMONITOR__ * &,IUnknown *>(
            (RTL_SRWLOCK **)&v27,
            &a6,
            &v30);
    v17 = v25;
    if ( v25 >= 0 )
    {
      v25 = IUnknown_SetSite(a1, v27);
      v17 = v25;
      if ( v25 >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v27);
        goto LABEL_18;
      }
      v26 = 55LL;
    }
    else
    {
      v26 = 54LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v26,
      (__int64)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp",
      (const char *)(unsigned int)v25);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v27);
    IUnknown_SetSite(a1, punkSite);
LABEL_25:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punkSite);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&v29);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)sourceString);
    return v17;
  }
LABEL_18:
  v22 = v29;
  QueryInterface = a1->lpVtbl[1].QueryInterface;
  v24 = *Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[15])v21);
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&v35, v32);
  v17 = ((__int64 (__fastcall *)(IUnknown *, HSTRING, __int64, HSTRING, __int64, int, _DWORD *))QueryInterface)(
          a1,
          v35,
          v33,
          v24,
          v22,
          a5,
          v9);
  IUnknown_SetSite(a1, punkSite);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punkSite);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&v29);
  if ( sourceString[0] )
  {
    CoTaskMemFree((LPVOID)sourceString[0]);
  }
  return v17;
}
