/*
 * XREFs of ?SubscribeToServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18026D3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220E4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x180027930 (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18002F0F0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180041180 (-Stop@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?StartActivity@SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAAXXZ @ 0x180041B14 (-StartActivity@SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A5B78 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800A6314 (-EnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRI.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD524 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIViewWrapper.c)
 *     ??0?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800FC8A0 (--0-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ??1SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x180108E98 (--1SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ??$As@UIViewEventDispatcherDesktopExtension@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewEventDispatcherDesktopExtension@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801099DC (--$As@UIViewEventDispatcherDesktopExtension@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ModalWindowExperienceManager::SubscribeToServices(
        ModalWindowExperienceManager *this,
        struct IServiceProvider *a2)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, GUID *, GUID *, char *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  _OWORD *v8; // rdi
  _OWORD *v9; // rax
  _OWORD *v10; // rbx
  int v11; // eax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _OWORD *, _QWORD, __int64, int, char *); // rsi
  int v14; // eax
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v16; // eax
  HRESULT (__cdecl *v17)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, _QWORD, SID *, GUID *, char *); // rsi
  int v21; // eax
  int v22; // eax
  int v23; // eax
  HRESULT (__cdecl *v24)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  _QWORD *v25; // rsi
  int v26; // eax
  int v27; // eax
  int v28; // eax
  HRESULT (__cdecl *v29)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v30; // eax
  int v31; // eax
  HRESULT (__cdecl *v32)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rsi
  int v33; // eax
  DWORD v34; // edx
  __int64 v36; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+48h] [rbp-B8h] BYREF
  void *v38; // [rsp+50h] [rbp-B0h] BYREF
  int v39; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v40; // [rsp+60h] [rbp-A0h]
  __int64 v41; // [rsp+70h] [rbp-90h]
  __int64 v42[5]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v43[42]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v43);
  v43[0] = &ModalExperienceManagerTelemetry::SubscribeToServicesActivity::`vftable';
  ModalExperienceManagerTelemetry::SubscribeToServicesActivity::StartActivity((ModalExperienceManagerTelemetry::SubscribeToServicesActivity *)v43);
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)this + 30, (__int64)a2);
  v4 = *((_QWORD *)this + 30);
  v5 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v4 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
  v6 = v5(v4, &SID_ViewEventDispatcher, &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e, (char *)this + 232);
  v7 = v6;
  if ( v6 >= 0 )
  {
    *(_QWORD *)&v40 = (char *)this - 48;
    *((_QWORD *)&v40 + 1) = ModalWindowExperienceManager::_OnViewEvent;
    LODWORD(v41) = 0;
    HIDWORD(v41) = (unsigned __int64)ModalWindowExperienceManager::_OnViewEvent >> 32;
    v8 = 0LL;
    v9 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v9;
    v38 = v9;
    if ( v9 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>((__int64)v9);
      v10[1] = v40;
      *((_QWORD *)v10 + 4) = v41;
      *(_QWORD *)v10 = &Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>::*)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,_lambda_d69d11caea55c1f517163be4da6e2779_,-1,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>::`vftable';
      v8 = v10;
      v38 = 0LL;
    }
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v38);
    *(_QWORD *)&v40 = v8;
    v36 = 0LL;
    v11 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 29,
            &v36);
    v7 = v11;
    if ( v11 >= 0 )
    {
      v12 = v36;
      v13 = *(__int64 (__fastcall **)(__int64, _OWORD *, _QWORD, __int64, int, char *))(*(_QWORD *)v36 + 48LL);
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)v42,
        *((const WCHAR **)this + 24));
      v14 = v13(v12, v8, 0LL, v42[0], 64, (char *)this + 200);
      v7 = v14;
      if ( v14 >= 0 )
      {
        QueryService = a2->QueryService;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 50);
        v16 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
                a2,
                &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
                &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
                (char *)this + 400);
        v7 = v16;
        if ( v16 >= 0 )
        {
          v37 = 0LL;
          v17 = a2->QueryService;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
          v18 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v17)(
                  a2,
                  &SID_IImmersiveMonitorService,
                  &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                  &v37);
          v7 = v18;
          if ( v18 >= 0 )
          {
            v19 = v37;
            v20 = *(__int64 (__fastcall **)(__int64, _QWORD, SID *, GUID *, char *))(*(_QWORD *)v37 + 72LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 33);
            v21 = v20(v19, 0LL, &SID_ImmersiveLayout, &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c, (char *)this + 264);
            v7 = v21;
            if ( v21 >= 0 )
            {
              v22 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 50) + 40LL))(
                      *((_QWORD *)this + 50),
                      ((unsigned __int64)this + 88) & -(__int64)(this != (ModalWindowExperienceManager *)48),
                      (char *)this + 208);
              v7 = v22;
              if ( v22 >= 0 )
              {
                v23 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(**((_QWORD **)this + 33)
                                                                                           + 40LL))(
                        *((_QWORD *)this + 33),
                        10LL,
                        ((unsigned __int64)this + 96) & -(__int64)(this != (ModalWindowExperienceManager *)48),
                        (char *)this + 212);
                v7 = v23;
                if ( v23 >= 0 )
                {
                  v24 = a2->QueryService;
                  v25 = (_QWORD *)((char *)this + 272);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 34);
                  v26 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v24)(
                          a2,
                          &IID_IImmersiveSessionIdleDetector,
                          &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
                          (char *)this + 272);
                  v7 = v26;
                  if ( v26 >= 0 )
                  {
                    wil::EnterCriticalSection(
                      (_RTL_CRITICAL_SECTION **)&v38,
                      (_RTL_CRITICAL_SECTION *)((char *)this + 288));
                    v27 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(*(_QWORD *)*v25 + 32LL))(
                            *v25,
                            ((unsigned __int64)this + 104) & -(__int64)(this != (ModalWindowExperienceManager *)48),
                            (char *)this + 216);
                    v7 = v27;
                    if ( v27 >= 0 )
                    {
                      v39 = 0;
                      v28 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v25 + 24LL))(*v25, &v39);
                      v7 = v28;
                      if ( v28 >= 0 )
                      {
                        *((_BYTE *)this + 464) = v39 != 0;
                        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v38);
                        v29 = a2->QueryService;
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 52);
                        v30 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v29)(
                                a2,
                                &GUID_5090de35_ed23_43be_9714_586c5041026a,
                                &GUID_5090de35_ed23_43be_9714_586c5041026a,
                                (char *)this + 416);
                        v7 = v30;
                        if ( v30 >= 0 )
                        {
                          v31 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 52)
                                                                                            + 24LL))(
                                  *((_QWORD *)this + 52),
                                  ((unsigned __int64)this + 128) & -(__int64)(this != (ModalWindowExperienceManager *)48),
                                  (char *)this + 220);
                          v7 = v31;
                          if ( v31 >= 0 )
                          {
                            v32 = a2->QueryService;
                            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 35);
                            v33 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v32)(
                                    a2,
                                    &SID_ImmersiveShellHookService,
                                    &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
                                    (char *)this + 280);
                            v7 = v33;
                            if ( v33 >= 0 )
                            {
                              wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
                                (__int64)v43,
                                v34);
                              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
                              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
                              if ( v8 )
                                (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v8 + 16LL))(v8);
                              v7 = 0;
                            }
                            else
                            {
                              wil::details::in1diag3::Return_Hr(
                                retaddr,
                                (void *)0x2C3,
                                (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                                (const char *)(unsigned int)v33);
                              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
                              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
                              if ( v8 )
                                (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v8 + 16LL))(v8);
                            }
                          }
                          else
                          {
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              (void *)0x2C1,
                              (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                              (const char *)(unsigned int)v31);
                            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
                            if ( v8 )
                              (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v8 + 16LL))(v8);
                          }
                        }
                        else
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)0x2C0,
                            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                            (const char *)(unsigned int)v30);
                          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
                          if ( v8 )
                            (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v8 + 16LL))(v8);
                        }
                      }
                      else
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x2BC,
                          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                          (const char *)(unsigned int)v28);
                        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v38);
                        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
                        if ( v8 )
                          (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v8 + 16LL))(v8);
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x2BA,
                        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                        (const char *)(unsigned int)v27);
                      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v38);
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
                      if ( v8 )
                        (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v8 + 16LL))(v8);
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x2B7,
                      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                      (const char *)(unsigned int)v26);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
                    if ( v8 )
                      (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v8 + 16LL))(v8);
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x2B5,
                    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                    (const char *)(unsigned int)v23);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
                  if ( v8 )
                    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v8 + 16LL))(v8);
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x2B2,
                  (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                  (const char *)(unsigned int)v22);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
                if ( v8 )
                  (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v8 + 16LL))(v8);
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x2B0,
                (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                (const char *)(unsigned int)v21);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
              if ( v8 )
                (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v8 + 16LL))(v8);
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2AF,
              (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
              (const char *)(unsigned int)v18);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
            if ( v8 )
              (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v8 + 16LL))(v8);
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2A9,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v16);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
          if ( v8 )
            (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v8 + 16LL))(v8);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2A7,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v14);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
        if ( v8 )
          (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A2,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      if ( v8 )
        (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x298,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
  }
  ModalExperienceManagerTelemetry::SubscribeToServicesActivity::~SubscribeToServicesActivity((ModalExperienceManagerTelemetry::SubscribeToServicesActivity *)v43);
  return v7;
}
