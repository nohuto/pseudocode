/*
 * XREFs of ?PushBoundsToAppView@UwpWindowWrapper@@AEAAXUWindowId@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 * Callers:
 *     ?PushBoundsDuringActivationRequested@UwpWindowWrapper@@UEAAXUWindowId@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ?PushBoundsToWindow@UwpWindowWrapperBase@@AEAAXW4PositioningTypeFlags@@@Z
 *     ?UwpWindowActivationRequested@UwpWindowEventDispatcher@@AEAAJPEAUIUwpWindowContext@UwpWindowLifecycleManagement@Shell@Internal@Windows@@PEAUIActivationRequestedEventArgs@WindowManagement@ApplicationModel@56@@Z
 *     ?v_PushBoundsToAppView@UwpWindowWrapper@@EEAAXXZ
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetBatch@UwpWindowWrapper@@AEAAXPEAPEAUIUniversalBatch@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ?GetBridge@UwpWindowEventDispatcher@@UEAA?AV?$com_ptr_t@UIUwpWindowManagerBridge@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?PushWindowTransparencyModeToWindow@@YAXPEAUHWND__@@W4WindowTransparencyMode@@W4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
void __fastcall UwpWindowWrapper::PushBoundsToAppView(__int64 a1, int a2)
{
  HWND v2; // rbx
  struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalBatch *v4; // rcx
  char v5; // si
  bool v6; // si
  struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalBatch *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  int v10; // eax
  _QWORD *v11; // rax
  __int64 **v12; // rax
  __int64 *v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  int v16; // edx
  int v17; // edx
  struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalBatch *v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  int v21; // eax
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  int v24; // eax
  int v25; // edx
  int v26; // eax
  __int64 v27; // rcx
  _QWORD *(__fastcall *v28)(__int64, __int64 *); // rax
  _QWORD *Bridge; // rax
  _QWORD *v30; // rax
  __int64 v31; // r8
  int v32; // eax
  _QWORD *v33; // rax
  _QWORD *v34; // rax
  __int64 v35; // r8
  int v36; // eax
  _QWORD *v37; // rax
  _QWORD *v38; // rax
  __int64 v39; // r8
  int v40; // eax
  _QWORD *v41; // rax
  _QWORD *v42; // rax
  int v43; // eax
  _QWORD *v44; // rax
  _QWORD *v45; // rax
  int v46; // eax
  _QWORD *v47; // rax
  _QWORD *v48; // rax
  int v49; // eax
  _QWORD *v50; // rax
  _QWORD *v51; // rax
  int v52; // eax
  _QWORD *v53; // rax
  _QWORD *v54; // rax
  int v55; // eax
  int v56; // [rsp+20h] [rbp-20h]
  __int128 v57; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalBatch *v59; // [rsp+60h] [rbp+20h] BYREF
  __int64 v60; // [rsp+70h] [rbp+30h] BYREF
  __int64 v61; // [rsp+78h] [rbp+38h] BYREF

  v2 = (HWND)a2;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 288) + 224LL))(*(_QWORD *)(a1 + 288));
  if ( !(_DWORD)v2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      285LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
      (const char *)0x80070490LL,
      v56);
  }
  v4 = 0LL;
  v59 = 0LL;
  v5 = *(_BYTE *)(a1 + 512) & 1;
  if ( (*(_BYTE *)(a1 + 656) & 1) != v5 )
  {
    v59 = 0LL;
    UwpWindowWrapper::GetBatch((UwpWindowWrapper *)a1, &v59);
    v27 = *(_QWORD *)(a1 + 288);
    v28 = *(_QWORD *(__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 152LL);
    if ( v28 == UwpWindowEventDispatcher::GetBridge )
    {
      Bridge = UwpWindowEventDispatcher::GetBridge(v27, &v60);
    }
    else
    {
      Bridge = v28(v27, &v60);
    }
    v30 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*Bridge + 40LL))(*Bridge, &v61);
    LOBYTE(v31) = v5;
    v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v30 + 64LL))(*v30, (unsigned int)v2, v31);
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        295LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
        (const char *)(unsigned int)v32,
        v56);
    }
    if ( v61 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
    }
    if ( v60 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
    }
    v4 = v59;
  }
  v6 = (*(_DWORD *)(a1 + 512) & 2) != 0;
  if ( ((*(_DWORD *)(a1 + 656) & 2) != 0) != v6 )
  {
    v59 = 0LL;
    if ( v4 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalBatch *))(*(_QWORD *)v4 + 16LL))(v4);
    }
    UwpWindowWrapper::GetBatch((UwpWindowWrapper *)a1, &v59);
    v33 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 288) + 152LL))(
                      *(_QWORD *)(a1 + 288),
                      &v61);
    v34 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v33 + 40LL))(*v33, &v60);
    LOBYTE(v35) = v6;
    v36 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v34 + 72LL))(*v34, (unsigned int)v2, v35);
    if ( v36 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        303LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
        (const char *)(unsigned int)v36,
        v56);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v60);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v61);
    v4 = v59;
  }
  if ( *(float *)(a1 + 632) != *(float *)(a1 + 480)
    || *(float *)(a1 + 636) != *(float *)(a1 + 484)
    || *(float *)(a1 + 640) != *(float *)(a1 + 488)
    || *(float *)(a1 + 644) != *(float *)(a1 + 492) )
  {
    v7 = 0LL;
    v59 = 0LL;
    if ( v4 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalBatch *))(*(_QWORD *)v4 + 16LL))(v4);
      v7 = v59;
    }
    if ( !v7 && *(_DWORD *)(a1 + 304) )
    {
      v8 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 288) + 152LL))(
                       *(_QWORD *)(a1 + 288),
                       &v61);
      v9 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v8 + 40LL))(*v8, &v60);
      v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalBatch **))(*(_QWORD *)*v9 + 56LL))(
              *v9,
              *(unsigned int *)(a1 + 304),
              0LL,
              &v59);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          451LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
          (const char *)(unsigned int)v10,
          v56);
      }
      if ( v60 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
      }
      if ( v61 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
      }
    }
    v11 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 288) + 152LL))(
                      *(_QWORD *)(a1 + 288),
                      &v61);
    v12 = (__int64 **)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v11 + 40LL))(*v11, &v60);
    v13 = *v12;
    v14 = **v12;
    v57 = *(_OWORD *)(a1 + 480);
    v15 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int128 *))(v14 + 104))(v13, (unsigned int)v2, &v57);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        312LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
        (const char *)(unsigned int)v15,
        v56);
    }
    if ( v60 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
    }
    if ( v61 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
    }
    v4 = v59;
  }
  if ( *(_DWORD *)(a1 + 520) != *(_DWORD *)(a1 + 664) )
  {
    v59 = 0LL;
    if ( v4 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalBatch *))(*(_QWORD *)v4 + 16LL))(v4);
    }
    UwpWindowWrapper::GetBatch((UwpWindowWrapper *)a1, &v59);
    v37 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 288) + 152LL))(
                      *(_QWORD *)(a1 + 288),
                      &v61);
    v38 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v37 + 40LL))(*v37, &v60);
    LOBYTE(v39) = *(_BYTE *)(a1 + 520);
    v40 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v38 + 120LL))(*v38, (unsigned int)v2, v39);
    if ( v40 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        318LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
        (const char *)(unsigned int)v40,
        v56);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v60);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v61);
    v4 = v59;
  }
  v16 = *(_DWORD *)(a1 + 524);
  if ( v16 != *(_DWORD *)(a1 + 668) )
  {
    if ( v16 )
    {
      if ( v16 != 1 )
      {
        goto LABEL_25;
      }
      v59 = 0LL;
      if ( v4 )
      {
        (*(void (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalBatch *))(*(_QWORD *)v4 + 16LL))(v4);
      }
      UwpWindowWrapper::GetBatch((UwpWindowWrapper *)a1, &v59);
      v41 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 288) + 152LL))(
                        *(_QWORD *)(a1 + 288),
                        &v61);
      v42 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v41 + 40LL))(*v41, &v60);
      v43 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v42 + 88LL))(*v42, (unsigned int)v2, 1LL);
      if ( v43 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          334LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
          (const char *)(unsigned int)v43,
          v56);
      }
    }
    else
    {
      v59 = 0LL;
      if ( v4 )
      {
        (*(void (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalBatch *))(*(_QWORD *)v4 + 16LL))(v4);
      }
      UwpWindowWrapper::GetBatch((UwpWindowWrapper *)a1, &v59);
      v44 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 288) + 152LL))(
                        *(_QWORD *)(a1 + 288),
                        &v61);
      v45 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v44 + 40LL))(*v44, &v60);
      v46 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v45 + 88LL))(*v45, (unsigned int)v2, 0LL);
      if ( v46 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          328LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
          (const char *)(unsigned int)v46,
          v56);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v60);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v61);
    v4 = v59;
  }
LABEL_25:
  v17 = *(_DWORD *)(a1 + 532);
  if ( v17 == *(_DWORD *)(a1 + 676) )
  {
    goto LABEL_26;
  }
  if ( v17 )
  {
    if ( v17 != 1 )
    {
      goto LABEL_26;
    }
    v59 = 0LL;
    if ( v4 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalBatch *))(*(_QWORD *)v4 + 16LL))(v4);
    }
    UwpWindowWrapper::GetBatch((UwpWindowWrapper *)a1, &v59);
    v47 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 288) + 152LL))(
                      *(_QWORD *)(a1 + 288),
                      &v61);
    v48 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v47 + 40LL))(*v47, &v60);
    v49 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v48 + 80LL))(*v48, (unsigned int)v2, 2LL);
    if ( v49 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        355LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
        (const char *)(unsigned int)v49,
        v56);
    }
  }
  else
  {
    v59 = 0LL;
    if ( v4 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalBatch *))(*(_QWORD *)v4 + 16LL))(v4);
    }
    UwpWindowWrapper::GetBatch((UwpWindowWrapper *)a1, &v59);
    v50 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 288) + 152LL))(
                      *(_QWORD *)(a1 + 288),
                      &v61);
    v51 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v50 + 40LL))(*v50, &v60);
    v52 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v51 + 80LL))(*v51, (unsigned int)v2, 1LL);
    if ( v52 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        349LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
        (const char *)(unsigned int)v52,
        v56);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v60);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v61);
  v4 = v59;
LABEL_26:
  if ( *(_DWORD *)(a1 + 536) != *(_DWORD *)(a1 + 680) )
  {
    v18 = 0LL;
    v59 = 0LL;
    if ( v4 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalBatch *))(*(_QWORD *)v4 + 16LL))(v4);
      v18 = v59;
    }
    if ( !v18 && *(_DWORD *)(a1 + 304) )
    {
      v19 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 288) + 152LL))(
                        *(_QWORD *)(a1 + 288),
                        &v61);
      v20 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v19 + 40LL))(*v19, &v60);
      v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalBatch **))(*(_QWORD *)*v20 + 56LL))(
              *v20,
              *(unsigned int *)(a1 + 304),
              0LL,
              &v59);
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          451LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
          (const char *)(unsigned int)v21,
          v56);
      }
      if ( v60 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
      }
      if ( v61 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
      }
    }
    v22 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 288) + 152LL))(
                      *(_QWORD *)(a1 + 288),
                      &v61);
    v23 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v22 + 40LL))(*v22, &v60);
    v24 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v23 + 208LL))(
            *v23,
            (unsigned int)v2,
            *(unsigned int *)(a1 + 536));
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        366LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
        (const char *)(unsigned int)v24,
        v56);
    }
    if ( v60 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
    }
    if ( v61 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
    }
    v4 = v59;
  }
  if ( *(_DWORD *)(a1 + 672) != *(_DWORD *)(a1 + 528) )
  {
    v59 = 0LL;
    if ( v4 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalBatch *))(*(_QWORD *)v4 + 16LL))(v4);
    }
    UwpWindowWrapper::GetBatch((UwpWindowWrapper *)a1, &v59);
    v53 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 288) + 152LL))(
                      *(_QWORD *)(a1 + 288),
                      &v61);
    v54 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v53 + 40LL))(*v53, &v60);
    v55 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v54 + 176LL))(
            *v54,
            (unsigned int)v2,
            *(unsigned int *)(a1 + 528));
    if ( v55 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        372LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
        (const char *)(unsigned int)v55,
        v56);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v60);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v61);
    v4 = v59;
  }
  v25 = *(_DWORD *)(a1 + 540);
  if ( v25 != *(_DWORD *)(a1 + 684) )
  {
    PushWindowTransparencyModeToWindow(v2, v25, *(_DWORD *)(a1 + 628));
    v4 = v59;
  }
  if ( v4 )
  {
    v26 = (*(__int64 (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalBatch *))(*(_QWORD *)v4 + 56LL))(v4);
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        383LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
        (const char *)(unsigned int)v26,
        v56);
    }
    v4 = v59;
  }
  *(_OWORD *)(a1 + 648) = *(_OWORD *)(a1 + 504);
  *(_OWORD *)(a1 + 664) = *(_OWORD *)(a1 + 520);
  *(_QWORD *)(a1 + 680) = *(_QWORD *)(a1 + 536);
  *(_OWORD *)(a1 + 632) = *(_OWORD *)(a1 + 480);
  if ( v4 )
  {
    (*(void (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalBatch *))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
