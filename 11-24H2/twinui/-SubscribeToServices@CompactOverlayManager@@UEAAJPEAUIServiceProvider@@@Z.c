/*
 * XREFs of ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180055640
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180037214 (-RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x180046A00 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@Z @ 0x180055FBC (--$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@E.c)
 *     ??$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@Z @ 0x180056AD0 (--$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PE.c)
 *     ??$AsWeak@VCompactOverlayManager@@@WRL@Microsoft@@YAJPEAVCompactOverlayManager@@PEAVWeakRef@01@@Z @ 0x180056BA4 (--$AsWeak@VCompactOverlayManager@@@WRL@Microsoft@@YAJPEAVCompactOverlayManager@@PEAVWeakRef@01@@.c)
 *     ??$make_wnf_subscription_state@H@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@KPEAPEAU?$wnf_subscription_state@H@01@@Z @ 0x180056CBC (--$make_wnf_subscription_state@H@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-$function@$$A6AXAEB.c)
 *     ??$Register@UIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@Z @ 0x1800CF704 (--$Register@UIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotifica.c)
 *     wistd::__function::__func__lambda_2e71a42b8cd449872ee61cec3d0904b8__void___cdecl(int_const_&)_::__func__lambda_2e71a42b8cd449872ee61cec3d0904b8__void___cdecl(int_const_&)_ @ 0x18010E268 (wistd--__function--__func__lambda_2e71a42b8cd449872ee61cec3d0904b8__void___cdecl(in_ea_18010E268.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x1801787C4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@@WRL@Microsoft@@QEAA@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CompactOverlayManager::SubscribeToServices(CompactOverlayManager *this, struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  _QWORD *v5; // rdi
  HRESULT AgileReference; // ebx
  int v7; // r8d
  int v8; // r9d
  HRESULT (__cdecl *v9)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v10; // eax
  int v11; // r8d
  int v12; // r9d
  int v13; // eax
  HRESULT (__cdecl *v14)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  int v15; // eax
  __int64 v16; // rsi
  void *v17; // rax
  __int64 v18; // rdi
  IAgileReference *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r8
  Concurrency::details::_RefCounter *v22; // rbx
  Concurrency::details::_RefCounter **v23; // r12
  DWORD LastError; // r14d
  HRESULT (__cdecl *v25)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v26; // eax
  int v27; // eax
  unsigned int i; // r12d
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, _QWORD, Concurrency::details::_RefCounter **); // r14
  int v31; // eax
  Concurrency::details::_RefCounter *v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  void (*v35)(void); // rax
  Concurrency::details::_RefCounter *v37; // rcx
  HRESULT (__cdecl *v38)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v39; // eax
  int v40; // r8d
  int v41; // r9d
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rdx
  __int64 v48; // rdx
  Concurrency::details::_RefCounter *v49; // [rsp+30h] [rbp-A9h] BYREF
  __int64 v50; // [rsp+38h] [rbp-A1h] BYREF
  __int64 v51; // [rsp+40h] [rbp-99h] BYREF
  IAgileReference *ppAgileReference; // [rsp+48h] [rbp-91h] BYREF
  __int64 v53; // [rsp+50h] [rbp-89h] BYREF
  __int64 v54; // [rsp+58h] [rbp-81h] BYREF
  __int64 v55; // [rsp+60h] [rbp-79h] BYREF
  unsigned int v56; // [rsp+68h] [rbp-71h] BYREF
  int v57; // [rsp+6Ch] [rbp-6Dh] BYREF
  __int64 v58; // [rsp+70h] [rbp-69h] BYREF
  char v59; // [rsp+78h] [rbp-61h] BYREF
  _BYTE v60[8]; // [rsp+80h] [rbp-59h] BYREF
  _BYTE v61[104]; // [rsp+88h] [rbp-51h] BYREF
  __int64 v62; // [rsp+F0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  QueryService = a2->QueryService;
  v5 = (_QWORD *)((char *)this + 136);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 17);
  AgileReference = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, _QWORD *))QueryService)(
                     a2,
                     &SID_IImmersiveMonitorService,
                     &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
                     v5);
  if ( AgileReference < 0 )
  {
    v46 = 223LL;
LABEL_69:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v46,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)AgileReference);
    return (unsigned int)AgileReference;
  }
  AgileReference = SmartCookie::Register<IImmersiveMonitorNotificationService,long (IImmersiveMonitorNotificationService::*)(IImmersiveMonitorNotification *,unsigned long *),long (IImmersiveMonitorNotificationService::*)(unsigned long),CompactOverlayManager *>(
                     (int)this + 168,
                     *v5,
                     v7,
                     v8,
                     (__int64)this - 32);
  if ( AgileReference < 0 )
  {
    v46 = 227LL;
    goto LABEL_69;
  }
  v50 = 0LL;
  v9 = a2->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
  v10 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v9)(
          a2,
          &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
          &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
          &v50);
  AgileReference = v10;
  if ( v10 < 0 )
  {
    v47 = 233LL;
LABEL_72:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v47,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v10);
LABEL_85:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
    return (unsigned int)AgileReference;
  }
  v13 = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),CompactOverlayManager *>(
          (int)this + 296,
          v50,
          v11,
          v12,
          (__int64)this - 32);
  AgileReference = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xED,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_34;
  }
  v14 = a2->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 18);
  v10 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v14)(
          a2,
          &SID_ImmersiveShellHookService,
          &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
          (char *)this + 144);
  AgileReference = v10;
  if ( v10 < 0 )
  {
    v47 = 241LL;
    goto LABEL_72;
  }
  v54 = 0LL;
  v15 = Microsoft::WRL::AsWeak<CompactOverlayManager>((char *)this - 32, &v54);
  AgileReference = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFA,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v15);
LABEL_84:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v54);
    goto LABEL_85;
  }
  v16 = v54;
  v53 = v54;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v53);
  v17 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = (__int64)v17;
  if ( v17 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback>(v17);
    *(_QWORD *)(v18 + 16) = v16;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(v18 + 16));
    *(_QWORD *)v18 = off_1803DEFA0;
  }
  else
  {
    v18 = 0LL;
  }
  v58 = v18;
  v19 = 0LL;
  ppAgileReference = 0LL;
  AgileReference = 0;
  if ( v18 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a,
                       (IUnknown *)v18,
                       &ppAgileReference);
    v19 = ppAgileReference;
  }
  ppAgileReference = v19;
  if ( AgileReference < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x108,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)AgileReference);
LABEL_83:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v58);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v53);
    goto LABEL_84;
  }
  v49 = (Concurrency::details::_RefCounter *)v19;
  if ( v19 )
    ((void (__fastcall *)(IAgileReference *))v19->AddRef)(v19);
  v62 = 0LL;
  v62 = wistd::__function::__func__lambda_2e71a42b8cd449872ee61cec3d0904b8__void___cdecl_int_const____::__func__lambda_2e71a42b8cd449872ee61cec3d0904b8__void___cdecl_int_const____(
          v61,
          &v49);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
  v49 = 0LL;
  v22 = 0LL;
  if ( (int)wil::details::make_wnf_subscription_state<int>(v20, v60, v21, &v49) >= 0 )
    v22 = v49;
  v23 = (Concurrency::details::_RefCounter **)((char *)this + 680);
  if ( (char *)this + 680 == &v59 )
  {
    if ( v22 )
      Concurrency::details::_RefCounter::_Destroy(v22);
  }
  else
  {
    v49 = *v23;
    if ( v49 )
    {
      LastError = GetLastError();
      Concurrency::details::_RefCounter::_Destroy(v49);
      SetLastError(LastError);
    }
    *v23 = v22;
  }
  if ( v62 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 24LL))(v62);
  if ( !*v23 )
  {
    AgileReference = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x114,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)0x8007000ELL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    if ( v18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v53);
    if ( v16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    v45 = v50;
    if ( v50 )
    {
      v50 = 0LL;
      v35 = *(void (**)(void))(*(_QWORD *)v45 + 16LL);
LABEL_36:
      v35();
    }
    return (unsigned int)AgileReference;
  }
  v51 = 0LL;
  v25 = a2->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v51);
  v26 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v25)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
          &v51);
  AgileReference = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x119,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v26);
    goto LABEL_28;
  }
  v56 = 0;
  v27 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v51 + 24LL))(v51, &v56);
  AgileReference = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11C,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v27);
LABEL_82:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v51);
    goto LABEL_83;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= v56 )
    {
      v55 = 0LL;
      v38 = a2->QueryService;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
      v39 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v38)(
              a2,
              &SID_MultitaskingViewVisibilityService,
              &GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307,
              &v55);
      AgileReference = v39;
      if ( v39 < 0 )
      {
        v48 = 305LL;
      }
      else
      {
        v39 = SmartCookie::Register<IMultitaskingViewVisibilityService,long (IMultitaskingViewVisibilityService::*)(IMultitaskingViewVisibilityNotification *,unsigned long *),long (IMultitaskingViewVisibilityService::*)(unsigned long),CompactOverlayManager *>(
                (int)this + 552,
                v55,
                v40,
                v41,
                (__int64)this - 32);
        AgileReference = v39;
        if ( v39 >= 0 )
        {
          v42 = v55;
          if ( v55 )
          {
            v55 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
          }
          v43 = v51;
          if ( v51 )
          {
            v51 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
          if ( v18 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v53);
          if ( v16 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          v44 = v50;
          if ( v50 )
          {
            v50 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
          }
          return 0LL;
        }
        v48 = 309LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v48,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)v39);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
      goto LABEL_82;
    }
    v49 = 0LL;
    v29 = v51;
    v30 = *(__int64 (__fastcall **)(__int64, _QWORD, Concurrency::details::_RefCounter **))(*(_QWORD *)v51 + 40LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v49);
    v31 = v30(v29, i, &v49);
    AgileReference = v31;
    if ( v31 < 0 )
      break;
    v57 = 0;
    if ( (*(int (__fastcall **)(Concurrency::details::_RefCounter *, int *))(*(_QWORD *)v49 + 48LL))(v49, &v57) >= 0
      && v57 )
    {
      CompactOverlayManager::RegisterFullscreenListenersForMonitor((CompactOverlayManager *)((char *)this - 32), v49);
    }
    v37 = v49;
    if ( v49 )
    {
      v49 = 0LL;
      (*(void (__fastcall **)(Concurrency::details::_RefCounter *))(*(_QWORD *)v37 + 16LL))(v37);
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x120,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)v31);
  v32 = v49;
  if ( v49 )
  {
    v49 = 0LL;
    (*(void (__fastcall **)(Concurrency::details::_RefCounter *))(*(_QWORD *)v32 + 16LL))(v32);
  }
LABEL_28:
  v33 = v51;
  if ( v51 )
  {
    v51 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v53);
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
LABEL_34:
  v34 = v50;
  if ( v50 )
  {
    v50 = 0LL;
    v35 = *(void (**)(void))(*(_QWORD *)v34 + 16LL);
    goto LABEL_36;
  }
  return (unsigned int)AgileReference;
}
