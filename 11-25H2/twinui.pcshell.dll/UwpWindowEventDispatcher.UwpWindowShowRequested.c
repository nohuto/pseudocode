/*
 * XREFs of ?UwpWindowShowRequested@UwpWindowEventDispatcher@@UEAAJPEAUIShowRequestedEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$query@UIAppModelRequestEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@@?$com_ptr_t@UIAppModelEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIAppModelRequestEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??$query@UIUniversalAppModelPreview@WindowManagement@ApplicationModel@Internal@Windows@@@?$com_ptr_t@UIAppModel@WindowManagement@ApplicationModel@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIUniversalAppModelPreview@WindowManagement@ApplicationModel@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??$WindowEventDispatcher_OnAppViewShowRequested@AEAIAEAI@ViewManagerInteropTraceLogging@@SAXAEAI0@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetUwlm@UwpWindowEventDispatcher@@AEAA?AV?$com_ptr_t@UIUwpWindowLifecycleManager@UwpWindowLifecycleManagement@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?GetWindowKindAndModel@@YAXPEAUIWindow@WindowManagement@ApplicationModel@Internal@Windows@@PEAW4AppModelKind@2345@PEAPEAUIAppModel@2345@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryShowAsViewModeAsync@UwpWindowEventDispatcher@@AEAAXIIW4ApplicationViewMode@ViewManagement@UI@Windows@@W4ExperienceKind@WindowManagement@ApplicationModel@Internal@5@W4ViewSizePreference@345@2USize@Foundation@5@_KPEAUIAsyncCallback@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil::MakeAgileCallback_IAsyncCallback__lambda_ec5d955e16bd0abce266b4b0ac713b48___
 */

// Hidden C++ exception states: #wind=29
__int64 __fastcall UwpWindowEventDispatcher::UwpWindowShowRequested(
        UwpWindowEventDispatcher *this,
        struct Windows::Internal::ApplicationModel::WindowManagement::IShowRequestedEventArgs *a2)
{
  __int64 (**v4)(void); // rax
  __int64 (*v5)(void); // rax
  int v6; // eax
  int v7; // eax
  RTL_SRWLOCK *v8; // r15
  _QWORD *Uwlm; // rax
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, _QWORD, __int64 *); // r14
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, _QWORD, struct Windows::Internal::ApplicationModel::WindowManagement::IWindow **); // rsi
  struct Windows::Internal::ApplicationModel::WindowManagement::IWindow *v16; // rcx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rax
  int v20; // eax
  int v21; // r14d
  int v22; // eax
  int v23; // eax
  int v24; // eax
  _QWORD *v25; // rax
  __int64 v26; // rdi
  __int64 (__fastcall *v27)(__int64, _QWORD, _QWORD **); // rsi
  _QWORD *v28; // rcx
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  int v34; // eax
  const char *v35; // r9
  __int64 v36; // rcx
  __int64 result; // rax
  int v38; // [rsp+20h] [rbp-E8h]
  __int64 v39; // [rsp+50h] [rbp-B8h] BYREF
  struct Windows::Internal::ApplicationModel::WindowManagement::IAppModel *v40; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v41; // [rsp+60h] [rbp-A8h] BYREF
  int v42; // [rsp+64h] [rbp-A4h] BYREF
  int v43; // [rsp+68h] [rbp-A0h] BYREF
  int v44; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v45; // [rsp+70h] [rbp-98h] BYREF
  _QWORD *v46; // [rsp+78h] [rbp-90h] BYREF
  struct Windows::Internal::ApplicationModel::WindowManagement::IWindow *v47; // [rsp+80h] [rbp-88h] BYREF
  __int64 v48; // [rsp+88h] [rbp-80h] BYREF
  __int64 v49; // [rsp+90h] [rbp-78h] BYREF
  __int64 v50; // [rsp+98h] [rbp-70h] BYREF
  __int64 v51; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v52; // [rsp+A8h] [rbp-60h] BYREF
  __int64 (__fastcall ***v53)(_QWORD, GUID *, _QWORD *); // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int64 v54; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v55; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v56[2]; // [rsp+C8h] [rbp-40h] BYREF
  char v57; // [rsp+D8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]
  unsigned int v59; // [rsp+118h] [rbp+10h] BYREF
  int v60; // [rsp+120h] [rbp+18h] BYREF
  int v61; // [rsp+128h] [rbp+20h] BYREF

  v4 = *(__int64 (***)(void))a2;
  v53 = 0LL;
  v5 = *v4;
  try
  {
    v6 = v5();
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1385LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v6,
        v38);
    }
    wil::com_ptr_t<Windows::Internal::ApplicationModel::WindowManagement::IAppModelEventArgs,wil::err_exception_policy>::query<Windows::Internal::ApplicationModel::WindowManagement::IAppModelRequestEventArgs>(
      &v53,
      &v52);
    v59 = 0;
    v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *), unsigned int *))(*v53)[6])(
           v53,
           &v59);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1390LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v7,
        v38);
    }
    v39 = 0LL;
    v8 = (RTL_SRWLOCK *)((char *)this - 16);
    Uwlm = UwpWindowEventDispatcher::GetUwlm((__int64)this - 16, &v40);
    v10 = *Uwlm;
    v11 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)*Uwlm + 112LL);
    v39 = 0LL;
    v12 = v11(v10, v59, &v39);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1393LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v12,
        v38);
    }
    if ( v40 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IAppModel *))(*(_QWORD *)v40 + 16LL))(v40);
    }
    if ( !v39 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1394LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)0x80070057LL,
        v38);
    }
    v40 = 0LL;
    v47 = 0LL;
    v13 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 38) + 48LL))(*((_QWORD *)this + 38), &v48);
    v14 = *(_QWORD *)v13;
    v15 = *(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Internal::ApplicationModel::WindowManagement::IWindow **))(**(_QWORD **)v13 + 80LL);
    v16 = v47;
    v47 = 0LL;
    if ( v16 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IWindow *, _QWORD))(*(_QWORD *)v16 + 16LL))(
        v16,
        *(_QWORD *)v16);
    }
    v17 = v15(v14, v59, &v47);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1400LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v17,
        v38);
    }
    if ( v48 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
    }
    v40 = 0LL;
    GetWindowKindAndModel(v47, (enum Windows::Internal::ApplicationModel::WindowManagement::AppModelKind *)&v48, &v40);
    wil::com_ptr_t<Windows::Internal::ApplicationModel::WindowManagement::IAppModel,wil::err_exception_policy>::query<Windows::Internal::ApplicationModel::WindowManagement::IUniversalAppModelPreview>(
      (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))&v40,
      v56);
    v45 = 0;
    v18 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)v56[0] + 48LL))(v56[0], &v45);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1407LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v18,
        v38);
    }
    v51 = 0LL;
    v19 = *(_QWORD *)v52;
    v51 = 0LL;
    v20 = (*(__int64 (__fastcall **)(__int64, __int64 *))(v19 + 72))(v52, &v51);
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1410LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v20,
        v38);
    }
    v48 = v52;
    if ( v52 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 8LL))(v52);
    }
    v49 = v51;
    if ( v51 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 8LL))(v51);
    }
    wil::MakeAgileCallback_IAsyncCallback__lambda_ec5d955e16bd0abce266b4b0ac713b48___(&v50, &v48);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v49);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v48);
    v56[1] = &v50;
    v21 = 1;
    v57 = 1;
    v54 = 0LL;
    v22 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v52 + 64LL))(v52, &v54);
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1428LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v22,
        v38);
    }
    v61 = 0;
    v23 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v39 + 48LL))(v39, &v61);
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1431LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v23,
        v38);
    }
    v41 = 0;
    v24 = (*(__int64 (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IShowRequestedEventArgs *, unsigned int *))(*(_QWORD *)a2 + 64LL))(
            a2,
            &v41);
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1434LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v24,
        v38);
    }
    v46 = 0LL;
    v25 = UwpWindowEventDispatcher::GetUwlm((__int64)v8, &v48);
    v26 = *v25;
    v27 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)*v25 + 112LL);
    v28 = v46;
    v46 = 0LL;
    if ( v28 )
    {
      (*(void (__fastcall **)(_QWORD *, _QWORD))(*v28 + 16LL))(v28, *v28);
    }
    v29 = v27(v26, v41, &v46);
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1437LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v29,
        v38);
    }
    if ( v48 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
    }
    if ( !v46 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1438LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)0x80070057LL,
        v38);
    }
    v60 = 0;
    v30 = (*(__int64 (__fastcall **)(_QWORD *, int *))(*v46 + 48LL))(v46, &v60);
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1441LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v30,
        v38);
    }
    v44 = 0;
    v31 = (*(__int64 (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IShowRequestedEventArgs *, int *))(*(_QWORD *)a2 + 80LL))(
            a2,
            &v44);
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1444LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v31,
        v38);
    }
    v43 = 0;
    v32 = (*(__int64 (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IShowRequestedEventArgs *, int *))(*(_QWORD *)a2 + 72LL))(
            a2,
            &v43);
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1448LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v32,
        v38);
    }
    v42 = 0;
    v33 = (*(__int64 (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IShowRequestedEventArgs *, int *))(*(_QWORD *)a2 + 48LL))(
            a2,
            &v42);
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1452LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v33,
        v38);
    }
    ViewManagerInteropTraceLogging::WindowEventDispatcher_OnAppViewShowRequested<unsigned int &,unsigned int &>(
      &v61,
      &v60);
    v55 = 0LL;
    v34 = (*(__int64 (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IShowRequestedEventArgs *, __int64 *))(*(_QWORD *)a2 + 56LL))(
            a2,
            &v55);
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1457LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v34,
        v38);
    }
    if ( v42 != 1 )
    {
      v21 = 0;
    }
    UwpWindowEventDispatcher::TryShowAsViewModeAsync(v8, v61, v60, v21, v45, v44, v43, v55, v54, v50);
    v57 = 0;
    if ( v46 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v46 + 16LL))(v46);
    }
    v36 = v50;
    if ( v50 )
    {
      v50 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
    }
    if ( v51 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    }
    if ( v56[0] )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v56[0] + 16LL))(v56[0]);
    }
    if ( v47 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IWindow *))(*(_QWORD *)v47 + 16LL))(v47);
    }
    if ( v40 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IAppModel *))(*(_QWORD *)v40 + 16LL))(v40);
    }
    if ( v39 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
    }
    if ( v52 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
    }
    if ( v53 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v53)[2])(v53);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5D0,
                           (unsigned int)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
                           v35);
  }
  return result;
}
