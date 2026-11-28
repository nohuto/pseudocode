/*
 * XREFs of ?LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x1800C5DB8
 * Callers:
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1802374A8 (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18001E3E0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18001E438 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800203A8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18003DFB8 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD38 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_SetAppId@AppCustomizedMenuMap@@AEAAJPEBG@Z @ 0x1800C6024 (-_SetAppId@AppCustomizedMenuMap@@AEAAJPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::LookupAndSetAppId(AppCustomizedMenuMap *this, CallerIdentity *a2)
{
  unsigned __int16 **v4; // r8
  void *v5; // rbx
  int ImmersiveAppIdFromWindow; // eax
  void *v7; // rbx
  HRESULT Instance; // eax
  __int64 v9; // rsi
  __int64 (__fastcall *v10)(__int64, CallerIdentity *, LPVOID *, _QWORD, _QWORD, _QWORD); // r12
  int v11; // eax
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  LPVOID pv; // [rsp+80h] [rbp+40h] BYREF
  char v18; // [rsp+88h] [rbp+48h] BYREF

  pv = 0LL;
  if ( !IsWindow((HWND)a2) )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x68Au,
      "LookupAndSetAppId: active window not valid");
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
    return 0LL;
  }
  v5 = pv;
  if ( pv )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v18);
    CoTaskMemFree(v5);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v18);
  }
  pv = 0LL;
  ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(a2, (HWND)&pv, v4);
  if ( ImmersiveAppIdFromWindow < 0
    && ImmersiveAppIdFromWindow != -2147023728
    && ImmersiveAppIdFromWindow != -2147024809 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x695u,
      "LookupAndSetAppId: immersiveAppId.hr=0x%08x",
      ImmersiveAppIdFromWindow);
  }
  v7 = pv;
  if ( pv )
    goto LABEL_22;
  if ( !*((_QWORD *)this + 39) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 39);
    Instance = CoCreateInstance(
                 &CLSID_StartMenuCacheAndAppResolver,
                 0LL,
                 3u,
                 &GUID_de25675a_72de_44b4_9373_05170450c140,
                 (LPVOID *)this + 39);
    if ( Instance < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x69E,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)Instance);
    v7 = pv;
  }
  v9 = *((_QWORD *)this + 39);
  if ( v9 )
  {
    v10 = *(__int64 (__fastcall **)(__int64, CallerIdentity *, LPVOID *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v9 + 40LL);
    if ( v7 )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)&v18);
      CoTaskMemFree(v7);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v18);
    }
    pv = 0LL;
    v11 = v10(v9, a2, &pv, 0LL, 0LL, 0LL);
    if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147024809 )
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x6A9u,
        "LookupAndSetAppId: resolverAppId.hr=0x%08x",
        v11);
    v7 = pv;
  }
  if ( v7 )
  {
LABEL_22:
    v12 = AppCustomizedMenuMap::_SetAppId(this, (const unsigned __int16 *)v7);
    v13 = retaddr;
    if ( v12 >= 0 )
      goto LABEL_27;
    v14 = 1712LL;
  }
  else
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x6B5u,
      "LookupAndSetAppId: invalid aumid");
    v12 = AppCustomizedMenuMap::_SetAppId(this, L"Global");
    v13 = retaddr;
    if ( v12 >= 0 )
      goto LABEL_27;
    v14 = 1718LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v13,
    (void *)v14,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)v12);
LABEL_27:
  if ( pv )
    CoTaskMemFree(pv);
  return 0LL;
}
