/*
 * XREFs of ?SubscribeToServices@GamingOverlayExperienceManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$As@UIMultitaskingViewTaskScheduler@@@?$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewTaskScheduler@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$function@$$A6A_NJ@Z@wistd@@QEAA@XZ
 *     ??1?$MakeAllocator@VNonAgileDispatcher@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Gamepad_NexusImprovements@@@details@wil@@QEAA_NXZ
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GamingOverlayExperienceManager::SubscribeToServices(
        GamingOverlayExperienceManager *this,
        struct IServiceProvider *a2)
{
  char *v4; // r14
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  HRESULT (__cdecl *v9)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v10)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v11)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__cdecl *v12)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, _QWORD, SID *, GUID *, char *); // rdi
  __int64 v17; // rsi
  __int64 (__fastcall *v18)(__int64, GUID *, GUID *, char *); // rbx
  char *v19; // rsi
  char *v20; // rax
  char *v21; // rbx
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // r14
  __int64 (__fastcall *v23)(_QWORD, GUID *, __int64 *); // rbx
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, char *, PVOID, _QWORD, int, char *); // r14
  HSTRING_HEADER *v28; // rax
  Concurrency::details::_RefCounter **v29; // rax
  Concurrency::details::_RefCounter **v30; // rax
  HRESULT (__cdecl *v31)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HSTRING_HEADER v33; // [rsp+40h] [rbp-99h] BYREF
  char v34[8]; // [rsp+60h] [rbp-79h] BYREF
  __int64 (__fastcall **v35)(); // [rsp+68h] [rbp-71h] BYREF
  char *v36; // [rsp+70h] [rbp-69h]
  __int64 (__fastcall ***v37)(); // [rsp+D0h] [rbp-9h]
  __int64 v38; // [rsp+D8h] [rbp-1h] BYREF
  __int64 v39; // [rsp+E0h] [rbp+7h] BYREF
  char *v40; // [rsp+E8h] [rbp+Fh] BYREF
  _RTL_CRITICAL_SECTION *v41; // [rsp+F0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  v41 = 0LL;
  wil::EnterCriticalSection(&v41, (_RTL_CRITICAL_SECTION *)((char *)this + 544));
  v4 = (char *)this + 400;
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 50, (__int64)a2);
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 48);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
         a2,
         &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6,
         &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6,
         (char *)this + 384);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v9 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 49);
    v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v9)(
           a2,
           &GUID_a993a76e_0909_48bb_b0e9_4d8236263896,
           &GUID_a993a76e_0909_48bb_b0e9_4d8236263896,
           (char *)this + 392);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 3536LL;
      goto LABEL_5;
    }
    v10 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 59);
    v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v10)(
           a2,
           &CLSID_ImmersivePlaybackManager,
           &GUID_1fc98738_e0bf_4cb2_9de2_20ab31b23ce4,
           (char *)this + 472);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 3539LL;
      goto LABEL_5;
    }
    v11 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 45);
    v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v11)(
           a2,
           &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
           &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
           (char *)this + 360);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 3542LL;
      goto LABEL_5;
    }
    v38 = 0LL;
    v12 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
    v13 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v12)(
            a2,
            &SID_IImmersiveMonitorService,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            &v38);
    v7 = v13;
    if ( v13 < 0 )
    {
      v14 = 3546LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
        (const char *)(unsigned int)v13);
LABEL_13:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
      goto LABEL_41;
    }
    v15 = v38;
    v16 = *(__int64 (__fastcall **)(__int64, _QWORD, SID *, GUID *, char *))(*(_QWORD *)v38 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 47);
    v13 = v16(v15, 0LL, &SID_ImmersiveLayout, &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c, (char *)this + 376);
    v7 = v13;
    if ( v13 < 0 )
    {
      v14 = 3547LL;
      goto LABEL_12;
    }
    v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(**((_QWORD **)this + 47) + 40LL))(
            *((_QWORD *)this + 47),
            10LL,
            ((unsigned __int64)this + 72) & -(__int64)(this != (GamingOverlayExperienceManager *)48),
            (char *)this + 480);
    v7 = v13;
    if ( v13 < 0 )
    {
      v14 = 3554LL;
      goto LABEL_12;
    }
    v17 = *(_QWORD *)v4;
    v18 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(**(_QWORD **)v4 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 51);
    v13 = v18(v17, &SID_ViewEventDispatcher, &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e, (char *)this + 408);
    v7 = v13;
    if ( v13 < 0 )
    {
      v14 = 3560LL;
      goto LABEL_12;
    }
    v33.Reserved.Reserved1 = (char *)this - 48;
    *(_QWORD *)&v33.Reserved.Reserved2[8] = GamingOverlayExperienceManager::OnViewEvent;
    *(_DWORD *)&v33.Reserved.Reserved2[16] = 0;
    *(_DWORD *)&v33.Reserved.Reserved2[20] = (unsigned __int64)GamingOverlayExperienceManager::OnViewEvent >> 32;
    v19 = 0LL;
    v20 = (char *)operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
    v21 = v20;
    v40 = v20;
    if ( v20 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>((__int64)v20);
      *(HSTRING_HEADER *)(v21 + 16) = v33;
      *(_QWORD *)v21 = &Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>::*)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,_lambda_c4c171c796dda8ef92eb2cbbbcefab87_,-1,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>::`vftable';
      v19 = v21;
      v40 = 0LL;
    }
    Microsoft::WRL::Details::MakeAllocator<NonAgileDispatcher>::~MakeAllocator<NonAgileDispatcher>((void **)&v40);
    v40 = v19;
    v39 = 0LL;
    v22 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 51);
    v23 = **v22;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    v24 = v23(v22, &GUID_22347704_c4ce_4e82_afeb_c6a00e06cc3a, &v39);
    v7 = v24;
    if ( v24 >= 0 )
    {
      v26 = v39;
      v27 = *(__int64 (__fastcall **)(__int64, char *, PVOID, _QWORD, int, char *))(*(_QWORD *)v39 + 48LL);
      v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v33, (const WCHAR **)&c_GamingOverlayAppId);
      v24 = v27(v26, v19, v28[1].Reserved.Reserved1, 0LL, 1, (char *)this + 496);
      v7 = v24;
      if ( v24 >= 0 )
      {
        v24 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 45) + 40LL))(
                *((_QWORD *)this + 45),
                ((unsigned __int64)this + 80) & -(__int64)(this != (GamingOverlayExperienceManager *)48),
                (char *)this + 484);
        v7 = v24;
        if ( v24 >= 0 )
        {
          Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease((volatile int **)this + 119);
          v24 = Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>((_QWORD *)this + 119);
          v7 = v24;
          if ( v24 >= 0 )
          {
            v35 = off_1807A9A60;
            v36 = (char *)this - 48;
            v37 = &v35;
            v29 = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                                                          &v33,
                                                          &WNF_SHEL_LOGON_COMPLETE,
                                                          (__int64)v34,
                                                          0);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
              (Concurrency::details::_RefCounter **)this + 115,
              v29);
            if ( v33.Reserved.Reserved1 )
            {
              Concurrency::details::_RefCounter::_Destroy((Concurrency::details::_RefCounter *)v33.Reserved.Reserved1);
            }
            wistd::function<bool (long)>::~function<bool (long)>((__int64)v34);
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::GetImpl'::`2'::impl) )
            {
              v35 = off_1807A9A88;
              v36 = (char *)this - 48;
              v37 = &v35;
              v30 = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                                                            &v33,
                                                            &WNF_SHEL_DEVICE_UNLOCKED,
                                                            (__int64)v34,
                                                            0xFFFFFFFF);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
                (Concurrency::details::_RefCounter **)this + 116,
                v30);
              if ( v33.Reserved.Reserved1 )
              {
                Concurrency::details::_RefCounter::_Destroy((Concurrency::details::_RefCounter *)v33.Reserved.Reserved1);
              }
              wistd::function<bool (long)>::~function<bool (long)>((__int64)v34);
              v31 = a2->lpVtbl->QueryService;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 193);
              v24 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v31)(
                      a2,
                      &SID_MultitaskingViewServiceProvider,
                      &GUID_90adbab9_cdb8_43dd_8daa_ba1180be5215,
                      (char *)this + 1544);
              v7 = v24;
              if ( v24 < 0 )
              {
                v25 = 3604LL;
                goto LABEL_24;
              }
              v24 = Microsoft::WRL::ComPtr<IMultitaskingViewServiceProvider>::As<IMultitaskingViewTaskScheduler>(
                      (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 193,
                      (__int64 *)this + 194);
              v7 = v24;
              if ( v24 < 0 )
              {
                v25 = 3605LL;
                goto LABEL_24;
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
            v7 = 0;
            goto LABEL_41;
          }
          v25 = 3586LL;
        }
        else
        {
          v25 = 3583LL;
        }
      }
      else
      {
        v25 = 3580LL;
      }
    }
    else
    {
      v25 = 3569LL;
    }
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
      (const char *)(unsigned int)v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    goto LABEL_13;
  }
  v8 = 3533LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
    (const char *)(unsigned int)v6);
LABEL_41:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v41);
  return v7;
}
