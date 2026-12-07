/*
 * XREFs of ?CreateThumbnailAppWithChilden@CAppThumbnailWindow@@AEAAJPEAUHWND__@@PEAPEAUIDCompThumbnail@@@Z
 * Callers:
 *     ?TryCreateThumbnailsForTopTwoAppsAndAddToExcludeList@CAppThumbnailWindow@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$copy_to@UIDCompThumbnail@@@?$com_ptr_t@UIDCompThumbnail@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIDCompThumbnail@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_3FingerAnimationSwitchApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppThumbnailWindow::CreateThumbnailAppWithChilden(
        CAppThumbnailWindow *this,
        HWND a2,
        struct IDCompThumbnail **a3,
        __int64 a4)
{
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD, LPARAM *, int *); // rbx
  int v9; // eax
  signed int Error; // ebx
  __int64 v11; // rdx
  BOOL v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  int v15[2]; // [rsp+30h] [rbp-39h] BYREF
  __int128 v16; // [rsp+38h] [rbp-31h] BYREF
  __int64 v17; // [rsp+48h] [rbp-21h]
  char *v18; // [rsp+50h] [rbp-19h] BYREF
  __int64 v19; // [rsp+58h] [rbp-11h] BYREF
  LPARAM lParam[2]; // [rsp+60h] [rbp-9h] BYREF
  _QWORD v21[2]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v22; // [rsp+80h] [rbp+17h] BYREF
  int v23; // [rsp+88h] [rbp+1Fh]
  int v24; // [rsp+8Ch] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  HWND v26; // [rsp+D8h] [rbp+6Fh] BYREF

  v26 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  if ( !v26 )
  {
    return 2147942487LL;
  }
  *a3 = 0LL;
  *(_QWORD *)v15 = 0LL;
  v7 = *((_QWORD *)this + 2);
  v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LPARAM *, int *))(*(_QWORD *)v7 + 88LL);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)v15);
  *(_OWORD *)lParam = *(_OWORD *)((char *)this + 136);
  v9 = v8(v7, *((_QWORD *)this + 5), 0LL, lParam, v15);
  Error = v9;
  if ( v9 < 0 )
  {
    v11 = 465LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_22;
  }
  v22 = 0LL;
  v23 = *((_DWORD *)this + 36) - *((_DWORD *)this + 34);
  v24 = *((_DWORD *)this + 37) - *((_DWORD *)this + 35);
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, _QWORD, _QWORD))(**(_QWORD **)v15 + 24LL))(
         *(_QWORD *)v15,
         &v22,
         0LL,
         0LL);
  Error = v9;
  if ( v9 < 0 )
  {
    v11 = 468LL;
    goto LABEL_7;
  }
  v16 = 0LL;
  v17 = 0LL;
  v21[0] = &v26;
  v21[1] = &v16;
  LODWORD(v18) = 0;
  lParam[0] = (LPARAM)&v18;
  lParam[1] = (LPARAM)v21;
  v12 = EnumWindows(
          EnumWindowsHelpers::LambdaEnumWindowsProc__lambda_084b982c3a23c0cc356622f4c8c8a7df___,
          (LPARAM)lParam);
  Error = (int)v18;
  if ( (int)v18 >= 0 && (v12 || (Error = ResultFromKnownLastError(), Error >= 0)) )
  {
    v19 = 0LL;
    v13 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v15)(
            *(_QWORD *)v15,
            &GUID_7814dccf_97c7_4f4f_8fc2_a3c6c8107597,
            &v19);
    Error = v13;
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v19 + 24LL))(v19, 0LL, 0LL);
      Error = v13;
      if ( v13 >= 0 )
      {
        wil::com_ptr_t<IDCompThumbnail,wil::err_returncode_policy>::copy_to<IDCompThumbnail>((__int64 *)v15, a3);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v19);
        if ( (_QWORD)v16 )
        {
          std::_Deallocate<16,0>((void *)v16, (const struct std::nothrow_t *)((v17 - v16) & 0xFFFFFFFFFFFFFFF8uLL));
          v16 = 0LL;
          v17 = 0LL;
        }
        Error = 0;
        goto LABEL_22;
      }
      v14 = 489LL;
    }
    else
    {
      v14 = 482LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
      (const char *)(unsigned int)v13);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v19);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      479LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
      (const char *)(unsigned int)Error);
  }
  if ( (_QWORD)v16 )
  {
    std::_Deallocate<16,0>((void *)v16, (const struct std::nothrow_t *)((v17 - v16) & 0xFFFFFFFFFFFFFFF8uLL));
    v16 = 0LL;
    v17 = 0LL;
  }
LABEL_22:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v15);
  return (unsigned int)Error;
}
