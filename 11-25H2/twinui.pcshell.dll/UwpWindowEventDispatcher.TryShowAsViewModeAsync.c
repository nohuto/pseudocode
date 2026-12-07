/*
 * XREFs of ?TryShowAsViewModeAsync@UwpWindowEventDispatcher@@AEAAXIIW4ApplicationViewMode@ViewManagement@UI@Windows@@W4ExperienceKind@WindowManagement@ApplicationModel@Internal@5@W4ViewSizePreference@345@2USize@Foundation@5@_KPEAUIAsyncCallback@@@Z
 * Callers:
 *     ?UwpWindowShowRequested@UwpWindowEventDispatcher@@UEAAJPEAUIShowRequestedEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VViewEventArgsBase@@UIViewEventArgsForShowAsViewMode@ViewManagerInterop@Shell@Internal@Windows@@UIViewEventArgsForShowAsViewModeDesktop@6789@UIWindowingEnironmentSettingsArgsForImplicitEvent@6789@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VViewEventArgsBase@@UIViewEventArgsForShowAsViewMode@ViewManagerInterop@Shell@Internal@Windows@@UIViewEventArgsForShowAsViewModeDesktop@6789@UIWindowingEnironmentSettingsArgsForImplicitEvent@6789@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$query@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??$WindowEventDispatcher_TryShowAsViewModeAsync@AEAIAEAI@ViewManagerInteropTraceLogging@@SAXAEAI0@Z
 *     ??0?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIUwpWindowWrapperInternal@@@Z
 *     ??0ViewEventArgsForShowAsViewMode@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Attach@?$ComPtr@VViewEventArgsForShowAsViewMode@@@WRL@Microsoft@@QEAAXPEAVViewEventArgsForShowAsViewMode@@@Z
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?GetCachedView@UwpWindowEventDispatcher@@AEAA?AV?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@I@Z
 *     ?GetPendingActivationData@UwpWindowEventDispatcher@@UEAAJ_KPEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?GetSharedListener@UwpWindowEventDispatcher@@AEAA?AV?$shared_ptr@UViewEventRegistration@@@std@@V?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@0@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VViewEventArgsBase@@UIViewEventArgsForShowAsViewMode@ViewManagerInterop@Shell@Internal@Windows@@UIViewEventArgsForShowAsViewModeDesktop@6789@UIWindowingEnironmentSettingsArgsForImplicitEvent@6789@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@ViewEventArgsForShowAsViewMode@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@0W4ApplicationViewMode@ViewManagement@UI@6@W4ExperienceKind@WindowManagement@ApplicationModel@56@W4ViewSizePreference@896@3USize@Foundation@6@_KPEAUIAsyncCallback@@PEAUIPropertySet@Collections@Foundation@6@PEAUIWindowingEnvironmentSettings@3456@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall UwpWindowEventDispatcher::TryShowAsViewModeAsync(
        RTL_SRWLOCK *a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        unsigned __int64 a9,
        __int64 a10)
{
  __int64 *CachedView; // rax
  __int64 (__fastcall ***v14)(__int64, int *, __int64); // r15
  __int64 v15; // rbx
  __int64 *v16; // rax
  __int64 (__fastcall ***v17)(__int64, int *, __int64); // r12
  __int64 v18; // rcx
  RTL_SRWLOCK **SharedListener; // rax
  RTL_SRWLOCK *v20; // rcx
  std::_Ref_count_base *v21; // r13
  __int64 (__fastcall **v22)(__int64, int *, __int64); // rax
  struct Windows::Foundation::Collections::IPropertySet *v23; // rdi
  unsigned __int64 v24; // rsi
  int PendingActivationData; // eax
  __int64 v26; // r14
  void *v27; // rax
  int v28; // r14d
  ViewEventArgsForShowAsViewMode *v29; // rax
  __int64 v30; // rsi
  RTL_SRWLOCK *v31; // rsi
  int v32; // eax
  int v33; // eax
  void *v34; // rcx
  int v36; // [rsp+28h] [rbp-C1h]
  __int64 v37; // [rsp+48h] [rbp-A1h]
  struct Windows::Foundation::Collections::IPropertySet *v38; // [rsp+68h] [rbp-81h] BYREF
  void *v39; // [rsp+70h] [rbp-79h] BYREF
  __int64 v40; // [rsp+78h] [rbp-71h] BYREF
  __int64 v41; // [rsp+80h] [rbp-69h] BYREF
  __int64 v42; // [rsp+88h] [rbp-61h] BYREF
  __int64 v43; // [rsp+90h] [rbp-59h]
  __int64 (__fastcall ***v44)(__int64, int *, __int64); // [rsp+98h] [rbp-51h] BYREF
  __int64 (__fastcall ***v45)(__int64, int *, __int64); // [rsp+A0h] [rbp-49h] BYREF
  __int64 v46; // [rsp+A8h] [rbp-41h] BYREF
  __int64 v47; // [rsp+B0h] [rbp-39h] BYREF
  RTL_SRWLOCK *v48; // [rsp+B8h] [rbp-31h]
  __int64 v49; // [rsp+C0h] [rbp-29h] BYREF
  std::_Ref_count_base *v50; // [rsp+C8h] [rbp-21h]
  __int128 v51; // [rsp+D0h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+47h]
  void *v53; // [rsp+138h] [rbp+4Fh] BYREF
  int v54; // [rsp+140h] [rbp+57h] BYREF
  int v55; // [rsp+148h] [rbp+5Fh] BYREF
  int v56; // [rsp+150h] [rbp+67h]

  v56 = a4;
  v55 = a3;
  v54 = a2;
  ViewManagerInteropTraceLogging::WindowEventDispatcher_TryShowAsViewModeAsync<unsigned int &,unsigned int &>(
    &v54,
    &v55);
  v44 = 0LL;
  v45 = 0LL;
  v51 = 0LL;
  AcquireSRWLockShared(a1 + 61);
  v48 = a1 + 61;
  CachedView = UwpWindowEventDispatcher::GetCachedView((__int64)a1, &v40, a2);
  v14 = (__int64 (__fastcall ***)(__int64, int *, __int64))*CachedView;
  v15 = 0LL;
  *CachedView = 0LL;
  v44 = v14;
  if ( v40 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
  }
  if ( !v14 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2787LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      (const char *)0x80070490LL,
      v36);
  }
  v16 = UwpWindowEventDispatcher::GetCachedView((__int64)a1, &v40, a3);
  v17 = (__int64 (__fastcall ***)(__int64, int *, __int64))*v16;
  *v16 = 0LL;
  v45 = v17;
  if ( v40 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
  }
  if ( !v17 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2789LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      (const char *)0x80070490LL,
      v36);
  }
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>(
    (__int64 *)&v39,
    (__int64)v14);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>(
    (__int64 *)&v38,
    (__int64)v17);
  SharedListener = (RTL_SRWLOCK **)UwpWindowEventDispatcher::GetSharedListener(
                                     v18,
                                     &v49,
                                     (__int64 *)&v38,
                                     (__int64 *)&v39);
  v48 = *SharedListener;
  v20 = v48;
  v21 = (std::_Ref_count_base *)SharedListener[1];
  *SharedListener = 0LL;
  SharedListener[1] = 0LL;
  *(_QWORD *)&v51 = v20;
  *((_QWORD *)&v51 + 1) = v21;
  if ( v50 )
  {
    std::_Ref_count_base::_Decref(v50);
  }
  if ( a1 != (RTL_SRWLOCK *)-488LL )
  {
    ReleaseSRWLockShared(a1 + 61);
  }
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::query<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
    &v44,
    &v42);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::query<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
    &v45,
    &v47);
  v41 = 0LL;
  v22 = *v14;
  v41 = 0LL;
  ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, __int64), __int64 *))v22[50])(v14, &v41);
  v23 = 0LL;
  v38 = 0LL;
  v24 = a9;
  if ( a9 )
  {
    v38 = 0LL;
    PendingActivationData = UwpWindowEventDispatcher::GetPendingActivationData(a1 + 3, a9, &v38);
    v23 = v38;
    if ( PendingActivationData < 0 || !v38 )
    {
      v24 = 0LL;
    }
  }
  v26 = v41;
  v49 = v47;
  v43 = v42;
  v40 = 0LL;
  v27 = operator new(176LL, (const struct std::nothrow_t *)&std::nothrow);
  v39 = v27;
  if ( v27 )
  {
    v29 = ViewEventArgsForShowAsViewMode::ViewEventArgsForShowAsViewMode((ViewEventArgsForShowAsViewMode *)v27);
    v46 = 0LL;
    Microsoft::WRL::ComPtr<ViewEventArgsForShowAsViewMode>::Attach(&v46, (__int64)v29);
    v39 = 0LL;
    v37 = v24;
    v30 = v46;
    v28 = ViewEventArgsForShowAsViewMode::RuntimeClassInitialize(
            v46,
            v43,
            v49,
            v56,
            a5,
            a6,
            a7,
            a8,
            v37,
            a10,
            (__int64)v23,
            v26,
            (__int64)v38);
    if ( v28 >= 0 )
    {
      v28 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,ViewEventArgsBase,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewModeDesktop,Windows::Internal::Shell::ViewManagerInterop::IWindowingEnironmentSettingsArgsForImplicitEvent>>(
              v30,
              &GUID_96c11dea_68de_44ef_a7f7_3aa869663d57,
              &v40);
      if ( v30 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,ViewEventArgsBase,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewModeDesktop,Windows::Internal::Shell::ViewManagerInterop::IWindowingEnironmentSettingsArgsForImplicitEvent>::Release(v30);
      }
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v39);
      v15 = v40;
    }
    else
    {
      if ( v30 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,ViewEventArgsBase,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewModeDesktop,Windows::Internal::Shell::ViewManagerInterop::IWindowingEnironmentSettingsArgsForImplicitEvent>::Release(v30);
      }
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v39);
    }
  }
  else
  {
    v28 = -2147024882;
  }
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2822LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      (const char *)(unsigned int)v28,
      v36);
  }
  v53 = 0LL;
  v31 = v48;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
  v32 = AgileGitPtr::CopyLocal((AgileGitPtr *)&v31[3], &GUID_c1659867_0cf6_5f3b_99df_4f036280926c, &v53);
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2825LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      (const char *)(unsigned int)v32,
      v36);
  }
  v33 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v53 + 24LL))(v53, v42, v15);
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2826LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      (const char *)(unsigned int)v33,
      v36);
  }
  v34 = v53;
  if ( v53 )
  {
    v53 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v34 + 16LL))(v34);
  }
  if ( v15 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  if ( v23 )
  {
    (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v23 + 16LL))(v23);
  }
  if ( v41 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
  }
  if ( v47 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
  }
  if ( v42 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
  }
  if ( v21 )
  {
    std::_Ref_count_base::_Decref(v21);
  }
  ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, __int64)))(*v17)[2])(v17);
  return ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, __int64)))(*v14)[2])(v14);
}
