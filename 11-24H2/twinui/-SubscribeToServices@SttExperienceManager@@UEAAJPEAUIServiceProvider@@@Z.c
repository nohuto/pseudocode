/*
 * XREFs of ?SubscribeToServices@SttExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180032970
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x180027930 (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z @ 0x18003270C (-AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD524 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIViewWrapper.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800F7810 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SttExperienceManager::SubscribeToServices(SttExperienceManager *this, struct IServiceProvider *a2)
{
  char *v4; // rbx
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, GUID *, GUID *, char *); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  _OWORD *v10; // rax
  int v11; // edx
  unsigned int v12; // r8d
  _OWORD *v13; // rsi
  const WCHAR *v14; // rdi
  unsigned __int64 v15; // r14
  unsigned __int64 v16; // rbx
  unsigned int v17; // eax
  UINT32 v18; // edx
  HRESULT v19; // eax
  int v20; // edx
  unsigned int v21; // r8d
  int v22; // eax
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  int v24; // eax
  HRESULT (__cdecl *v25)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v26; // eax
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, _QWORD, SID *, GUID *, char *); // rdi
  int v29; // eax
  __int64 v30; // rcx
  int v31; // eax
  _OWORD *v32; // rax
  int v33; // edx
  unsigned int v34; // r8d
  _OWORD *v35; // rbx
  __int64 v36; // r12
  __int64 (__fastcall *v37)(__int64, _OWORD *, HSTRING, _QWORD, char *); // r13
  const WCHAR *v38; // rdi
  unsigned int v39; // eax
  UINT32 v40; // edx
  HRESULT v41; // eax
  int v42; // edx
  unsigned int v43; // r8d
  int v44; // eax
  __int64 v45; // rcx
  __int64 v46; // [rsp+30h] [rbp-50h] BYREF
  __int128 v47; // [rsp+38h] [rbp-48h]
  __int64 v48; // [rsp+48h] [rbp-38h]
  __int64 v49; // [rsp+50h] [rbp-30h]
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  HSTRING string; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v4 = (char *)this + 168;
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)this + 21, (__int64)a2);
  v5 = *(_QWORD *)v4;
  v6 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(**(_QWORD **)v4 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  v7 = v6(v5, &SID_ViewEventDispatcher, &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e, (char *)this + 184);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x360,
      (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  *(_QWORD *)&v47 = (char *)this - 48;
  *((_QWORD *)&v47 + 1) = SttExperienceManager::OnViewEvent;
  LODWORD(v48) = 0;
  HIDWORD(v48) = (unsigned __int64)SttExperienceManager::OnViewEvent >> 32;
  v10 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v10;
  if ( v10 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>(v10);
    v13[1] = v47;
    *((_QWORD *)v13 + 4) = v48;
    *(_QWORD *)v13 = &Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>::*)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,_lambda_d69d11caea55c1f517163be4da6e2779_,-1,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>::`vftable';
  }
  else
  {
    v13 = 0LL;
  }
  v49 = *((_QWORD *)this + 23);
  *(_QWORD *)&v47 = *(_QWORD *)(*(_QWORD *)v49 + 48LL);
  string = 0LL;
  v14 = c_AppId;
  v15 = -1LL;
  v16 = -1LL;
  do
    ++v16;
  while ( c_AppId[v16] );
  if ( v16 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v11, v12);
    JUMPOUT(0x180032E92LL);
  }
  v17 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v16, v11, v12);
  v18 = v17 - 1;
  if ( (unsigned int)v16 < v17 )
    v18 = v16;
  v19 = WindowsCreateStringReference(v14, v18, &hstringHeader, &string);
  if ( v19 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v19, v20, v21);
    __debugbreak();
  }
  v22 = ((__int64 (__fastcall *)(__int64, _OWORD *, HSTRING, _QWORD, char *))v47)(
          v49,
          v13,
          string,
          0LL,
          (char *)this + 216);
  v8 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36D,
      (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      (const char *)(unsigned int)v22);
    if ( v13 )
      (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v13 + 16LL))(v13);
    return v8;
  }
  QueryService = a2->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 17);
  v24 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
          a2,
          &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
          &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
          (char *)this + 136);
  v8 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x370,
      (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      (const char *)(unsigned int)v24);
    if ( v13 )
      (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v13 + 16LL))(v13);
    return v8;
  }
  v46 = 0LL;
  v25 = a2->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v46);
  v26 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v25)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
          &v46);
  v8 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x374,
      (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      (const char *)(unsigned int)v26);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v46);
    if ( v13 )
      (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v13 + 16LL))(v13);
    return v8;
  }
  v27 = v46;
  v28 = *(__int64 (__fastcall **)(__int64, _QWORD, SID *, GUID *, char *))(*(_QWORD *)v46 + 72LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 19);
  v29 = v28(v27, 0LL, &SID_ImmersiveLayout, &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c, (char *)this + 152);
  v8 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x375,
      (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      (const char *)(unsigned int)v29);
    v30 = v46;
    if ( v46 )
    {
      v46 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    }
    if ( v13 )
      (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v13 + 16LL))(v13);
    return v8;
  }
  v31 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(**((_QWORD **)this + 19) + 40LL))(
          *((_QWORD *)this + 19),
          10LL,
          ((unsigned __int64)this + 72) & -(__int64)(this != (SttExperienceManager *)48),
          (char *)this + 200);
  v8 = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x37C,
      (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      (const char *)(unsigned int)v31);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v46);
    if ( v13 )
      (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v13 + 16LL))(v13);
    return v8;
  }
  *(_QWORD *)&v47 = (char *)this - 48;
  *((_QWORD *)&v47 + 1) = SttExperienceManager::OnPluginAppViewEvent;
  LODWORD(v48) = 0;
  HIDWORD(v48) = (unsigned __int64)SttExperienceManager::OnPluginAppViewEvent >> 32;
  v32 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v35 = v32;
  if ( v32 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>(v32);
    v35[1] = v47;
    *((_QWORD *)v35 + 4) = v48;
    *(_QWORD *)v35 = &Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>::*)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,_lambda_d69d11caea55c1f517163be4da6e2779_,-1,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>::`vftable';
  }
  else
  {
    v35 = 0LL;
  }
  v36 = *((_QWORD *)this + 23);
  v37 = *(__int64 (__fastcall **)(__int64, _OWORD *, HSTRING, _QWORD, char *))(*(_QWORD *)v36 + 48LL);
  string = 0LL;
  v38 = c_PluginAppId;
  do
    ++v15;
  while ( c_PluginAppId[v15] );
  if ( v15 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v33, v34);
    __debugbreak();
  }
  v39 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v15, v33, v34);
  v40 = v39 - 1;
  if ( (unsigned int)v15 < v39 )
    v40 = v15;
  v41 = WindowsCreateStringReference(v38, v40, &hstringHeader, &string);
  if ( v41 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v41, v42, v43);
    __debugbreak();
  }
  v44 = v37(v36, v35, string, 0LL, (char *)this + 360);
  if ( v44 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x389,
      (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      (const char *)(unsigned int)v44);
  if ( v35 )
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v35 + 16LL))(v35);
  v45 = v46;
  if ( v46 )
  {
    v46 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
  }
  if ( v13 )
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v13 + 16LL))(v13);
  return 0LL;
}
