/*
 * XREFs of _lambda_39a728035cbc11bf105c92e6056dabb4_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_39a728035cbc11bf105c92e6056dabb4___::Run
 * Callees:
 *     ??$NavigateUwpView@AEAIIAEAW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@ViewManagerInteropTelemetry@@SAXAEAI$$QEAIAEAW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCachedWindowWrapper@UwpWindowEventDispatcher@@UEAA?AV?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@UUwpWindowContextId@UwpWindowLifecycleManagement@Shell@Internal@Windows@@@Z
 *     ?GetWindowId@UwpWindowWrapperBase@@UEAAIXZ
 *     ?PushWindowVisibility@UwpWindowManagerBridge@@AEAAXPEAUIUwpWindowWrapperInternal@@_N@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateWindowContextVisibility@UwpWindowWrapperBase@@UEAAXW4UpdateWindowContextVisibilityTrigger@@@Z
 *     ?UpdateWindowContextVisibility@UwpWindowWrapperBase@@UEAAXW4UpdateWindowContextVisibilityTrigger@@W4AppModelVisibility@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ?UwpWindowNavigatedToVisible@UwpWindowEventDispatcher@@EEAAJPEAUIUwpWindowContext@UwpWindowLifecycleManagement@Shell@Internal@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall lambda_39a728035cbc11bf105c92e6056dabb4_::operator()(unsigned int **a1)
{
  unsigned int *v2; // rdi
  int v3; // r12d
  __int64 v4; // rcx
  __int64 *(__fastcall *v5)(__int64, __int64 *, int); // rax
  __int64 v6; // r8
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  __int64 *v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  int v15; // eax
  int *v16; // rbx
  __int64 (*v17)(void); // rax
  int WindowId; // eax
  const char *v19; // r9
  __int64 result; // rax
  __int64 *v21; // rcx
  __int64 v22; // rax
  int v23; // eax
  __int64 (__fastcall *v24)(__int64, int, int); // r8
  UwpWindowEventDispatcher *v25; // rcx
  __int64 (__fastcall *v26)(UwpWindowEventDispatcher *, struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext *); // rax
  struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext *v27; // rcx
  __int64 *v28; // rcx
  __int64 v29; // rax
  int v30; // eax
  int v31; // eax
  UwpWindowWrapperBase *v32; // rcx
  __int64 (__fastcall *v33)(_QWORD **, unsigned int); // r8
  __int64 *v34; // rcx
  __int64 v35; // rax
  int v36; // eax
  unsigned int v37; // ebx
  __int64 *v38; // rcx
  __int64 v39; // rax
  int v40; // eax
  __int64 v41; // rax
  int v42; // eax
  __int64 v43; // rbx
  __int64 (__fastcall *v44)(__int64, _QWORD, _QWORD **); // rsi
  _QWORD *v45; // rcx
  int v46; // eax
  int v47; // eax
  int v48; // eax
  __int64 v49; // rbx
  __int64 (__fastcall *v50)(__int64, _QWORD, _QWORD **); // rsi
  __int64 v51; // rcx
  int v52; // eax
  __int64 *v53; // rcx
  __int64 v54; // rax
  int v55; // eax
  int v56; // eax
  wil::details::in1diag3 *v57; // rcx
  __int64 v58; // rsi
  __int64 (__fastcall *v59)(__int64, _QWORD, int *); // rbx
  int v60; // eax
  __int64 v61; // r14
  __int64 (__fastcall *v62)(__int64, _QWORD, _QWORD **); // rsi
  int v63; // eax
  int v64[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v65; // [rsp+28h] [rbp-50h] BYREF
  struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext *v66; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext *v68; // [rsp+80h] [rbp+8h] BYREF
  struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext *v69; // [rsp+88h] [rbp+10h] BYREF
  UwpWindowWrapperBase *v70; // [rsp+90h] [rbp+18h] BYREF
  _QWORD *v71; // [rsp+98h] [rbp+20h] BYREF

  try
  {
    v2 = *a1;
    v3 = *a1[1];
    v71 = 0LL;
    v4 = *((_QWORD *)a1[2] + 37);
    v5 = *(__int64 *(__fastcall **)(__int64, __int64 *, int))(*(_QWORD *)v4 + 200LL);
    v6 = *v2;
    if ( v5 == UwpWindowEventDispatcher::GetCachedWindowWrapper )
    {
      UwpWindowEventDispatcher::GetCachedWindowWrapper(v4, (__int64 *)&v70, v6);
    }
    else
    {
      v5(v4, (__int64 *)&v70, v6);
    }
    v7 = *a1[1];
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 && (v9 = v8 - 1) != 0 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = v10 - 1;
          if ( v11 )
          {
            if ( v11 != 1 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                336LL,
                (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
                (const char *)0x8000FFFFLL,
                v64[0]);
            }
            goto LABEL_10;
          }
          if ( !v70 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              317LL,
              (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
              (const char *)0x8007139FLL,
              v64[0]);
          }
          v68 = 0LL;
          v21 = (__int64 *)*((_QWORD *)a1[2] + 29);
          v22 = *v21;
          v68 = 0LL;
          v23 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext **))(v22 + 104))(
                  v21,
                  *v2,
                  &v68);
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              319LL,
              (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
              (const char *)(unsigned int)v23,
              v64[0]);
          }
          if ( !v68 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              320LL,
              (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
              (const char *)0x8007139FLL,
              v64[0]);
          }
          v24 = *(__int64 (__fastcall **)(__int64, int, int))(*(_QWORD *)v70 + 488LL);
          if ( v24 == UwpWindowWrapperBase::UpdateWindowContextVisibility )
          {
            UwpWindowWrapperBase::UpdateWindowContextVisibility((__int64)v70, 0, (int)v24);
          }
          else
          {
            (*(void (__fastcall **)(UwpWindowWrapperBase *, _QWORD))(*(_QWORD *)v70 + 488LL))(v70, 0LL);
          }
          UwpWindowManagerBridge::PushWindowVisibility((UwpWindowManagerBridge *)a1[2], v70, 1u);
          v25 = (UwpWindowEventDispatcher *)*((_QWORD *)a1[2] + 37);
          v26 = *(__int64 (__fastcall **)(UwpWindowEventDispatcher *, struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext *))(*(_QWORD *)v25 + 272LL);
          if ( v26 == UwpWindowEventDispatcher::UwpWindowNavigatedToVisible )
          {
            UwpWindowEventDispatcher::UwpWindowNavigatedToVisible(v25, v68);
          }
          else
          {
            v26(v25, v68);
          }
          goto LABEL_33;
        }
        if ( !v70 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            302LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
            (const char *)0x8007139FLL,
            v64[0]);
        }
        v68 = 0LL;
        v28 = (__int64 *)*((_QWORD *)a1[2] + 29);
        v29 = *v28;
        v68 = 0LL;
        v30 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext **))(v29 + 104))(
                v28,
                *v2,
                &v68);
        if ( v30 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            304LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
            (const char *)(unsigned int)v30,
            v64[0]);
        }
        if ( !v68 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            305LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
            (const char *)0x8007139FLL,
            v64[0]);
        }
        v31 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext *, __int64))(*(_QWORD *)v68 + 128LL))(
                v68,
                2LL);
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            308LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
            (const char *)(unsigned int)v31,
            v64[0]);
        }
        v32 = v70;
        v33 = *(__int64 (__fastcall **)(_QWORD **, unsigned int))(*(_QWORD *)v70 + 488LL);
        if ( v33 == UwpWindowWrapperBase::UpdateWindowContextVisibility )
        {
          UwpWindowWrapperBase::UpdateWindowContextVisibility((_QWORD **)v70, 0);
LABEL_49:
          UwpWindowManagerBridge::PushWindowVisibility((UwpWindowManagerBridge *)a1[2], v70, 0);
LABEL_33:
          v27 = v68;
          goto LABEL_34;
        }
        if ( (char *)v33 == (char *)UwpWindowWrapperBase::UpdateWindowContextVisibility )
        {
LABEL_48:
          UwpWindowWrapperBase::UpdateWindowContextVisibility((__int64)v32, 0, (int)v33);
          goto LABEL_49;
        }
      }
      else
      {
        if ( !v70 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            290LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
            (const char *)0x8007139FLL,
            v64[0]);
        }
        v68 = 0LL;
        v34 = (__int64 *)*((_QWORD *)a1[2] + 29);
        v35 = *v34;
        v68 = 0LL;
        v36 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext **))(v35 + 104))(
                v34,
                *v2,
                &v68);
        if ( v36 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            292LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
            (const char *)(unsigned int)v36,
            v64[0]);
        }
        if ( !v68 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            293LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
            (const char *)0x8007139FLL,
            v64[0]);
        }
        v32 = v70;
        v33 = *(__int64 (__fastcall **)(_QWORD **, unsigned int))(*(_QWORD *)v70 + 488LL);
        if ( (char *)v33 == (char *)UwpWindowWrapperBase::UpdateWindowContextVisibility )
        {
          goto LABEL_48;
        }
      }
      (*(void (__fastcall **)(UwpWindowWrapperBase *, _QWORD))(*(_QWORD *)v70 + 488LL))(v32, 0LL);
      goto LABEL_49;
    }
    if ( v70 )
    {
      v37 = (*(__int64 (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)v70 + 256LL))(v70);
      if ( !v37 )
      {
LABEL_10:
        if ( v3 != 3 )
        {
          v68 = 0LL;
          v12 = (__int64 *)*((_QWORD *)a1[2] + 29);
          v13 = *v12;
          v68 = 0LL;
          v14 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext **))(v13 + 104))(
                  v12,
                  *v2,
                  &v68);
          if ( v14 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              345LL,
              (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
              (const char *)(unsigned int)v14,
              v64[0]);
          }
          if ( !v68 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              346LL,
              (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
              (const char *)0x8007139FLL,
              v64[0]);
          }
          v15 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext *, __int64))(*(_QWORD *)v68 + 128LL))(
                  v68,
                  1LL);
          if ( v15 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              347LL,
              (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
              (const char *)(unsigned int)v15,
              v64[0]);
          }
          if ( v68 )
          {
            (*(void (__fastcall **)(struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext *))(*(_QWORD *)v68 + 16LL))(v68);
          }
        }
        v16 = (int *)a1[1];
        if ( v70 )
        {
          v17 = *(__int64 (**)(void))(*(_QWORD *)v70 + 256LL);
          if ( (char *)v17 == (char *)UwpWindowWrapperBase::GetWindowId )
          {
            WindowId = UwpWindowWrapperBase::GetWindowId(v70);
          }
          else
          {
            WindowId = v17();
          }
        }
        else
        {
          WindowId = 0;
        }
        LODWORD(v68) = WindowId;
        ViewManagerInteropTelemetry::NavigateUwpView<unsigned int &,unsigned int,enum Windows::Internal::Shell::ViewManagerInterop::NavigationLevel &>(
          *a1,
          (int *)&v68,
          v16);
        if ( v70 )
        {
          (*(void (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)v70 + 16LL))(v70);
        }
        if ( v71 )
        {
          (*(void (__fastcall **)(_QWORD *))(*v71 + 16LL))(v71);
        }
        return 0LL;
      }
      v66 = 0LL;
      v38 = (__int64 *)*((_QWORD *)a1[2] + 21);
      v39 = *v38;
      v66 = 0LL;
      v40 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext **))(v39 + 80))(
              v38,
              v37,
              &v66);
      if ( v40 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          255LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
          (const char *)(unsigned int)v40,
          v64[0]);
      }
      v65 = 0LL;
      v41 = *(_QWORD *)v66;
      v65 = 0LL;
      v42 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext *, __int64 *))(v41 + 48))(
              v66,
              &v65);
      if ( v42 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          258LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
          (const char *)(unsigned int)v42,
          v64[0]);
      }
      *(_QWORD *)v64 = 0LL;
      (**(void (__fastcall ***)(__int64, GUID *, int *))v65)(v65, &GUID_43c44496_73a7_4b25_b876_1df2708e3e45, v64);
      if ( *(_QWORD *)v64 )
      {
        LOBYTE(v68) = 0;
        v47 = (*(__int64 (__fastcall **)(_QWORD, struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext **))(**(_QWORD **)v64 + 168LL))(
                *(_QWORD *)v64,
                &v68);
        if ( v47 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            265LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
            (const char *)(unsigned int)v47,
            v64[0]);
        }
        if ( (_BYTE)v68 )
        {
          v61 = *((_QWORD *)a1[2] + 21);
          v62 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)v61 + 56LL);
          wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v71);
          v63 = v62(v61, v37, &v71);
          if ( v63 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              268LL,
              (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
              (const char *)(unsigned int)v63,
              v64[0]);
          }
        }
        else
        {
          LOBYTE(v69) = 0;
          v48 = (*(__int64 (__fastcall **)(_QWORD, struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext **))(**(_QWORD **)v64 + 176LL))(
                  *(_QWORD *)v64,
                  &v69);
          if ( v48 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              273LL,
              (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
              (const char *)(unsigned int)v48,
              v64[0]);
          }
          if ( (_BYTE)v69 )
          {
            v49 = *((_QWORD *)a1[2] + 29);
            v50 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)v49 + 64LL);
            v51 = (__int64)v71;
            v71 = 0LL;
            if ( v51 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
            }
            v52 = v50(v49, *v2, &v71);
            if ( v52 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                276LL,
                (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
                (const char *)(unsigned int)v52,
                v64[0]);
            }
          }
        }
      }
      else
      {
        v43 = *((_QWORD *)a1[2] + 29);
        v44 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)v43 + 64LL);
        v45 = v71;
        v71 = 0LL;
        if ( v45 )
        {
          (*(void (__fastcall **)(_QWORD *, _QWORD))(*v45 + 16LL))(v45, *v45);
        }
        v46 = v44(v43, *v2, &v71);
        if ( v46 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            282LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
            (const char *)(unsigned int)v46,
            v64[0]);
        }
      }
      if ( *(_QWORD *)v64 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v64 + 16LL))(*(_QWORD *)v64);
      }
      if ( v65 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
      }
      v27 = v66;
LABEL_34:
      if ( v27 )
      {
        (*(void (__fastcall **)(struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext *))(*(_QWORD *)v27 + 16LL))(v27);
      }
      goto LABEL_10;
    }
    v69 = 0LL;
    v53 = (__int64 *)*((_QWORD *)a1[2] + 29);
    v54 = *v53;
    v69 = 0LL;
    v55 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext **))(v54 + 104))(
            v53,
            *v2,
            &v69);
    if ( v55 >= 0 )
    {
      v27 = v69;
      if ( !v69 )
      {
        goto LABEL_34;
      }
      LODWORD(v68) = 0;
      *(_QWORD *)v64 = 0LL;
      v56 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext *, struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext **))(*(_QWORD *)v69 + 56LL))(
              v69,
              &v68);
      v57 = retaddr;
      if ( v56 < 0
        || (v58 = *((_QWORD *)a1[2] + 21),
            v59 = *(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v58 + 80LL),
            wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)v64),
            v56 = v59(v58, (unsigned int)v68, v64),
            v57 = retaddr,
            v56 < 0) )
      {
        wil::details::in1diag3::_Log_Hr(
          v57,
          239LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
          (const char *)(unsigned int)v56);
      }
      else if ( *(_QWORD *)v64 )
      {
        v60 = (*(__int64 (__fastcall **)(_QWORD, struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext **))(**(_QWORD **)v64 + 80LL))(
                *(_QWORD *)v64,
                &v68);
        if ( v60 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            242LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
            (const char *)(unsigned int)v60,
            v64[0]);
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v64);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        235LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
        (const char *)(unsigned int)v55);
    }
    v27 = v69;
    goto LABEL_34;
  }
  catch ( ... )
  {
    LODWORD(v68) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x160,
                     (unsigned int)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
                     v19);
    return (unsigned int)v68;
  }
  return result;
}
