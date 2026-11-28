/*
 * XREFs of ?Initialize@CImmersiveSplashScreen@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x1803491F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z @ 0x1800C6474 (-IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveSplashScreen::Initialize(
        CImmersiveSplashScreen *this,
        const WCHAR *a2,
        const struct tagRECT *a3)
{
  HRESULT v5; // eax
  HRESULT Instance; // ebx
  HRESULT v7; // eax
  void *v8; // rbx
  __int64 (__fastcall *v9)(void *, __int64, const WCHAR *); // rdi
  HRESULT Service; // eax
  __int64 v11; // rdx
  _QWORD *v13; // rdi
  __int64 v14; // rdx
  IUnknown *v15; // [rsp+30h] [rbp-10h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  void *ppvOut; // [rsp+78h] [rbp+38h] BYREF

  if ( CallerIdentity::IsShellExperienceAppId(a2, (const unsigned __int16 *)a2) )
  {
    v13 = (_QWORD *)((char *)this + 48);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
    Instance = CoCreateInstance(
                 &CLSID_SplashScreenEvents,
                 0LL,
                 1u,
                 &GUID_0e8c8da1_11b5_4fad_975a_14f51015e07a,
                 (LPVOID *)this + 6);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 32LL))(*v13);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 24LL))(*v13);
        if ( Instance >= 0 )
          return 0LL;
        v14 = 73LL;
      }
      else
      {
        v14 = 72LL;
      }
    }
    else
    {
      v14 = 71LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  punk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  v5 = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, (LPVOID *)&punk);
  Instance = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35,
      (__int64)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
      (const char *)(unsigned int)v5);
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    return (unsigned int)Instance;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  v7 = IUnknown_QueryService(punk, &IID_IAppViewManager, &GUID_f81a7068_dd6a_4e0f_89cb_c0040f4c5086, &ppvOut);
  Instance = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39,
      (__int64)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
      (const char *)(unsigned int)v7);
LABEL_11:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_12;
  }
  v15 = 0LL;
  v8 = ppvOut;
  v9 = *(__int64 (__fastcall **)(void *, __int64, const WCHAR *))(*(_QWORD *)ppvOut + 56LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  Service = v9(v8, 1LL, a2);
  Instance = Service;
  if ( Service < 0 )
  {
    v11 = 61LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
      (const char *)(unsigned int)Service);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
    goto LABEL_11;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 7);
  Service = IUnknown_QueryService(
              v15,
              &GUID_0e0da070_2224_4934_8090_041f7ff223eb,
              &GUID_0e0da070_2224_4934_8090_041f7ff223eb,
              (void **)this + 7);
  Instance = Service;
  if ( Service < 0 )
  {
    v11 = 65LL;
    goto LABEL_10;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  return 0LL;
}
