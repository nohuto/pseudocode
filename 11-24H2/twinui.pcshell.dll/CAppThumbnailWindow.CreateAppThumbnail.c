/*
 * XREFs of ?CreateAppThumbnail@CAppThumbnailWindow@@IEAAJXZ
 * Callers:
 *     ?Open@CAppThumbnailWindow@@QEAAJXZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$as@UCompositor@Composition@UI@Windows@winrt@@@?$com_ptr@UICompositor@Composition@UI@Windows@@@winrt@@QEBA?A_PXZ
 *     ??$as@UVisual@Composition@UI@Windows@winrt@@@?$com_ptr@UIDCompositionVisual2@@@winrt@@QEBA?A_PXZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?CreateBackgroundThumbnail@CAppThumbnailWindow@@IEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z
 *     ?CreatePropertySet@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateTrayThumbnail@CAppThumbnailWindow@@IEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_3FingerAnimationSwitchApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenGTGAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryCreateThumbnailsForTopTwoAppsAndAddToExcludeList@CAppThumbnailWindow@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11 #try_helpers=1
__int64 __fastcall CAppThumbnailWindow::CreateAppThumbnail(CAppThumbnailWindow *this)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, _QWORD, __int64 (__fastcall ***)(_QWORD, void *, __int64 *), GUID *, _QWORD *); // rbx
  _QWORD *v4; // r15
  int v5; // edx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, _QWORD, _QWORD, LPARAM *, char *); // rbx
  _QWORD *v11; // r14
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // eax
  unsigned int v15; // ebx
  int v16; // eax
  HMONITOR v17; // rdx
  unsigned int v18; // ebx
  BOOL v19; // eax
  __int64 v20; // r9
  signed int Error; // ebx
  __int64 (__fastcall ***v22)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall ***v23)(_QWORD, void *, __int64 *); // rax
  struct IUnknown *v24; // rax
  int v25; // eax
  unsigned int v26; // edi
  struct IUnknown *v27; // rax
  __int64 v28; // r9
  __int64 v29; // r8
  __int64 v30; // r9
  int ThumbnailsForTopTwoAppsAndAddToExcludeList; // eax
  __int64 v32; // rcx
  int v33; // eax
  struct IUnknown *v34; // rax
  int v35; // eax
  struct IUnknown *v36; // rax
  int v37; // eax
  struct IUnknown *v38; // rax
  struct IUnknown *PropertySet; // rax
  int v40; // eax
  int TrayThumbnail; // eax
  int BackgroundThumbnail; // eax
  char *v43; // [rsp+30h] [rbp-138h] BYREF
  __int128 v44; // [rsp+38h] [rbp-130h] BYREF
  __int64 v45; // [rsp+48h] [rbp-120h]
  __int128 v46; // [rsp+50h] [rbp-118h] BYREF
  __int64 v47; // [rsp+60h] [rbp-108h]
  __int128 v48; // [rsp+68h] [rbp-100h] BYREF
  __int64 v49; // [rsp+78h] [rbp-F0h]
  __int64 v50; // [rsp+80h] [rbp-E8h] BYREF
  __int64 (__fastcall ***v51)(_QWORD, void *, __int64 *); // [rsp+88h] [rbp-E0h] BYREF
  __int64 (__fastcall ***v52)(_QWORD, void *, __int64 *); // [rsp+90h] [rbp-D8h] BYREF
  __int64 (__fastcall ***v53)(_QWORD, void *, __int64 *); // [rsp+98h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v54[2])(_QWORD, void *, __int64 *); // [rsp+A0h] [rbp-C8h] BYREF
  LPARAM lParam[2]; // [rsp+B0h] [rbp-B8h] BYREF
  int v56; // [rsp+C0h] [rbp-A8h] BYREF
  HWND TrayWindowForMonitor; // [rsp+C8h] [rbp-A0h] BYREF
  _QWORD v58[4]; // [rsp+D0h] [rbp-98h] BYREF
  _QWORD v59[8]; // [rsp+F0h] [rbp-78h] BYREF
  __int64 v60; // [rsp+130h] [rbp-38h] BYREF
  int v61; // [rsp+138h] [rbp-30h]
  int v62; // [rsp+13Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v60 = 0LL;
  v61 = *((_DWORD *)this + 36) - *((_DWORD *)this + 34);
  v62 = *((_DWORD *)this + 37) - *((_DWORD *)this + 35);
  v2 = *((_QWORD *)this + 2);
  v3 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 (__fastcall ***)(_QWORD, void *, __int64 *), GUID *, _QWORD *))(*(_QWORD *)v2 + 112LL);
  v4 = (_QWORD *)((char *)this + 40);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 5);
  v5 = *((_DWORD *)this + 37) - *((_DWORD *)this + 35);
  LODWORD(v51) = *((_DWORD *)this + 36) - *((_DWORD *)this + 34);
  HIDWORD(v51) = v5;
  v6 = v3(v2, 0LL, v51, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, v4);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      565LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v9 = *((_QWORD *)this + 2);
  v10 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LPARAM *, char *))(*(_QWORD *)v9 + 88LL);
  v11 = (_QWORD *)((char *)this + 64);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 8);
  *(_OWORD *)lParam = *(_OWORD *)((char *)this + 136);
  v12 = v10(v9, *v4, 0LL, lParam, (char *)this + 64);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      571LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
      (const char *)(unsigned int)v12);
    return v13;
  }
  v14 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, _QWORD, _QWORD))(*(_QWORD *)*v11 + 24LL))(*v11, &v60, 0LL, 0LL);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      572LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
      (const char *)(unsigned int)v14);
    return v15;
  }
  v50 = 0LL;
  v16 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v11)(
          *v11,
          &GUID_7814dccf_97c7_4f4f_8fc2_a3c6c8107597,
          &v50);
  v18 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      575LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
      (const char *)(unsigned int)v16);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v50);
    return v18;
  }
  v44 = 0LL;
  v45 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(*((TaskbarHelpers **)this + 19), v17);
  v56 = 0;
  v58[0] = 18LL;
  v58[1] = &v56;
  v58[2] = 4LL;
  v59[0] = this;
  v59[1] = &TrayWindowForMonitor;
  v59[2] = &v44;
  v59[3] = &v48;
  v59[4] = v58;
  v59[5] = &v56;
  v59[6] = &v46;
  LODWORD(v43) = 0;
  lParam[0] = (LPARAM)&v43;
  lParam[1] = (LPARAM)v59;
  v19 = EnumWindows(
          (WNDENUMPROC)EnumWindowsHelpers::LambdaEnumWindowsProc__lambda_4bda98b3a01c558fc217a4a30bde81e2___,
          (LPARAM)lParam);
  Error = (int)v43;
  if ( (int)v43 < 0 || !v19 && (Error = ResultFromKnownLastError(), Error < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      620LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
      (const char *)(unsigned int)Error);
    if ( (_QWORD)v46 )
    {
      std::_Deallocate<16,0>((void *)v46, (const struct std::nothrow_t *)((v47 - v46) & 0xFFFFFFFFFFFFFFF8uLL));
      v46 = 0LL;
      v47 = 0LL;
    }
    if ( (_QWORD)v48 )
    {
      std::_Deallocate<16,0>((void *)v48, (const struct std::nothrow_t *)((v49 - v48) & 0xFFFFFFFFFFFFFFF8uLL));
      v48 = 0LL;
      v49 = 0LL;
    }
    if ( (_QWORD)v44 )
    {
      std::_Deallocate<16,0>((void *)v44, (const struct std::nothrow_t *)((v45 - v44) & 0xFFFFFFFFFFFFFFF8uLL));
      v44 = 0LL;
      v45 = 0LL;
    }
LABEL_129:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v50);
    return (unsigned int)Error;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenGTGAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenGTGAnimations>::GetImpl'::`2'::impl,
    1u,
    3u,
    v20);
  v22 = 0LL;
  v54[0] = 0LL;
  v23 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3)
                                                                                               + 96LL))(*((_QWORD *)this + 3));
  if ( v23 )
  {
    v22 = v23;
    v54[0] = v23;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v23)[1])(v23);
  }
  v24 = (struct IUnknown *)winrt::com_ptr<Windows::UI::Composition::ICompositor>::as<winrt::Windows::UI::Composition::Compositor>(
                             v54,
                             &v51);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 48, v24);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v51);
  v43 = 0LL;
  v25 = (*(__int64 (__fastcall **)(_QWORD, char **))(*(_QWORD *)*v11 + 104LL))(*v11, &v43);
  v26 = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      629LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
      (const char *)(unsigned int)v25);
    if ( v43 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v43);
    }
    if ( v22 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)v54);
    }
    if ( (_QWORD)v46 )
    {
      std::_Deallocate<16,0>((void *)v46, (const struct std::nothrow_t *)((v47 - v46) & 0xFFFFFFFFFFFFFFF8uLL));
      v46 = 0LL;
      v47 = 0LL;
    }
    if ( (_QWORD)v48 )
    {
      std::_Deallocate<16,0>((void *)v48, (const struct std::nothrow_t *)((v49 - v48) & 0xFFFFFFFFFFFFFFF8uLL));
      v48 = 0LL;
      v49 = 0LL;
    }
    if ( (_QWORD)v44 )
    {
      std::_Deallocate<16,0>((void *)v44, (const struct std::nothrow_t *)((v45 - v44) & 0xFFFFFFFFFFFFFFF8uLL));
      v44 = 0LL;
      v45 = 0LL;
    }
LABEL_95:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v50);
    return v26;
  }
  v27 = (struct IUnknown *)winrt::com_ptr<IDCompositionVisual2>::as<winrt::Windows::UI::Composition::Visual>(
                             (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v43,
                             &v51);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 51, v27);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v51);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::GetImpl'::`2'::impl,
    1u,
    3u,
    v28);
  ThumbnailsForTopTwoAppsAndAddToExcludeList = CAppThumbnailWindow::TryCreateThumbnailsForTopTwoAppsAndAddToExcludeList(
                                                 this,
                                                 (__int64)&v44,
                                                 v29,
                                                 v30);
  v26 = ThumbnailsForTopTwoAppsAndAddToExcludeList;
  if ( ThumbnailsForTopTwoAppsAndAddToExcludeList < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      638LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
      (const char *)(unsigned int)ThumbnailsForTopTwoAppsAndAddToExcludeList);
    if ( v43 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v43);
    }
    if ( v22 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)v54);
    }
    if ( (_QWORD)v46 )
    {
      std::_Deallocate<16,0>((void *)v46, (const struct std::nothrow_t *)((v47 - v46) & 0xFFFFFFFFFFFFFFF8uLL));
      v46 = 0LL;
      v47 = 0LL;
    }
    if ( (_QWORD)v48 )
    {
      std::_Deallocate<16,0>((void *)v48, (const struct std::nothrow_t *)((v49 - v48) & 0xFFFFFFFFFFFFFFF8uLL));
      v48 = 0LL;
      v49 = 0LL;
    }
    if ( (_QWORD)v44 )
    {
      std::_Deallocate<16,0>((void *)v44, (const struct std::nothrow_t *)((v45 - v44) & 0xFFFFFFFFFFFFFFF8uLL));
      v44 = 0LL;
      v45 = 0LL;
    }
    goto LABEL_95;
  }
  v32 = *((_QWORD *)this + 52);
  if ( v32 && *((_QWORD *)this + 54) && *((_QWORD *)this + 56) )
  {
    v52 = 0LL;
    v33 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)v32 + 104LL))(
            v32,
            &v52);
    v26 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        645LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
        (const char *)(unsigned int)v33);
      if ( v52 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v52);
      }
      if ( v43 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v43);
      }
      if ( v22 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)v54);
      }
      if ( (_QWORD)v46 )
      {
        std::_Deallocate<16,0>((void *)v46, (const struct std::nothrow_t *)((v47 - v46) & 0xFFFFFFFFFFFFFFF8uLL));
        v46 = 0LL;
        v47 = 0LL;
      }
      if ( (_QWORD)v48 )
      {
        std::_Deallocate<16,0>((void *)v48, (const struct std::nothrow_t *)((v49 - v48) & 0xFFFFFFFFFFFFFFF8uLL));
        v48 = 0LL;
        v49 = 0LL;
      }
      if ( (_QWORD)v44 )
      {
        std::_Deallocate<16,0>((void *)v44, (const struct std::nothrow_t *)((v45 - v44) & 0xFFFFFFFFFFFFFFF8uLL));
        v44 = 0LL;
        v45 = 0LL;
      }
      goto LABEL_95;
    }
    v34 = (struct IUnknown *)winrt::com_ptr<IDCompositionVisual2>::as<winrt::Windows::UI::Composition::Visual>(
                               &v52,
                               lParam);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 53, v34);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)lParam);
    v53 = 0LL;
    v35 = (*(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(**((_QWORD **)this + 54)
                                                                                                  + 104LL))(
            *((_QWORD *)this + 54),
            &v53);
    v26 = v35;
    if ( v35 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        649LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
        (const char *)(unsigned int)v35);
      if ( v53 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v53);
      }
      if ( v52 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v52);
      }
      if ( v43 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v43);
      }
      if ( v22 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)v54);
      }
      if ( (_QWORD)v46 )
      {
        std::_Deallocate<16,0>((void *)v46, (const struct std::nothrow_t *)((v47 - v46) & 0xFFFFFFFFFFFFFFF8uLL));
        v46 = 0LL;
        v47 = 0LL;
      }
      if ( (_QWORD)v48 )
      {
        std::_Deallocate<16,0>((void *)v48, (const struct std::nothrow_t *)((v49 - v48) & 0xFFFFFFFFFFFFFFF8uLL));
        v48 = 0LL;
        v49 = 0LL;
      }
      if ( (_QWORD)v44 )
      {
        std::_Deallocate<16,0>((void *)v44, (const struct std::nothrow_t *)((v45 - v44) & 0xFFFFFFFFFFFFFFF8uLL));
        v44 = 0LL;
        v45 = 0LL;
      }
      goto LABEL_95;
    }
    v36 = (struct IUnknown *)winrt::com_ptr<IDCompositionVisual2>::as<winrt::Windows::UI::Composition::Visual>(
                               &v53,
                               lParam);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 55, v36);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)lParam);
    v51 = 0LL;
    v37 = (*(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(**((_QWORD **)this + 56)
                                                                                                  + 104LL))(
            *((_QWORD *)this + 56),
            &v51);
    v26 = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        653LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
        (const char *)(unsigned int)v37);
      if ( v51 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v51);
      }
      if ( v53 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v53);
      }
      if ( v52 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v52);
      }
      if ( v43 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v43);
      }
      if ( v22 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)v54);
      }
      if ( (_QWORD)v46 )
      {
        std::_Deallocate<16,0>((void *)v46, (const struct std::nothrow_t *)((v47 - v46) & 0xFFFFFFFFFFFFFFF8uLL));
        v46 = 0LL;
        v47 = 0LL;
      }
      if ( (_QWORD)v48 )
      {
        std::_Deallocate<16,0>((void *)v48, (const struct std::nothrow_t *)((v49 - v48) & 0xFFFFFFFFFFFFFFF8uLL));
        v48 = 0LL;
        v49 = 0LL;
      }
      if ( (_QWORD)v44 )
      {
        std::_Deallocate<16,0>((void *)v44, (const struct std::nothrow_t *)((v45 - v44) & 0xFFFFFFFFFFFFFFF8uLL));
        v44 = 0LL;
        v45 = 0LL;
      }
      goto LABEL_95;
    }
    v38 = (struct IUnknown *)winrt::com_ptr<IDCompositionVisual2>::as<winrt::Windows::UI::Composition::Visual>(
                               &v51,
                               lParam);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 57, v38);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)lParam);
    if ( v51 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v51);
    }
    if ( v53 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v53);
    }
    if ( v52 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v52);
    }
  }
  PropertySet = (struct IUnknown *)winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreatePropertySet(
                                     (__int64 **)this + 48,
                                     lParam);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 49, PropertySet);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)lParam);
  if ( v43 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v43);
  }
  if ( v22 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)v54);
  }
  v40 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v50 + 24LL))(v50, 0LL, 0LL);
  Error = v40;
  if ( v40 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      665LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
      (const char *)(unsigned int)v40);
    if ( (_QWORD)v46 )
    {
      std::_Deallocate<16,0>((void *)v46, (const struct std::nothrow_t *)((v47 - v46) & 0xFFFFFFFFFFFFFFF8uLL));
      v46 = 0LL;
      v47 = 0LL;
    }
    if ( (_QWORD)v48 )
    {
      std::_Deallocate<16,0>((void *)v48, (const struct std::nothrow_t *)((v49 - v48) & 0xFFFFFFFFFFFFFFF8uLL));
      v48 = 0LL;
      v49 = 0LL;
    }
    if ( (_QWORD)v44 )
    {
      std::_Deallocate<16,0>((void *)v44, (const struct std::nothrow_t *)((v45 - v44) & 0xFFFFFFFFFFFFFFF8uLL));
      v44 = 0LL;
      v45 = 0LL;
    }
    goto LABEL_129;
  }
  TrayThumbnail = CAppThumbnailWindow::CreateTrayThumbnail((__int64)this, (HWND **)&v48);
  Error = TrayThumbnail;
  if ( TrayThumbnail < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      667LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
      (const char *)(unsigned int)TrayThumbnail);
    if ( (_QWORD)v46 )
    {
      std::_Deallocate<16,0>((void *)v46, (const struct std::nothrow_t *)((v47 - v46) & 0xFFFFFFFFFFFFFFF8uLL));
      v46 = 0LL;
      v47 = 0LL;
    }
    if ( (_QWORD)v48 )
    {
      std::_Deallocate<16,0>((void *)v48, (const struct std::nothrow_t *)((v49 - v48) & 0xFFFFFFFFFFFFFFF8uLL));
      v48 = 0LL;
      v49 = 0LL;
    }
    if ( (_QWORD)v44 )
    {
      std::_Deallocate<16,0>((void *)v44, (const struct std::nothrow_t *)((v45 - v44) & 0xFFFFFFFFFFFFFFF8uLL));
      v44 = 0LL;
      v45 = 0LL;
    }
    goto LABEL_129;
  }
  BackgroundThumbnail = CAppThumbnailWindow::CreateBackgroundThumbnail((__int64)this, (__int64)&v46);
  Error = BackgroundThumbnail;
  if ( BackgroundThumbnail < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      668LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
      (const char *)(unsigned int)BackgroundThumbnail);
    if ( (_QWORD)v46 )
    {
      std::_Deallocate<16,0>((void *)v46, (const struct std::nothrow_t *)((v47 - v46) & 0xFFFFFFFFFFFFFFF8uLL));
      v46 = 0LL;
      v47 = 0LL;
    }
    if ( (_QWORD)v48 )
    {
      std::_Deallocate<16,0>((void *)v48, (const struct std::nothrow_t *)((v49 - v48) & 0xFFFFFFFFFFFFFFF8uLL));
      v48 = 0LL;
      v49 = 0LL;
    }
    if ( (_QWORD)v44 )
    {
      std::_Deallocate<16,0>((void *)v44, (const struct std::nothrow_t *)((v45 - v44) & 0xFFFFFFFFFFFFFFF8uLL));
      v44 = 0LL;
      v45 = 0LL;
    }
    goto LABEL_129;
  }
  if ( (_QWORD)v46 )
  {
    std::_Deallocate<16,0>((void *)v46, (const struct std::nothrow_t *)((v47 - v46) & 0xFFFFFFFFFFFFFFF8uLL));
    v46 = 0LL;
    v47 = 0LL;
  }
  if ( (_QWORD)v48 )
  {
    std::_Deallocate<16,0>((void *)v48, (const struct std::nothrow_t *)((v49 - v48) & 0xFFFFFFFFFFFFFFF8uLL));
    v48 = 0LL;
    v49 = 0LL;
  }
  if ( (_QWORD)v44 )
  {
    std::_Deallocate<16,0>((void *)v44, (const struct std::nothrow_t *)((v45 - v44) & 0xFFFFFFFFFFFFFFF8uLL));
    v44 = 0LL;
    v45 = 0LL;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v50);
  return 0LL;
}
