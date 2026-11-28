/*
 * XREFs of ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x18002F178
 * Callers:
 *     ?ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z @ 0x1803A81B4 (-ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025150 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18002F100 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_12603dae6e80c2220100b0c8836f21bd_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_12603dae6e80c2220100b0c8836f21bd_@@@Z @ 0x18002F64C (--$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@App.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18002FA1C (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004E83C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$?0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z @ 0x180167C94 (--$-0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _ActivateApplicationForLaunchHelperWithWindowFactory(
        IUnknown *a1,
        const WCHAR *a2,
        const WCHAR *a3,
        const unsigned __int16 *a4,
        int a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8)
{
  const WCHAR *v11; // rbx
  int v12; // eax
  void *v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rcx
  void **v19; // rax
  HRESULT Site; // eax
  __int64 v21; // rdi
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rsi
  __int64 v23; // rbx
  __int64 v25; // [rsp+40h] [rbp-A1h] BYREF
  IUnknown *punkSite; // [rsp+48h] [rbp-99h] BYREF
  __int64 v27; // [rsp+50h] [rbp-91h] BYREF
  HSTRING v28; // [rsp+58h] [rbp-89h] BYREF
  LPVOID pv[3]; // [rsp+60h] [rbp-81h] BYREF
  _QWORD v30[3]; // [rsp+78h] [rbp-69h] BYREF
  _QWORD v31[4]; // [rsp+90h] [rbp-51h] BYREF
  HSTRING string[4]; // [rsp+B0h] [rbp-31h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+47h]

  pv[0] = 0LL;
  pv[1] = (LPVOID)-1LL;
  *a8 = 0;
  pv[2] = (LPVOID)-1LL;
  v11 = (const WCHAR *)a4;
  v12 = ParseAppUserModelId(a4, 0LL, (unsigned __int16 **)pv);
  v13 = pv[0];
  if ( v12 >= 0 )
    v11 = (const WCHAR *)pv[0];
  v25 = 0LL;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)string, v11);
  v28 = string[0];
  if ( !a3 )
    a3 = &pszDefault;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v31, a3);
  v27 = v31[0];
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
  v30[0] = &v27;
  v30[1] = &v28;
  v16 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CLaunchActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_12603dae6e80c2220100b0c8836f21bd_>(
          v15,
          v14,
          &v25,
          v30);
  v17 = v16;
  if ( v16 >= 0 )
  {
    punkSite = 0LL;
    v19 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&punkSite);
    Site = IUnknown_GetSite(a1, &GUID_00000000_0000_0000_c000_000000000046, v19);
    v17 = Site;
    if ( Site >= 0 )
    {
      v21 = v25;
      QueryInterface = a1->__vftable[1].QueryInterface;
      v23 = *(_QWORD *)Windows::Internal::StringReference::StringReference(string, L"Windows.Launch");
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v31, a2);
      v17 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, __int64, __int64, int, _DWORD *))QueryInterface)(
              a1,
              v31[0],
              a7,
              v23,
              v21,
              a5,
              a8);
      IUnknown_SetSite(a1, punkSite);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B,
        (__int64)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp",
        (const char *)(unsigned int)Site);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punkSite);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pv);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22,
      (__int64)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp",
      (const char *)(unsigned int)v16);
    v18 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    if ( v13 )
      CoTaskMemFree(v13);
  }
  return v17;
}
