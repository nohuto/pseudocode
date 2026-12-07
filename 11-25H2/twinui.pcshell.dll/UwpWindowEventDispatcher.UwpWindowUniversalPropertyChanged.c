/*
 * XREFs of ?UwpWindowUniversalPropertyChanged@UwpWindowEventDispatcher@@UEAAJPEAUIUniversalPropertyChangedEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_9e72222c57eb1177d20aad97c3927c2f___::Run
 * Callees:
 *     ??$GetValueHelper@PEAUHSTRING__@@@@YAPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ??$GetValueHelper@W4ApplicationWindowFrameStyleInternal@WindowManagement@ApplicationModel@Internal@Windows@@@@YA?AW4ApplicationWindowFrameStyleInternal@WindowManagement@ApplicationModel@Internal@Windows@@PEAUIInspectable@@@Z
 *     ??$GetValueHelper@W4ApplicationWindowTitleBarVisibilityInternal@WindowManagement@ApplicationModel@Internal@Windows@@@@YA?AW4ApplicationWindowTitleBarVisibilityInternal@WindowManagement@ApplicationModel@Internal@Windows@@PEAUIInspectable@@@Z
 *     ??$GetValueHelper@W4AppModelFrameworkKind@WindowManagement@ApplicationModel@Internal@Windows@@@@YA?AW4AppModelFrameworkKind@WindowManagement@ApplicationModel@Internal@Windows@@PEAUIInspectable@@@Z
 *     ??$GetValueHelper@W4AppModelVisibility@WindowManagement@ApplicationModel@Internal@Windows@@@@YA?AW4AppModelVisibility@WindowManagement@ApplicationModel@Internal@Windows@@PEAUIInspectable@@@Z
 *     ??$GetValueHelper@W4AppViewBackButtonVisibility@Core@UI@Windows@@@@YA?AW4AppViewBackButtonVisibility@Core@UI@Windows@@PEAUIInspectable@@@Z
 *     ??$MakeAndInitializeOrThrow@VViewEventArgsForPropertyChanged@@AEAY0BC@$$CBG@wil@@YA?AV?$ComPtr@VViewEventArgsForPropertyChanged@@@WRL@Microsoft@@AEAY0BC@$$CBG@Z
 *     ??$MakeAndInitializeOrThrow@VViewEventArgsForPropertyChanged@@AEAY0M@$$CBG@wil@@YA?AV?$ComPtr@VViewEventArgsForPropertyChanged@@@WRL@Microsoft@@AEAY0M@$$CBG@Z
 *     ??$MakeAndInitializeOrThrow@VViewEventArgsForPropertyChanged@@AEBQEBG@wil@@YA?AV?$ComPtr@VViewEventArgsForPropertyChanged@@@WRL@Microsoft@@AEBQEBG@Z
 *     ??$query@U?$IReference@W4AppViewBackButtonVisibility@Core@UI@Windows@@@Foundation@Windows@@@?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@U?$IReference@W4AppViewBackButtonVisibility@Core@UI@Windows@@@Foundation@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??$query@UIUwpWindowWrapperInternal@@@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEBA?AV01@XZ
 *     ??$query@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIVirtualDesktop2@@UIVirtualDesktop@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIVirtualDesktopPrivate@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VAppViewDataSourceAdapterBase@@UIAppViewDataSourceAdapter@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VUwpWindowWrapperBase@@UIUAPViewWrapper@@UIUwpWindowWrapperUniversalInternal@@UIViewWrapperSplashScreenSupport@ViewManagerInterop@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?GetRegistration@UwpWindowWrapperBase@@UEAA?AV?$shared_ptr@UViewEventRegistration@@@std@@XZ
 *     ?GetWindowId@UwpWindowWrapperBase@@UEAAIXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VViewEventArgsForPropertyChanged@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnTitleUpdated@CAppViewManager@@UEAAJPEAUHWND__@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VViewEventArgsBase@@UIViewPropertyChangedArgs@ViewManagerInterop@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateWindowContextVisibility@UwpWindowWrapperBase@@UEAAXW4UpdateWindowContextVisibilityTrigger@@W4AppModelVisibility@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=23
__int64 __fastcall UwpWindowEventDispatcher::UwpWindowUniversalPropertyChanged(
        RTL_SRWLOCK *this,
        __int64 (__fastcall ***a2)(struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalPropertyChangedEventArgs *, GUID *, __int64 *))
{
  int v4; // eax
  const char *v5; // r9
  __int64 (__fastcall **v6)(struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalPropertyChangedEventArgs *, GUID *, __int64 *); // rax
  int v7; // eax
  int v8; // eax
  int v9; // ebx
  __int64 *Ptr; // r15
  __int64 *i; // r14
  __int64 (__fastcall *v12)(UwpWindowWrapperBase *); // rdx
  UwpWindowWrapperBase *v13; // rcx
  __int64 (__fastcall *v14)(UwpWindowWrapperBase *); // rax
  int v15; // eax
  __int64 (__fastcall ***v16)(__int64, int *, __int64); // rbx
  __int64 (__fastcall *v17)(__int64); // rax
  __int64 result; // rax
  __int64 (__fastcall *v19)(CAppViewManager *, HWND); // rax
  __int64 v20; // rcx
  UwpWindowWrapperBase **v21; // rax
  int v22; // edi
  int v23; // edi
  __int64 (__fastcall *v24)(__int64, int *, __int64); // rax
  __int64 *Registration; // rax
  __int64 v26; // rdi
  std::_Ref_count_base *v27; // r14
  int v28; // eax
  __int64 (__fastcall **v29)(struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalPropertyChangedEventArgs *, GUID *, __int64 *); // rax
  int v30; // eax
  __int64 (*v31)(void); // rax
  int WindowId; // edi
  CAppViewManager *v33; // rcx
  __int64 v34; // rcx
  unsigned int v35; // edi
  __int64 (__fastcall *v36)(__int64, int, int); // rax
  __int64 v37; // rcx
  unsigned int v38; // eax
  int v39; // eax
  int v40; // eax
  UwpWindowWrapperBase *v41; // rcx
  __int64 Value; // rdi
  int v43; // eax
  __int64 v44; // rdx
  int v45; // eax
  int v46; // eax
  unsigned int v47; // eax
  int v48; // eax
  int v49; // eax
  unsigned int v50; // eax
  int v51; // eax
  int v52; // eax
  int v53[2]; // [rsp+20h] [rbp-88h] BYREF
  __int64 *v54; // [rsp+28h] [rbp-80h] BYREF
  __int64 (__fastcall ***v55)(__int64, int *, __int64); // [rsp+30h] [rbp-78h] BYREF
  UwpWindowWrapperBase *v56; // [rsp+38h] [rbp-70h] BYREF
  std::_Ref_count_base *v57; // [rsp+40h] [rbp-68h]
  __int64 v58; // [rsp+48h] [rbp-60h] BYREF
  RTL_SRWLOCK *v59; // [rsp+50h] [rbp-58h] BYREF
  __int128 v60; // [rsp+58h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  __int64 v62; // [rsp+B8h] [rbp+10h] BYREF
  int v63; // [rsp+C0h] [rbp+18h]
  int v64; // [rsp+C8h] [rbp+20h] BYREF

  LODWORD(v62) = 0;
  v63 = 0;
  try
  {
    v4 = ((__int64 (*)(void))(*a2)[6])();
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1566LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v4,
        v53[0]);
    }
    if ( v63 && v63 != 3 && v63 != 4 && v63 != 19 && v63 != 33 && v63 != 35 && v63 != 44 )
    {
      return 0LL;
    }
    v6 = *a2;
    v58 = 0LL;
    v7 = (*v6)(
           (struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalPropertyChangedEventArgs *)a2,
           &GUID_754cf58a_00db_5c0c_9a7b_353c82b5977c,
           &v58);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1585LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v7,
        v53[0]);
    }
    v64 = 0;
    v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v58 + 48LL))(v58, &v64);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1588LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v8,
        v53[0]);
    }
    v55 = 0LL;
    v60 = 0LL;
    AcquireSRWLockShared(this + 59);
    v59 = this + 59;
    v9 = v64;
    Ptr = (__int64 *)this[47].Ptr;
    for ( i = (__int64 *)this[46].Ptr; ; ++i )
    {
      v12 = UwpWindowWrapperBase::GetWindowId;
      if ( i == Ptr )
      {
        break;
      }
      v13 = (UwpWindowWrapperBase *)*i;
      v14 = *(__int64 (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)*i + 256LL);
      v15 = v14 == UwpWindowWrapperBase::GetWindowId
          ? UwpWindowWrapperBase::GetWindowId(v13)
          : ((__int64 (__fastcall *)(UwpWindowWrapperBase *, __int64 (__fastcall *)(UwpWindowWrapperBase *)))v14)(
              v13,
              UwpWindowWrapperBase::GetWindowId);
      if ( v15 == v9 )
      {
        break;
      }
    }
    if ( i == this[47].Ptr )
    {
      v21 = &v56;
      v22 = 2;
      v16 = 0LL;
    }
    else
    {
      v16 = (__int64 (__fastcall ***)(__int64, int *, __int64))*i;
      if ( *i )
      {
        v17 = (__int64 (__fastcall *)(__int64))(*v16)[1];
        if ( v17 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,AppViewDataSourceAdapterBase,IAppViewDataSourceAdapter,Microsoft::WRL::FtmBase>::AddRef )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,AppViewDataSourceAdapterBase,IAppViewDataSourceAdapter,Microsoft::WRL::FtmBase>::AddRef(*i);
        }
        else if ( v17 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,UwpWindowWrapperBase,IUAPViewWrapper,IUwpWindowWrapperUniversalInternal,Windows::Internal::Shell::ViewManagerInterop::IViewWrapperSplashScreenSupport>::AddRef )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,UwpWindowWrapperBase,IUAPViewWrapper,IUwpWindowWrapperUniversalInternal,Windows::Internal::Shell::ViewManagerInterop::IViewWrapperSplashScreenSupport>::AddRef(*i);
        }
        else
        {
          v37 = *i;
          if ( v17 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IVirtualDesktop2,IVirtualDesktop,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IVirtualDesktopPrivate,Microsoft::WRL::FtmBase>::AddRef )
          {
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IVirtualDesktop2,IVirtualDesktop,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IVirtualDesktopPrivate,Microsoft::WRL::FtmBase>::AddRef(v37);
          }
          else
          {
            ((void (__fastcall *)(__int64, __int64 (__fastcall *)(UwpWindowWrapperBase *)))v17)(v37, v12);
          }
        }
      }
      v21 = (UwpWindowWrapperBase **)&v54;
      v22 = 1;
    }
    *v21 = 0LL;
    *(_QWORD *)v53 = v16;
    v23 = v22 | 4;
    LODWORD(v62) = v23;
    if ( (v23 & 2) != 0 )
    {
      v23 &= ~2u;
      LODWORD(v62) = v23;
      if ( v56 )
      {
        (*(void (__fastcall **)(UwpWindowWrapperBase *, __int64 (__fastcall *)(UwpWindowWrapperBase *)))(*(_QWORD *)v56 + 16LL))(
          v56,
          v12);
      }
    }
    if ( (v23 & 1) != 0 )
    {
      LODWORD(v62) = v23 & 0xFFFFFFFE;
      if ( v54 )
      {
        (*(void (__fastcall **)(__int64 *, __int64 (__fastcall *)(UwpWindowWrapperBase *)))(*v54 + 16))(v54, v12);
      }
    }
    *(_QWORD *)v53 = 0LL;
    v55 = v16;
    if ( v16 )
    {
      v24 = (*v16)[33];
      if ( (char *)v24 == (char *)UwpWindowWrapperBase::GetRegistration )
      {
        Registration = UwpWindowWrapperBase::GetRegistration((__int64)v16, &v56);
      }
      else
      {
        Registration = (__int64 *)((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, __int64), UwpWindowWrapperBase **))v24)(
                                    v16,
                                    &v56);
      }
      v26 = *Registration;
      v27 = (std::_Ref_count_base *)Registration[1];
      *Registration = 0LL;
      Registration[1] = 0LL;
      *(_QWORD *)&v60 = v26;
      *((_QWORD *)&v60 + 1) = v27;
      if ( v57 )
      {
        std::_Ref_count_base::_Decref(v57);
      }
    }
    else
    {
      v27 = (std::_Ref_count_base *)*((_QWORD *)&v60 + 1);
      v26 = v60;
    }
    if ( this != (RTL_SRWLOCK *)-472LL )
    {
      ReleaseSRWLockShared(this + 59);
    }
    if ( !v16 )
    {
      goto LABEL_32;
    }
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::query<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
      &v55,
      &v54);
    v62 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
    if ( *(_QWORD *)(v26 + 24) )
    {
      v62 = 0LL;
      v34 = *(_QWORD *)(v26 + 24);
      if ( v34 )
      {
        v28 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v34 + 24LL))(
                v34,
                &GUID_c1659867_0cf6_5f3b_99df_4f036280926c,
                &v62);
      }
      else
      {
        v28 = 0;
      }
    }
    else
    {
      v62 = 0LL;
      v28 = -2147024809;
    }
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1608LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v28,
        v53[0]);
    }
    v29 = *a2;
    *(_QWORD *)v53 = 0LL;
    v30 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalPropertyChangedEventArgs *, GUID *, __int64 *), int *))v29[7])(
            a2,
            v53);
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1611LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v30,
        v53[0]);
    }
    switch ( v63 )
    {
      case 0:
        wil::com_ptr_t<IInspectable,wil::err_exception_policy>::query<Windows::Foundation::IReference<enum Windows::UI::Core::AppViewBackButtonVisibility>>(
          (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))v53,
          &v59);
        v50 = GetValueHelper<enum Windows::UI::Core::AppViewBackButtonVisibility>(*(__int64 *)v53);
        v51 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, __int64), _QWORD))(*v16)[22])(v16, v50);
        if ( v51 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1620LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)(unsigned int)v51,
            v53[0]);
        }
        wil::MakeAndInitializeOrThrow<ViewEventArgsForPropertyChanged,unsigned short const (&)[12]>((__int64 *)&v56);
        v52 = (*(__int64 (__fastcall **)(__int64, __int64 *, UwpWindowWrapperBase *))(*(_QWORD *)v62 + 24LL))(
                v62,
                v54,
                v56);
        if ( v52 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1623LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)(unsigned int)v52,
            v53[0]);
        }
        Microsoft::WRL::ComPtr<ViewEventArgsForPropertyChanged>::InternalRelease((__int64 *)&v56);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v59);
        goto LABEL_26;
      case 3:
        v38 = GetValueHelper<enum Windows::Internal::ApplicationModel::WindowManagement::AppModelFrameworkKind>(*(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))v53);
        v39 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, __int64), _QWORD))(*v16)[23])(v16, v38);
        if ( v39 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1629LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)(unsigned int)v39,
            v53[0]);
        }
        wil::MakeAndInitializeOrThrow<ViewEventArgsForPropertyChanged,unsigned short const (&)[18]>((__int64 *)&v56);
        v40 = (*(__int64 (__fastcall **)(__int64, __int64 *, UwpWindowWrapperBase *))(*(_QWORD *)v62 + 24LL))(
                v62,
                v54,
                v56);
        if ( v40 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1632LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)(unsigned int)v40,
            v53[0]);
        }
        v41 = v56;
        if ( v56 )
        {
          v56 = 0LL;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,ViewEventArgsBase,Windows::Internal::Shell::ViewManagerInterop::IViewPropertyChangedArgs>::Release((__int64)v41);
        }
        goto LABEL_26;
      case 4:
        v47 = GetValueHelper<enum Windows::Internal::ApplicationModel::WindowManagement::ApplicationWindowFrameStyleInternal>(*(__int64 *)v53);
        v48 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v54 + 624))(v54, v47);
        if ( v48 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1638LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)(unsigned int)v48,
            v53[0]);
        }
        wil::MakeAndInitializeOrThrow<ViewEventArgsForPropertyChanged,unsigned short const * const &>(
          (__int64 *)&v56,
          (const unsigned __int16 **)off_1807D8368);
        v49 = (*(__int64 (__fastcall **)(__int64, __int64 *, UwpWindowWrapperBase *))(*(_QWORD *)v62 + 24LL))(
                v62,
                v54,
                v56);
        if ( v49 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1641LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)(unsigned int)v49,
            v53[0]);
        }
        break;
      case 19:
LABEL_62:
        AcquireSRWLockShared(this + 59);
        v59 = this + 59;
        wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::query<IUwpWindowWrapperInternal>(
          (__int64 *)&v55,
          (__int64 *)&v56);
        v31 = *(__int64 (**)(void))(*(_QWORD *)v56 + 256LL);
        if ( (char *)v31 == (char *)UwpWindowWrapperBase::GetWindowId )
        {
          WindowId = UwpWindowWrapperBase::GetWindowId(v56);
        }
        else
        {
          WindowId = v31();
        }
        if ( v56 )
        {
          (*(void (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)v56 + 16LL))(v56);
        }
        if ( this != (RTL_SRWLOCK *)-472LL )
        {
          ReleaseSRWLockShared(this + 59);
        }
        if ( WindowId )
        {
          v33 = (CAppViewManager *)this[43].Ptr;
          if ( v33 )
          {
            v19 = *(__int64 (__fastcall **)(CAppViewManager *, HWND))(*(_QWORD *)v33 + 24LL);
            if ( v19 == CAppViewManager::OnTitleUpdated )
            {
              CAppViewManager::OnTitleUpdated(v33, (HWND)WindowId);
            }
            else
            {
              v19(v33, (HWND)WindowId);
            }
          }
        }
        goto LABEL_26;
      case 33:
        v43 = GetValueHelper<enum Windows::Internal::ApplicationModel::WindowManagement::ApplicationWindowTitleBarVisibilityInternal>(*(__int64 *)v53);
        v44 = *v54;
        LOBYTE(v44) = v43 == 0;
        v45 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v54 + 304))(v54, v44);
        if ( v45 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1648LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)(unsigned int)v45,
            v53[0]);
        }
        wil::MakeAndInitializeOrThrow<ViewEventArgsForPropertyChanged,unsigned short const * const &>(
          (__int64 *)&v56,
          (const unsigned __int16 **)off_1807D8370);
        v46 = (*(__int64 (__fastcall **)(__int64, __int64 *, UwpWindowWrapperBase *))(*(_QWORD *)v62 + 24LL))(
                v62,
                v54,
                v56);
        if ( v46 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1651LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)(unsigned int)v46,
            v53[0]);
        }
        break;
      case 35:
        Value = GetValueHelper<HSTRING__ *>(*(__int64 *)v53);
        wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::query<IUwpWindowWrapperInternal>(
          (__int64 *)&v55,
          (__int64 *)&v56);
        (*(void (__fastcall **)(UwpWindowWrapperBase *, __int64))(*(_QWORD *)v56 + 408LL))(v56, Value);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v56);
        break;
      case 44:
        v35 = GetValueHelper<enum Windows::Internal::ApplicationModel::WindowManagement::AppModelVisibility>(*(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))v53);
        AcquireSRWLockShared(this + 59);
        v59 = this + 59;
        wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::query<IUwpWindowWrapperInternal>(
          (__int64 *)&v55,
          (__int64 *)&v56);
        v36 = *(__int64 (__fastcall **)(__int64, int, int))(*(_QWORD *)v56 + 480LL);
        if ( v36 == UwpWindowWrapperBase::UpdateWindowContextVisibility )
        {
          UwpWindowWrapperBase::UpdateWindowContextVisibility((__int64)v56, 1, v35);
        }
        else
        {
          v36((__int64)v56, 1, v35);
        }
        if ( v56 )
        {
          (*(void (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)v56 + 16LL))(v56);
        }
        if ( this != (RTL_SRWLOCK *)-472LL )
        {
          ReleaseSRWLockShared(this + 59);
        }
        goto LABEL_62;
      default:
LABEL_26:
        if ( *(_QWORD *)v53 )
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v53 + 16LL))(*(_QWORD *)v53);
        }
        v20 = v62;
        if ( v62 )
        {
          v62 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
        if ( v54 )
        {
          (*(void (__fastcall **)(__int64 *))(*v54 + 16))(v54);
        }
LABEL_32:
        if ( v27 )
        {
          std::_Ref_count_base::_Decref(v27);
        }
        if ( v16 )
        {
          ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, __int64)))(*v16)[2])(v16);
        }
        if ( v58 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
        }
        return 0LL;
    }
    Microsoft::WRL::ComPtr<ViewEventArgsForPropertyChanged>::InternalRelease((__int64 *)&v56);
    goto LABEL_26;
  }
  catch ( ... )
  {
    LODWORD(v62) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x69A,
                     (unsigned int)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
                     v5);
    return (unsigned int)v62;
  }
  return result;
}
