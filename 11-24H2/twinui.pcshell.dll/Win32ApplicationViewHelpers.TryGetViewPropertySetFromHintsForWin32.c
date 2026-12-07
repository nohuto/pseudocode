/*
 * XREFs of ?TryGetViewPropertySetFromHintsForWin32@Win32ApplicationViewHelpers@@YA?AV?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@PEAUIWin32ApplicationView@@_N@Z
 * Callers:
 *     ?_EvaluateTakingControlOfWin32Slate@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEAUIWin32ApplicationView@@_N@Z
 *     ?OnShowWindowPolicy@CApplicationManager@@UEAAJPEAUHWND__@@IPEAKPEAUtagRECT@@K@Z
 *     _lambda_9cd1b560a470dbb5c6e1d5da28bd3866_::operator()
 * Callees:
 *     ??$CoCreateInstance@UIActivationHints@@Uerr_exception_policy@wil@@@wil@@YA?AV?$com_ptr_t@UIActivationHints@@Uerr_exception_policy@wil@@@0@AEBU_GUID@@K@Z
 *     ??$com_query@UIApplicationView@@AEAPEAUIWin32ApplicationView@@@wil@@YA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@0@AEAPEAUIWin32ApplicationView@@@Z
 *     ?GetAppUserModelId@CClassicWindowExternal@@UEAAJPEAPEAG@Z
 *     ?GetAppUserModelId@CWin32ApplicationView@@UEAAJPEAPEAG@Z
 *     ?GetAppViewFileName@Win32ApplicationViewHelpers@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIWin32ApplicationView@@@Z
 *     ?GetWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11 #try_helpers=1
_QWORD *__fastcall Win32ApplicationViewHelpers::TryGetViewPropertySetFromHintsForWin32(
        _QWORD *a1,
        CWin32ApplicationView *a2)
{
  __int64 (__fastcall *v4)(CWin32ApplicationView *, HWND *); // rax
  int Window; // eax
  __int64 (__fastcall *v6)(CClassicWindowExternal *, unsigned __int16 **); // rax
  unsigned __int16 *v7; // rcx
  __int64 (__fastcall *v8)(CWin32ApplicationView *, __int128 *, GUID *, __int64 *); // r14
  int v9; // eax
  __int64 v10; // rcx
  void *v11; // rax
  int v13; // [rsp+20h] [rbp-88h]
  __int64 v14; // [rsp+30h] [rbp-78h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-70h] BYREF
  CWin32ApplicationView *v16; // [rsp+40h] [rbp-68h] BYREF
  HWND v17[2]; // [rsp+48h] [rbp-60h] BYREF
  __int128 v18; // [rsp+58h] [rbp-50h]
  __int64 v19; // [rsp+68h] [rbp-40h]
  __int128 v20; // [rsp+70h] [rbp-38h] BYREF
  __int64 v21; // [rsp+80h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  CWin32ApplicationView *v23; // [rsp+B8h] [rbp+10h] BYREF
  unsigned __int16 *v24; // [rsp+C8h] [rbp+20h] BYREF

  v23 = a2;
  v17[0] = 0LL;
  v4 = *(__int64 (__fastcall **)(CWin32ApplicationView *, HWND *))(*(_QWORD *)a2 + 24LL);
  if ( v4 == CWin32ApplicationView::GetWindow )
  {
    Window = CWin32ApplicationView::GetWindow(a2, v17);
  }
  else
  {
    Window = v4(a2, v17);
  }
  if ( Window < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      62LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\Win32ApplicationViewHelpers.h",
      (const char *)(unsigned int)Window,
      v13);
  }
  v14 = 0LL;
  wil::com_query<IApplicationView,IWin32ApplicationView * &>((void **)&v16, &v23);
  v24 = 0LL;
  v6 = *(__int64 (__fastcall **)(CClassicWindowExternal *, unsigned __int16 **))(*(_QWORD *)v16 + 136LL);
  v24 = 0LL;
  if ( v6 == CWin32ApplicationView::GetAppUserModelId )
  {
    CWin32ApplicationView::GetAppUserModelId(v16, &v24);
  }
  else if ( v6 == CClassicWindowExternal::GetAppUserModelId )
  {
    CClassicWindowExternal::GetAppUserModelId(v16, &v24);
  }
  else
  {
    v6(v16, &v24);
  }
  Win32ApplicationViewHelpers::GetAppViewFileName(&pv, a2);
  v7 = v24;
  if ( !v24 )
  {
    v11 = pv;
    if ( !pv )
    {
      goto LABEL_12;
    }
  }
  wil::CoCreateInstance<IActivationHints,wil::err_exception_policy>((LPVOID *)&v23);
  v8 = *(__int64 (__fastcall **)(CWin32ApplicationView *, __int128 *, GUID *, __int64 *))(*(_QWORD *)v23 + 32LL);
  v14 = 0LL;
  *(_QWORD *)&v18 = v24;
  *((_QWORD *)&v18 + 1) = pv;
  v19 = 0LL;
  v20 = v18;
  v21 = 0LL;
  v9 = v8(v23, &v20, &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, &v14);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      91LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\Win32ApplicationViewHelpers.h",
      (const char *)(unsigned int)v9,
      v13);
  }
  v10 = v14;
  if ( !v14 )
  {
    if ( v23 )
    {
      (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v23 + 16LL))(v23);
    }
    v7 = v24;
    v11 = pv;
LABEL_12:
    if ( v11 )
    {
      CoTaskMemFree(v11);
      v7 = v24;
    }
    if ( v7 )
    {
      CoTaskMemFree(v7);
    }
    if ( v16 )
    {
      (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v16 + 16LL))(v16);
    }
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    *a1 = 0LL;
    return a1;
  }
  v14 = 0LL;
  *a1 = v10;
  if ( v23 )
  {
    (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v23 + 16LL))(v23);
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  if ( v24 )
  {
    CoTaskMemFree(v24);
  }
  if ( v16 )
  {
    (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( v14 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return a1;
}
