/*
 * XREFs of ?CreateBackgroundThumbnail@CAppThumbnailWindow@@IEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z
 * Callers:
 *     ?CreateAppThumbnail@CAppThumbnailWindow@@IEAAJXZ
 * Callees:
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateThumbnailsFromWindows@CAppThumbnailWindow@@IEAAJV?$com_ptr_t@UIDCompThumbnail@@Uerr_returncode_policy@wil@@@wil@@AEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@AEAV?$vector@V?$com_ptr_t@UIDCompThumbnail@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIDCompThumbnail@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppThumbnailWindow::CreateBackgroundThumbnail(__int64 a1, __int64 a2)
{
  struct IInspectable **v4; // rsi
  __int64 *v5; // rdi
  __int64 v6; // r15
  __int64 *v7; // rcx
  int v8; // edx
  int v9; // edi
  __int64 v10; // rdx
  struct IInspectable *v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  unsigned __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h] BYREF
  _DWORD v17[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v17[0] = 0;
  v17[1] = 0;
  v17[2] = *(_DWORD *)(a1 + 144) - *(_DWORD *)(a1 + 136);
  v17[3] = *(_DWORD *)(a1 + 148) - *(_DWORD *)(a1 + 140);
  v4 = (struct IInspectable **)(a1 + 48);
  v5 = *(__int64 **)(a1 + 16);
  v6 = *v5;
  v7 = (__int64 *)(a1 + 48);
  if ( *(_QWORD *)a2 != *(_QWORD *)(a2 + 8) )
  {
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(v7);
    v15 = __PAIR64__(*(_DWORD *)(a1 + 148) - *(_DWORD *)(a1 + 140), *(_DWORD *)(a1 + 144) - *(_DWORD *)(a1 + 136));
    v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, unsigned __int64, GUID *, struct IInspectable **))(v6 + 112))(
           v5,
           *(_QWORD *)(a1 + 40),
           v15,
           &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
           v4);
    if ( v9 < 0 )
    {
      v10 = 717LL;
      goto LABEL_4;
    }
LABEL_7:
    v9 = ((__int64 (__fastcall *)(struct IInspectable *, _DWORD *, _QWORD, _QWORD))(*v4)->lpVtbl->GetIids)(
           *v4,
           v17,
           0LL,
           0LL);
    if ( v9 < 0 )
    {
      v10 = 720LL;
      goto LABEL_4;
    }
    v11 = *(struct IInspectable **)(a1 + 56);
    if ( !v11 )
    {
      v11 = *(struct IInspectable **)(a1 + 64);
    }
    wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
      &v16,
      v11);
    v12 = ((__int64 (__fastcall *)(struct IInspectable *, __int64, _QWORD))(*v4)->lpVtbl[3].AddRef)(*v4, v16, 0LL);
    v9 = v12;
    if ( v12 >= 0 )
    {
      wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
        &v15,
        *v4);
      v12 = CAppThumbnailWindow::CreateThumbnailsFromWindows(a1, &v15, (HWND **)a2, a1 + 72);
      v9 = v12;
      if ( v12 >= 0 )
      {
        v9 = 0;
        goto LABEL_17;
      }
      v13 = 729LL;
    }
    else
    {
      v13 = 724LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
      (const char *)(unsigned int)v12);
LABEL_17:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v16);
    return (unsigned int)v9;
  }
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(v7);
  v8 = *(_DWORD *)(a1 + 148) - *(_DWORD *)(a1 + 140);
  LODWORD(v15) = *(_DWORD *)(a1 + 144) - *(_DWORD *)(a1 + 136);
  HIDWORD(v15) = v8;
  v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, unsigned __int64, GUID *, struct IInspectable **))(v6 + 104))(
         v5,
         *(_QWORD *)(a1 + 40),
         0LL,
         v15,
         &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
         v4);
  if ( v9 >= 0 )
  {
    goto LABEL_7;
  }
  v10 = 711LL;
LABEL_4:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
    (const char *)(unsigned int)v9);
  return (unsigned int)v9;
}
