/*
 * XREFs of ?CreateThumbnailsFromWindows@CAppThumbnailWindow@@IEAAJV?$com_ptr_t@UIDCompThumbnail@@Uerr_returncode_policy@wil@@@wil@@AEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@AEAV?$vector@V?$com_ptr_t@UIDCompThumbnail@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIDCompThumbnail@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@@Z
 * Callers:
 *     ?CreateBackgroundThumbnail@CAppThumbnailWindow@@IEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z
 *     ?CreateTrayThumbnail@CAppThumbnailWindow@@IEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBV?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@QEAV23@AEBV23@@Z
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppThumbnailWindow::CreateThumbnailsFromWindows(__int64 a1, _QWORD *a2, HWND **a3, __int64 a4)
{
  __int64 v6; // rbx
  HWND *v7; // r15
  HWND *v8; // r13
  HWND v9; // r12
  const char *v10; // r9
  __int64 result; // rax
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, _QWORD, HWND, _QWORD, _QWORD, _DWORD *, GUID *, struct IInspectable **); // rbx
  int v14; // eax
  unsigned int v15; // ebx
  int v16; // eax
  __int64 v17; // r8
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int v20; // ebx
  struct IInspectable *v21; // [rsp+50h] [rbp-88h] BYREF
  struct IInspectable *v22; // [rsp+58h] [rbp-80h] BYREF
  __int64 v23; // [rsp+60h] [rbp-78h]
  void *v24; // [rsp+68h] [rbp-70h]
  tagRECT Rect; // [rsp+70h] [rbp-68h] BYREF
  _DWORD v26[4]; // [rsp+80h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v6 = a1;
  v23 = a1;
  v24 = a2;
  v7 = *a3;
  v8 = a3[1];
  try
  {
    while ( 1 )
    {
      if ( v7 == v8
        || (v9 = *v7, Rect = 0LL, GetWindowRect(v9, &Rect), Geometry::CRect::IsEmpty((Geometry::CRect *)&Rect)) )
      {
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(a2);
        return 0LL;
      }
      MapWindowPoints(0LL, *(HWND *)(v6 + 160), (LPPOINT)&Rect, 2u);
      v26[0] = 0;
      v26[1] = 0;
      v26[2] = Rect.right - Rect.left;
      v26[3] = Rect.bottom - Rect.top;
      v21 = 0LL;
      v12 = *(_QWORD *)(v6 + 16);
      v13 = *(__int64 (__fastcall **)(__int64, _QWORD, HWND, _QWORD, _QWORD, _DWORD *, GUID *, struct IInspectable **))(*(_QWORD *)v12 + 64LL);
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v21);
      v14 = v13(v12, *a2, v9, 0LL, 0LL, v26, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, &v21);
      v15 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          759LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
          (const char *)(unsigned int)v14);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(a2);
        return v15;
      }
      v16 = ((__int64 (__fastcall *)(struct IInspectable *, tagRECT *, _QWORD, _QWORD))v21->lpVtbl->GetIids)(
              v21,
              &Rect,
              0LL,
              0LL);
      v18 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          760LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
          (const char *)(unsigned int)v16);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          760LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
          (const char *)v18);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(a2);
        return v18;
      }
      LOBYTE(v17) = 1;
      v19 = ((__int64 (__fastcall *)(struct IInspectable *, _QWORD, __int64))v21->lpVtbl[3].AddRef)(v21, 0LL, v17);
      v20 = v19;
      if ( v19 < 0 )
      {
        break;
      }
      v22 = v21;
      if ( *(_QWORD *)(a4 + 8) == *(_QWORD *)(a4 + 16) )
      {
        std::vector<wil::com_ptr_t<IWinRTApplicationView,wil::err_exception_policy>>::_Emplace_reallocate<wil::com_ptr_t<IWinRTApplicationView,wil::err_exception_policy> const &>(
          (__int64 **)a4,
          *(__int64 **)(a4 + 8),
          (__int64 *)&v22);
      }
      else
      {
        wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
          *(_QWORD **)(a4 + 8),
          v21);
        *(_QWORD *)(a4 + 8) += 8LL;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
      ++v7;
      v6 = v23;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      761LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
      (const char *)(unsigned int)v19);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      761LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
      (const char *)v20);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(a2);
    result = v20;
  }
  catch ( ... )
  {
    LODWORD(v21) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x2FE,
                     (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
                     v10);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v24);
    return (unsigned int)v21;
  }
  return result;
}
