/*
 * XREFs of ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x180266DD0
 * Callers:
 *     ?ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z @ 0x180266150 (-ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTI.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180050D70 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$?0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z @ 0x1801CE158 (--$-0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180229F14 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_12603dae6e80c2220100b0c8836f21bd_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_12603dae6e80c2220100b0c8836f21bd_@@@Z @ 0x180265A50 (--$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@App.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _ActivateApplicationForLaunchHelperWithWindowFactory(
        IUnknown *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8)
{
  int v9; // eax
  unsigned __int16 *v10; // rdx
  __int64 v11; // rdx
  int v12; // ecx
  int v13; // eax
  unsigned int v14; // ebx
  HRESULT Site; // eax
  void *v16; // rdi
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rsi
  HSTRING v18; // rbx
  void *ppv; // [rsp+40h] [rbp-89h] BYREF
  void *v21; // [rsp+48h] [rbp-81h] BYREF
  unsigned __int16 *v22; // [rsp+50h] [rbp-79h] BYREF
  __int64 v23; // [rsp+58h] [rbp-71h]
  __int64 v24; // [rsp+60h] [rbp-69h]
  __int64 v25; // [rsp+68h] [rbp-61h] BYREF
  HSTRING v26; // [rsp+70h] [rbp-59h] BYREF
  _QWORD v27[3]; // [rsp+78h] [rbp-51h] BYREF
  _QWORD v28[4]; // [rsp+90h] [rbp-39h] BYREF
  HSTRING string[4]; // [rsp+B0h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+3Fh]

  v22 = 0LL;
  v23 = 0LL;
  *a8 = 0;
  v24 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  v23 = -1LL;
  v24 = -1LL;
  v9 = ParseAppUserModelId(L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App", 0LL, &v22);
  v21 = 0LL;
  v10 = L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App";
  if ( v9 >= 0 )
    v10 = v22;
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)string,
    (const WCHAR *)v10);
  v26 = string[0];
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)v28,
    (const WCHAR *)L"ms-cxh://RDXRACSKUINCLUSIVE");
  v25 = v28[0];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  v27[0] = &v25;
  v27[1] = &v26;
  v13 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CLaunchActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_12603dae6e80c2220100b0c8836f21bd_>(
          v12,
          v11,
          &v21,
          (__int64)v27);
  v14 = v13;
  if ( v13 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Site = IUnknown_GetSite(a1, &GUID_00000000_0000_0000_c000_000000000046, &ppv);
    v14 = Site;
    if ( Site >= 0 )
    {
      v16 = v21;
      QueryInterface = a1->__vftable[1].QueryInterface;
      v18 = *Windows::Internal::StringReference::StringReference(string, L"Windows.Launch");
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)v28,
        (const WCHAR *)L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App");
      v14 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, HSTRING, void *, _DWORD, _DWORD *))QueryInterface)(
              a1,
              v28[0],
              a7,
              v18,
              v16,
              0,
              a8);
      IUnknown_SetSite(a1, (IUnknown *)ppv);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B,
        (__int64)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp",
        (const char *)(unsigned int)Site);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22,
      (__int64)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp",
      (const char *)(unsigned int)v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  return v14;
}
