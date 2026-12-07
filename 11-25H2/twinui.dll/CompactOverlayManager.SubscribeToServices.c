/*
 * XREFs of ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsWeak@VCompactOverlayManager@@@WRL@Microsoft@@YAJPEAVCompactOverlayManager@@PEAVWeakRef@01@@Z
 *     ??$make_wnf_subscription_state@H@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@KPEAPEAU?$wnf_subscription_state@H@01@@Z
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@Z
 *     ??$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@Z
 *     ??$Register@UIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wistd::__function::__func__lambda_2e71a42b8cd449872ee61cec3d0904b8__void___cdecl(int_const_&)_::__func__lambda_2e71a42b8cd449872ee61cec3d0904b8__void___cdecl(int_const_&)_
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CompactOverlayManager::SubscribeToServices(CompactOverlayManager *this, struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 *v5; // rdi
  int AgileReference; // ebx
  __int64 v7; // r8
  HRESULT (__cdecl *v8)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v9; // eax
  __int64 v10; // r8
  int v11; // eax
  HRESULT (__cdecl *v12)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v13; // eax
  __int64 v14; // rsi
  _QWORD *v15; // rax
  __int64 v16; // rdi
  IAgileReference *v17; // rcx
  __int64 v18; // rcx
  ULONG v19; // r8d
  Concurrency::details::_RefCounter *v20; // rbx
  Concurrency::details::_RefCounter **v21; // r12
  DWORD LastError; // r14d
  HRESULT (__cdecl *v23)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v24; // eax
  int v25; // eax
  unsigned int i; // r12d
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, _QWORD, Concurrency::details::_RefCounter **); // r14
  int v29; // eax
  Concurrency::details::_RefCounter *v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  void (*v33)(void); // rax
  Concurrency::details::_RefCounter *v35; // rcx
  HRESULT (__cdecl *v36)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v37; // eax
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 v45; // rdx
  Concurrency::details::_RefCounter *v46; // [rsp+30h] [rbp-A9h] BYREF
  __int64 v47; // [rsp+38h] [rbp-A1h] BYREF
  __int64 v48; // [rsp+40h] [rbp-99h] BYREF
  IAgileReference *ppAgileReference; // [rsp+48h] [rbp-91h] BYREF
  __int64 v50; // [rsp+50h] [rbp-89h] BYREF
  __int64 v51; // [rsp+58h] [rbp-81h] BYREF
  __int64 v52; // [rsp+60h] [rbp-79h] BYREF
  unsigned int v53; // [rsp+68h] [rbp-71h] BYREF
  int v54; // [rsp+6Ch] [rbp-6Dh] BYREF
  __int64 v55; // [rsp+70h] [rbp-69h] BYREF
  char v56; // [rsp+78h] [rbp-61h] BYREF
  _BYTE v57[8]; // [rsp+80h] [rbp-59h] BYREF
  _QWORD v58[13]; // [rsp+88h] [rbp-51h] BYREF
  _QWORD *v59; // [rsp+F0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  QueryService = a2->lpVtbl->QueryService;
  v5 = (__int64 *)((char *)this + 136);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 17);
  AgileReference = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))QueryService)(
                     a2,
                     &SID_IImmersiveMonitorService,
                     &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
                     v5);
  if ( AgileReference < 0 )
  {
    v43 = 223LL;
LABEL_69:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v43,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)AgileReference);
    return (unsigned int)AgileReference;
  }
  AgileReference = SmartCookie::Register<IImmersiveMonitorNotificationService,long (IImmersiveMonitorNotificationService::*)(IImmersiveMonitorNotification *,unsigned long *),long (IImmersiveMonitorNotificationService::*)(unsigned long),CompactOverlayManager *>(
                     (__int64)this + 168,
                     *v5,
                     v7);
  if ( AgileReference < 0 )
  {
    v43 = 227LL;
    goto LABEL_69;
  }
  v47 = 0LL;
  v8 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v47);
  v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v8)(
         a2,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &v47);
  AgileReference = v9;
  if ( v9 < 0 )
  {
    v44 = 233LL;
LABEL_72:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v44,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v9);
LABEL_85:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v47);
    return (unsigned int)AgileReference;
  }
  v11 = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),CompactOverlayManager *>(
          (__int64)this + 296,
          v47,
          v10);
  AgileReference = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      237LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_34;
  }
  v12 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 18);
  v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v12)(
         a2,
         &SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         (char *)this + 144);
  AgileReference = v9;
  if ( v9 < 0 )
  {
    v44 = 241LL;
    goto LABEL_72;
  }
  v51 = 0LL;
  v13 = Microsoft::WRL::AsWeak<CompactOverlayManager>((__int64)this - 32, &v51);
  AgileReference = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      250LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v13);
LABEL_84:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v51);
    goto LABEL_85;
  }
  v14 = v51;
  v50 = v51;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v50);
  v15 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = (__int64)v15;
  if ( v15 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback>(v15);
    *(_QWORD *)(v16 + 16) = v14;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(v16 + 16));
    *(_QWORD *)v16 = off_1803DEF78;
  }
  else
  {
    v16 = 0LL;
  }
  v55 = v16;
  v17 = 0LL;
  ppAgileReference = 0LL;
  AgileReference = 0;
  if ( v16 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a,
                       (IUnknown *)v16,
                       &ppAgileReference);
    v17 = ppAgileReference;
  }
  ppAgileReference = v17;
  if ( AgileReference < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      264LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)AgileReference);
LABEL_83:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v55);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
    goto LABEL_84;
  }
  v46 = (Concurrency::details::_RefCounter *)v17;
  if ( v17 )
  {
    ((void (__fastcall *)(IAgileReference *))v17->lpVtbl->AddRef)(v17);
  }
  v59 = 0LL;
  v59 = wistd::__function::__func__lambda_2e71a42b8cd449872ee61cec3d0904b8__void___cdecl_int_const____::__func__lambda_2e71a42b8cd449872ee61cec3d0904b8__void___cdecl_int_const____(
          v58,
          &v46);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
  v46 = 0LL;
  v20 = 0LL;
  if ( (int)wil::details::make_wnf_subscription_state<int>(v18, (__int64)v57, v19, (WNF_USER_SUBSCRIPTION ***)&v46) >= 0 )
  {
    v20 = v46;
  }
  v21 = (Concurrency::details::_RefCounter **)((char *)this + 680);
  if ( (char *)this + 680 == &v56 )
  {
    if ( v20 )
    {
      Concurrency::details::_RefCounter::_Destroy(v20);
    }
  }
  else
  {
    v46 = *v21;
    if ( v46 )
    {
      LastError = GetLastError();
      Concurrency::details::_RefCounter::_Destroy(v46);
      SetLastError(LastError);
    }
    *v21 = v20;
  }
  if ( v59 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v59 + 24LL))(v59);
  }
  if ( !*v21 )
  {
    AgileReference = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      276LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)0x8007000ELL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    if ( v16 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v42 = v47;
    if ( v47 )
    {
      v47 = 0LL;
      v33 = *(void (**)(void))(*(_QWORD *)v42 + 16LL);
LABEL_36:
      v33();
    }
    return (unsigned int)AgileReference;
  }
  v48 = 0LL;
  v23 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v48);
  v24 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v23)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
          &v48);
  AgileReference = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      281LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v24);
    goto LABEL_28;
  }
  v53 = 0;
  v25 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v48 + 24LL))(v48, &v53);
  AgileReference = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      284LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v25);
LABEL_82:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v48);
    goto LABEL_83;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= v53 )
    {
      v52 = 0LL;
      v36 = a2->lpVtbl->QueryService;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
      v37 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v36)(
              a2,
              &SID_MultitaskingViewVisibilityService,
              &GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307,
              &v52);
      AgileReference = v37;
      if ( v37 < 0 )
      {
        v45 = 305LL;
      }
      else
      {
        v37 = SmartCookie::Register<IMultitaskingViewVisibilityService,long (IMultitaskingViewVisibilityService::*)(IMultitaskingViewVisibilityNotification *,unsigned long *),long (IMultitaskingViewVisibilityService::*)(unsigned long),CompactOverlayManager *>(
                (__int64)this + 552,
                v52,
                v38);
        AgileReference = v37;
        if ( v37 >= 0 )
        {
          v39 = v52;
          if ( v52 )
          {
            v52 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
          }
          v40 = v48;
          if ( v48 )
          {
            v48 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
          if ( v16 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
          if ( v14 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
          v41 = v47;
          if ( v47 )
          {
            v47 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
          }
          return 0LL;
        }
        v45 = 309LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v45,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)v37);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
      goto LABEL_82;
    }
    v46 = 0LL;
    v27 = v48;
    v28 = *(__int64 (__fastcall **)(__int64, _QWORD, Concurrency::details::_RefCounter **))(*(_QWORD *)v48 + 40LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v46);
    v29 = v28(v27, i, &v46);
    AgileReference = v29;
    if ( v29 < 0 )
    {
      break;
    }
    v54 = 0;
    if ( (*(int (__fastcall **)(Concurrency::details::_RefCounter *, int *))(*(_QWORD *)v46 + 48LL))(v46, &v54) >= 0
      && v54 )
    {
      CompactOverlayManager::RegisterFullscreenListenersForMonitor(
        (CompactOverlayManager *)((char *)this - 32),
        (IUnknown *)v46);
    }
    v35 = v46;
    if ( v46 )
    {
      v46 = 0LL;
      (*(void (__fastcall **)(Concurrency::details::_RefCounter *))(*(_QWORD *)v35 + 16LL))(v35);
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    288LL,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)v29);
  v30 = v46;
  if ( v46 )
  {
    v46 = 0LL;
    (*(void (__fastcall **)(Concurrency::details::_RefCounter *))(*(_QWORD *)v30 + 16LL))(v30);
  }
LABEL_28:
  v31 = v48;
  if ( v48 )
  {
    v48 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
  if ( v16 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
  if ( v14 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
LABEL_34:
  v32 = v47;
  if ( v47 )
  {
    v47 = 0LL;
    v33 = *(void (**)(void))(*(_QWORD *)v32 + 16LL);
    goto LABEL_36;
  }
  return (unsigned int)AgileReference;
}
