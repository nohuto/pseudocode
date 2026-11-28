/*
 * XREFs of ?_OnViewEvent@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18027F630
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220E4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18003EE30 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIClientWindo.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004E82C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008CA08 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1800951D8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A6B10 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1800C1C64 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?_GetLayoutManager@FullscreenCXHExperienceManagerBase@@AEAAJPEAPEAUIImmersiveLayout@@@Z @ 0x1800D896C (-_GetLayoutManager@FullscreenCXHExperienceManagerBase@@AEAAJPEAPEAUIImmersiveLayout@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61623694@@@details@wil@@QEAA_NXZ @ 0x1800FA498 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61623694@@@details@wil@@QEAA_NXZ.c)
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800FD2C0 (--4-$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1CExperienceManagerAnimationHelper@@QEAA@XZ @ 0x1802197F0 (--1CExperienceManagerAnimationHelper@@QEAA@XZ.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@@Z @ 0x180219828 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Interna.c)
 *     ?End@CExperienceManagerAnimationHelper@@QEAAJXZ @ 0x1802199FC (-End@CExperienceManagerAnimationHelper@@QEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeProgressTransition@@@details@wil@@QEAA_NXZ @ 0x180280088 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_OobeProgressTransition@@@details@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall FullscreenCXHExperienceManagerBase::_OnViewEvent(
        RTL_SRWLOCK *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v8)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *); // rbx
  __int64 *v9; // rax
  int v10; // eax
  void *v11; // rbx
  _OWORD *v12; // rax
  _OWORD *v13; // rdi
  int v14; // eax
  int LayoutManager; // eax
  __int64 v16; // rdx
  struct IImmersiveLayout *v17; // rbx
  __int64 (__fastcall *v18)(struct IImmersiveLayout *, _QWORD, unsigned __int64, RTL_SRWLOCK *); // rdi
  unsigned int v19; // eax
  int v20; // eax
  struct IImmersiveLayout *v21; // rbx
  __int64 (__fastcall *v22)(struct IImmersiveLayout *, _QWORD, __int128 *); // rdi
  unsigned int v23; // eax
  __int64 (__fastcall *v24)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, RTL_SRWLOCK *); // rbx
  RTL_SRWLOCK *v25; // rdi
  int v26; // eax
  PVOID v27; // rdi
  __int64 (__fastcall *v28)(PVOID, _QWORD); // rbx
  unsigned int v29; // eax
  int v30; // eax
  int v31; // eax
  HWND Ptr; // rcx
  PVOID v33; // rcx
  __int64 (__fastcall *v34)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *); // rbx
  __int64 *v35; // rax
  int v36; // eax
  char v37; // di
  unsigned int v38; // r9d
  __int64 (__fastcall *v39)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, void **); // rbx
  int v40; // eax
  wil::details::in1diag3 *v41; // rcx
  __int64 v42; // rdx
  int v43; // eax
  int v44; // eax
  int v45; // eax
  int v46; // eax
  int v47; // eax
  void *v48; // [rsp+30h] [rbp-39h] BYREF
  struct IImmersiveLayout *v49; // [rsp+38h] [rbp-31h] BYREF
  __int64 v50; // [rsp+40h] [rbp-29h] BYREF
  int v51; // [rsp+48h] [rbp-21h] BYREF
  RTL_SRWLOCK *v52; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v53[24]; // [rsp+58h] [rbp-11h] BYREF
  __int64 v54; // [rsp+70h] [rbp+7h]
  __int128 v55; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v51 = 0;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v51);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEB,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  if ( v51 )
  {
    if ( v51 == 4 )
    {
      (*((void (__fastcall **)(RTL_SRWLOCK *))this->Ptr + 9))(this);
      v48 = 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&v52, this + 21);
      Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=((__int64 *)&v48, &this[22].Ptr);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v52);
      if ( v48 )
      {
        v31 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v48 + 32LL))(v48);
        if ( v31 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x11A,
            (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
            (const char *)(unsigned int)v31);
      }
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61623694>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_61623694>::GetImpl'::`2'::impl) )
      {
        Ptr = (HWND)this[36].Ptr;
        if ( Ptr )
        {
          this[36].Ptr = 0LL;
          PostMessageW(Ptr, 0x10u, 0LL, 0LL);
        }
      }
      v33 = this[38].Ptr;
      if ( v33 )
        SetEvent(v33);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61623694>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_61623694>::GetImpl'::`2'::impl) )
        LOBYTE(this[35].Ptr) = 0;
      v50 = 0LL;
      v34 = **(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a2;
      v35 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v50);
      v36 = v34(a2, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, v35);
      v6 = v36;
      if ( v36 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x137,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          (const char *)(unsigned int)v36);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
        return v6;
      }
      (*(void (__fastcall **)(__int64, PVOID))(*(_QWORD *)v50 + 88LL))(v50, this[31].Ptr);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
      return 0LL;
    }
    if ( v51 != 35 )
      return 0LL;
    v37 = 0;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeProgressTransition>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_OobeProgressTransition>::GetImpl'::`2'::impl) )
    {
      LODWORD(v49) = 0;
      if ( (int)SHRegGetBOOLWithREGSAM(
                  HKEY_CURRENT_USER,
                  L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
                  (const WCHAR *)L"LaunchProgressTransition",
                  v38,
                  (int *)&v49) >= 0 )
      {
        if ( (_DWORD)v49 )
        {
          v37 = 1;
          SHRegSetBOOL(
            HKEY_CURRENT_USER,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
            (const WCHAR *)L"LaunchProgressTransition",
            0);
        }
      }
    }
    v48 = 0LL;
    v53[0] = 0;
    *(_DWORD *)&v53[4] = 5;
    *(GUID *)&v53[8] = GUID_NULL;
    v54 = 0LL;
    v39 = **(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, void **))a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    v40 = v39(a2, &GUID_9230a21d_831d_414f_87f1_f0131a16a75a, &v48);
    v41 = retaddr;
    if ( v40 >= 0 )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeProgressTransition>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_OobeProgressTransition>::GetImpl'::`2'::impl) )
      {
        if ( v37 )
          goto LABEL_69;
        v43 = CExperienceManagerAnimationHelper::Begin(v53, a2);
        if ( v43 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x153,
            (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
            (const char *)(unsigned int)v43);
        v44 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v48 + 24LL))(v48, 1LL);
        if ( v44 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x154,
            (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
            (const char *)(unsigned int)v44);
        v40 = CExperienceManagerAnimationHelper::End((CExperienceManagerAnimationHelper *)v53);
        v41 = retaddr;
        if ( v40 >= 0 )
          goto LABEL_69;
        v42 = 341LL;
      }
      else
      {
        v45 = CExperienceManagerAnimationHelper::Begin(v53, a2);
        if ( v45 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x15A,
            (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
            (const char *)(unsigned int)v45);
        v46 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v48 + 24LL))(v48, 1LL);
        if ( v46 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x15B,
            (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
            (const char *)(unsigned int)v46);
        v40 = CExperienceManagerAnimationHelper::End((CExperienceManagerAnimationHelper *)v53);
        v41 = retaddr;
        if ( v40 >= 0 )
          goto LABEL_69;
        v42 = 348LL;
      }
    }
    else
    {
      v42 = 332LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v41,
      (void *)v42,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)v40);
LABEL_69:
    v47 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, _QWORD))(*(_QWORD *)a2 + 344LL))(
            a2,
            0LL);
    if ( v47 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x161,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)v47);
    CExperienceManagerAnimationHelper::~CExperienceManagerAnimationHelper((CExperienceManagerAnimationHelper *)v53);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    return 0LL;
  }
  v50 = 0LL;
  v8 = **(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a2;
  v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v50);
  v10 = v8(a2, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, v9);
  v6 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEF,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)v10);
LABEL_29:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
    return v6;
  }
  *(_QWORD *)v53 = this;
  *(_QWORD *)&v53[8] = FullscreenCXHExperienceManagerBase::_OnClientWindowReadyForPresentationChanged;
  *(_DWORD *)&v53[16] = 0;
  *(_DWORD *)&v53[20] = HIDWORD(v55);
  v11 = 0LL;
  v12 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v12;
  v48 = v12;
  if ( v12 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>((__int64)v12);
    v13[1] = *(_OWORD *)v53;
    *((_QWORD *)v13 + 4) = *(_QWORD *)&v53[16];
    *(_QWORD *)v13 = &Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>::*)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,_lambda_4c2f90e277b383035484d400399d73a4_,-1,Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>::`vftable';
    v11 = v13;
    v48 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v48);
  v48 = v11;
  v14 = (*(__int64 (__fastcall **)(__int64, void *, RTL_SRWLOCK *))(*(_QWORD *)v50 + 80LL))(v50, v11, this + 31);
  v6 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF3,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)v14);
LABEL_28:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    goto LABEL_29;
  }
  v49 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v49);
  LayoutManager = FullscreenCXHExperienceManagerBase::_GetLayoutManager(
                    (FullscreenCXHExperienceManagerBase *)this,
                    &v49);
  v6 = LayoutManager;
  if ( LayoutManager < 0 )
  {
    v16 = 247LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)LayoutManager);
    goto LABEL_27;
  }
  if ( !LODWORD(this[32].Ptr) )
  {
    v17 = v49;
    v18 = *(__int64 (__fastcall **)(struct IImmersiveLayout *, _QWORD, unsigned __int64, RTL_SRWLOCK *))(*(_QWORD *)v49 + 40LL);
    v19 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *))this->Ptr + 5))(this);
    v20 = v18(v17, v19, (unsigned __int64)&this[15] & -(__int64)(this != 0LL), this + 32);
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xFA,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)v20);
  }
  v55 = 0LL;
  v21 = v49;
  v22 = *(__int64 (__fastcall **)(struct IImmersiveLayout *, _QWORD, __int128 *))(*(_QWORD *)v49 + 56LL);
  v23 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *))this->Ptr + 5))(this);
  LayoutManager = v22(v21, v23, &v55);
  v6 = LayoutManager;
  if ( LayoutManager < 0 )
  {
    v16 = 255LL;
    goto LABEL_26;
  }
  wil::AcquireSRWLockExclusive(&v52, this + 27);
  v24 = **(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, RTL_SRWLOCK *))a2;
  v25 = this + 28;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&this[28]);
  v26 = v24(a2, &GUID_9230a21d_831d_414f_87f1_f0131a16a75a, this + 28);
  v6 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x102,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)v26);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v52);
LABEL_27:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v49);
    goto LABEL_28;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v52);
  LayoutManager = (*(__int64 (__fastcall **)(PVOID, __int128 *))(*(_QWORD *)v25->Ptr + 32LL))(v25->Ptr, &v55);
  v6 = LayoutManager;
  if ( LayoutManager < 0 )
  {
    v16 = 260LL;
    goto LABEL_26;
  }
  v27 = v25->Ptr;
  v28 = *(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)v27 + 40LL);
  v29 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *))this->Ptr + 5))(this);
  LayoutManager = v28(v27, v29);
  v6 = LayoutManager;
  if ( LayoutManager < 0 )
  {
    v16 = 261LL;
    goto LABEL_26;
  }
  LayoutManager = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, __int64))(*(_QWORD *)a2 + 344LL))(
                    a2,
                    4LL);
  v6 = LayoutManager;
  if ( LayoutManager < 0 )
  {
    v16 = 264LL;
    goto LABEL_26;
  }
  v30 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *))this->Ptr + 8))(this);
  if ( v30 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10B,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)v30);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v49);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
  return 0LL;
}
