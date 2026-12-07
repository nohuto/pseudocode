/*
 * XREFs of _lambda_5f246d3d225ef97a552fc7098e7c8139_::operator()
 * Callers:
 *     CMultitaskingViewTaskCallback__lambda_5f246d3d225ef97a552fc7098e7c8139___::RunTask
 * Callees:
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_QuickSwitchTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_QuickSwitchTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?GestureActionResult_@MultitaskingViewTelemetry@@QEBAXII_N@Z
 *     ?get@?$static_lazy@VMultitaskingViewTelemetry@@@details@wil@@QEAAPEAVMultitaskingViewTelemetry@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@MultitaskingViewTelemetry@@SA_NE_K@Z
 *     ?PTPGestureActionCompletedTelemetry@MultitaskingViewGestureTelemetry@@YAJIIJ@Z
 *     ?RaiseDesktop@MultitaskingViewGestureHandlerHelpers@@YAHXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_3FingerAnimationSwitchApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SwitchToWindow@MultitaskingViewGestureHandlerHelpers@@YAJPEAUIApplicationViewCollection@@PEAUIApplicationViewSwitcher@@PEAUHWND__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_5f246d3d225ef97a552fc7098e7c8139_::operator()(__int64 *a1, __int64 a2)
{
  int v4; // ecx
  int v5; // ecx
  MultitaskingViewGestureHandlerHelpers *v6; // rcx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // r9
  __int64 v12; // r9
  signed int v13; // ebx
  __int64 (__fastcall *v14)(__int64, __int64, GUID *, __int64 *); // rbx
  int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // eax
  __int64 (__fastcall *v18)(__int64, __int64, GUID *, __int64 *); // rbx
  int v19; // eax
  int v20; // eax
  __int64 v21; // rcx
  __int64 (__fastcall *v22)(__int64, __int64, GUID *, __int64 *); // rbx
  unsigned int v23; // r15d
  int v24; // eax
  __int64 v25; // rdx
  unsigned int v26; // eax
  HWND WindowW; // rax
  BOOL v28; // ebx
  __int64 v29; // rcx
  __int64 v30; // rcx
  const char *v31; // r9
  MultitaskingViewTelemetry *v32; // rcx
  __int64 v33; // rdx
  BOOL v34; // ebx
  __int64 v35; // rcx
  __int64 v36; // rcx
  MultitaskingViewTelemetry *v37; // rcx
  __int64 (__fastcall *v39)(__int64, __int64, GUID *, __int64 *); // rbx
  int v40; // eax
  __int64 v41; // rdx
  unsigned int v42; // eax
  __int64 (__fastcall *v43)(__int64, __int64, GUID *, __int64 *); // rbx
  __int64 v44; // rdx
  unsigned int v45; // eax
  __int64 v46; // [rsp+30h] [rbp-50h] BYREF
  __int64 v47; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v48[56]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v49; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v4 = *((_DWORD *)a1 + 6) - 1;
  if ( !v4 )
  {
    v46 = 0LL;
    v43 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    v13 = v43(a2, 2LL, &GUID_389221b7_bf28_4d25_9501_b4491d822be1, &v46);
    if ( v13 >= 0 )
    {
      v45 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, bool))(*(_QWORD *)v46 + 48LL))(
              v46,
              a1[1],
              a1[2],
              *((_DWORD *)a1 + 10) == 2);
      v13 = MultitaskingViewGestureTelemetry::PTPGestureActionCompletedTelemetry(
              (MultitaskingViewGestureTelemetry *)*((unsigned int *)a1 + 6),
              *((_DWORD *)a1 + 10),
              v45);
      if ( v13 >= 0 )
      {
        goto LABEL_55;
      }
      v44 = 677LL;
    }
    else
    {
      v44 = 668LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v44,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_55;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v46 = 0LL;
    v39 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 40LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    v40 = v39(a2, 2LL, &GUID_389221b7_bf28_4d25_9501_b4491d822be1, &v46);
    v13 = v40;
    if ( v40 >= 0 )
    {
      v42 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v46 + 64LL))(v46);
      v40 = MultitaskingViewGestureTelemetry::PTPGestureActionCompletedTelemetry(
              (MultitaskingViewGestureTelemetry *)*((unsigned int *)a1 + 6),
              *((_DWORD *)a1 + 10),
              v42);
      v13 = v40;
      if ( v40 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
        return 0LL;
      }
      v41 = 687LL;
    }
    else
    {
      v41 = 684LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v41,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      (const char *)(unsigned int)v40);
    goto LABEL_55;
  }
  v6 = (MultitaskingViewGestureHandlerHelpers *)(unsigned int)(v5 - 1);
  if ( !(_DWORD)v6 )
  {
    v34 = MultitaskingViewGestureHandlerHelpers::RaiseDesktop(v6);
    if ( MultitaskingViewTelemetry::IsEnabled(v35) )
    {
      wil::details::static_lazy<MultitaskingViewTelemetry>::get(
        v36,
        (void (__cdecl *)())_lambda_4e92a466514511a8168cfdbd3e7cc271_::_lambda_invoker_cdecl_);
      MultitaskingViewTelemetry::GestureActionResult_(v37, *((_DWORD *)a1 + 6), *((_DWORD *)a1 + 10), v34);
    }
    if ( v34 )
    {
      return 0LL;
    }
    v33 = 695LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v33,
             (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
             v31);
  }
  v7 = (_DWORD)v6 - 1;
  if ( !v7 )
  {
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    v28 = PostMessageW(WindowW, 0x579u, 2uLL, 0LL);
    if ( MultitaskingViewTelemetry::IsEnabled(v29) )
    {
      wil::details::static_lazy<MultitaskingViewTelemetry>::get(
        v30,
        (void (__cdecl *)())_lambda_4e92a466514511a8168cfdbd3e7cc271_::_lambda_invoker_cdecl_);
      MultitaskingViewTelemetry::GestureActionResult_(v32, *((_DWORD *)a1 + 6), *((_DWORD *)a1 + 10), v28);
    }
    if ( v28 )
    {
      return 0LL;
    }
    v33 = 703LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v33,
             (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
             v31);
  }
  v8 = v7 - 1;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( !v9 )
    {
      v46 = 0LL;
      v18 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 40LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
      v19 = v18(a2, 1LL, &GUID_405444d2_baa5_48ed_abfe_a673f70be863, &v46);
      v13 = v19;
      if ( v19 >= 0 )
      {
        v47 = *a1;
        v20 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v46 + 72LL))(v46, &v47);
        v13 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            727LL,
            (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
            (const char *)(unsigned int)v20);
        }
        v21 = v46;
        if ( v46 )
        {
          v46 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        }
        return (unsigned int)v13;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        725LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
        (const char *)(unsigned int)v19);
      goto LABEL_55;
    }
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 == 1 )
      {
        tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_QuickSwitchTest,_tip_QuickSwitchTest>>>((struct wil::details::IFailureCallback *)v48);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::GetImpl'::`2'::impl,
          1u,
          3u,
          v11);
        v13 = MultitaskingViewGestureHandlerHelpers::SwitchToWindow(
                (MultitaskingViewGestureHandlerHelpers *)a1[8],
                (struct IApplicationViewCollection *)a1[7],
                (struct IApplicationViewSwitcher *)a1[9],
                v12);
        MultitaskingViewGestureTelemetry::PTPGestureActionCompletedTelemetry(
          (MultitaskingViewGestureTelemetry *)8,
          *((_DWORD *)a1 + 10),
          v13);
        if ( v13 >= 0 )
        {
          tip2::details::shared_data<0,0,0>::complete_without_lock(v49 + 8);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            766LL,
            (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
            (const char *)(unsigned int)v13);
        }
        tip2::test_watcher<tip2::details::merged_data<_tip_QuickSwitchTest,_tip_QuickSwitchTest>>::~test_watcher<tip2::details::merged_data<_tip_QuickSwitchTest,_tip_QuickSwitchTest>>((__int64)v48);
        return (unsigned int)v13;
      }
      return 0LL;
    }
    v46 = 0LL;
    v14 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 40LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    v15 = v14(a2, 1LL, &GUID_405444d2_baa5_48ed_abfe_a673f70be863, &v46);
    v13 = v15;
    if ( v15 < 0 )
    {
      v16 = 734LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_55;
    }
    v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v46 + 64LL))(v46);
    v15 = MultitaskingViewGestureTelemetry::PTPGestureActionCompletedTelemetry(
            (MultitaskingViewGestureTelemetry *)*((unsigned int *)a1 + 6),
            *((_DWORD *)a1 + 10),
            v17);
    v13 = v15;
    if ( v15 < 0 )
    {
      v16 = 737LL;
      goto LABEL_17;
    }
  }
  else
  {
    v46 = 0LL;
    v22 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    v23 = 1;
    v24 = v22(a2, 1LL, &GUID_405444d2_baa5_48ed_abfe_a673f70be863, &v46);
    v13 = v24;
    if ( v24 >= 0 )
    {
      if ( *((_DWORD *)a1 + 10) != 2 )
      {
        v23 = 4;
      }
      v26 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v46 + 48LL))(
              v46,
              a1[2],
              v23,
              a1[4]);
      v24 = MultitaskingViewGestureTelemetry::PTPGestureActionCompletedTelemetry(
              (MultitaskingViewGestureTelemetry *)*((unsigned int *)a1 + 6),
              *((_DWORD *)a1 + 10),
              v26);
      v13 = v24;
      if ( v24 >= 0 )
      {
        goto LABEL_55;
      }
      v25 = 718LL;
    }
    else
    {
      v25 = 710LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      (const char *)(unsigned int)v24);
  }
LABEL_55:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
  return (unsigned int)v13;
}
