/*
 * XREFs of ?ActivateGestureAction@MultitaskingViewGestureHandler@@AEAAJW4GestureAction@MultitaskingViewGestureHandlerHelpers@@PEBQEAUHWND__@@@Z
 * Callers:
 *     ?ProcessTouchGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewState@1@@Z
 *     ?ProcessTouchpadGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewState@1@I@Z
 *     _lambda_abbb930ddb92e06fa07b01ae54ef43e0_::operator()
 *     std::_Func_impl_no_alloc__lambda_e73f824cf3270f77b2a82ebcd610f772__void_HWND_____::_Do_call
 * Callees:
 *     ?GestureActionTriggered_@MultitaskingViewTelemetry@@QEBAXII@Z
 *     ?get@?$static_lazy@VMultitaskingViewTelemetry@@@details@wil@@QEAAPEAVMultitaskingViewTelemetry@@P6AXXZ@Z
 *     ?GetViewInFocus@CApplicationViewManager@@UEAAJPEAPEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@MultitaskingViewTelemetry@@SA_NE_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _anonymous_namespace_::ProcessInputLambdaArgs::_ProcessInputLambdaArgs
 *     _anonymous_namespace_::ProcessInputLambdaArgs::ProcessInputLambdaArgs
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MakeMultitaskingViewTaskCallback__lambda_5f246d3d225ef97a552fc7098e7c8139___
 *     memset_0
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall MultitaskingViewGestureHandler::ActivateGestureAction(__int64 a1, int a2, __int64 *a3)
{
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, _QWORD, GUID *, GUID *, int *); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rbx
  RTL_SRWLOCK *v16; // rbx
  __int64 (__fastcall *v17)(RTL_SRWLOCK *, PVOID *); // rdi
  struct IApplicationView *v18; // rcx
  __int64 v19; // rcx
  int v20; // edi
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, __int128 *); // rdi
  __int64 v23; // rcx
  int v24; // eax
  unsigned int v25; // ebx
  __int64 v26; // rcx
  MultitaskingViewTelemetry *v27; // rcx
  int MultitaskingViewTaskCallback__lambda_5f246d3d225ef97a552fc7098e7c8139; // eax
  __int64 v29; // rcx
  int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v34; // [rsp+30h] [rbp-69h] BYREF
  __int64 v35; // [rsp+38h] [rbp-61h]
  int v36[2]; // [rsp+40h] [rbp-59h] BYREF
  int v37; // [rsp+48h] [rbp-51h]
  struct IApplicationView *v38; // [rsp+50h] [rbp-49h] BYREF
  unsigned int v39; // [rsp+58h] [rbp-41h]
  __int128 v40; // [rsp+60h] [rbp-39h] BYREF
  __int64 v41; // [rsp+70h] [rbp-29h]
  __int64 v42; // [rsp+78h] [rbp-21h]
  __int64 v43[10]; // [rsp+80h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  __int64 v45; // [rsp+100h] [rbp+67h] BYREF
  __int64 v46; // [rsp+118h] [rbp+7Fh]

  memset_0(&v34, 0, 0x50uLL);
  v34 = 0LL;
  v35 = 0LL;
  *(_QWORD *)v36 = 0LL;
  v38 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v6 = *(_QWORD *)(a1 + 40);
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *, int *))(*(_QWORD *)v6 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v36);
  v8 = v7(v6, 0LL, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, v36);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      620LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_45;
  }
  v10 = *(_QWORD *)(a1 + 40);
  v11 = v35;
  v35 = v10;
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
  }
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v45 = 0LL;
  v12 = *(_QWORD *)(a1 + 64);
  v13 = *((_QWORD *)&v40 + 1);
  *((_QWORD *)&v40 + 1) = v12;
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
  }
  if ( v13 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v14 = *(_QWORD *)(a1 + 56);
  v15 = v41;
  v41 = v14;
  if ( v14 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
  }
  if ( v15 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v39 = *(_DWORD *)(a1 + 232);
  if ( a2 )
  {
    v16 = *(RTL_SRWLOCK **)(a1 + 56);
    v17 = (__int64 (__fastcall *)(RTL_SRWLOCK *, PVOID *))*((_QWORD *)v16->Ptr + 9);
    v18 = v38;
    v38 = 0LL;
    if ( v18 )
    {
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v18 + 16LL))(v18);
    }
    if ( v17 == CApplicationViewManager::GetViewInFocus )
    {
      CApplicationViewManager::GetViewInFocus(v16, (PVOID *)&v38);
    }
    else
    {
      v17(v16, (PVOID *)&v38);
    }
    v19 = *(unsigned int *)(a1 + 132);
    LODWORD(v46) = *(_DWORD *)(a1 + 128);
    HIDWORD(v46) = v19;
    v34 = v46;
    v20 = a2;
    v37 = a2;
    if ( a3 )
    {
      v42 = *a3;
    }
    v21 = *(_QWORD *)(a1 + 120);
    if ( v21 )
    {
      v22 = *(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v21 + 48LL);
      v23 = v40;
      *(_QWORD *)&v40 = 0LL;
      if ( v23 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
      v24 = v22(v21, &v40);
      v9 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          644LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
          (const char *)(unsigned int)v24);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
        goto LABEL_45;
      }
      v20 = v37;
    }
    if ( !*(_DWORD *)(a1 + 160) && a2 != 6 )
    {
      v25 = v39;
      if ( MultitaskingViewTelemetry::IsEnabled(v19) )
      {
        wil::details::static_lazy<MultitaskingViewTelemetry>::get(
          v26,
          (void (__cdecl *)())_lambda_4e92a466514511a8168cfdbd3e7cc271_::_lambda_invoker_cdecl_);
        MultitaskingViewTelemetry::GestureActionTriggered_(v27, v20, v25);
      }
    }
    anonymous_namespace_::ProcessInputLambdaArgs::ProcessInputLambdaArgs((__int64)v43, (__int64)&v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
    MultitaskingViewTaskCallback__lambda_5f246d3d225ef97a552fc7098e7c8139 = MakeMultitaskingViewTaskCallback__lambda_5f246d3d225ef97a552fc7098e7c8139_(
                                                                              &v45,
                                                                              (__int64)v43);
    v9 = MultitaskingViewTaskCallback__lambda_5f246d3d225ef97a552fc7098e7c8139;
    if ( MultitaskingViewTaskCallback__lambda_5f246d3d225ef97a552fc7098e7c8139 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        778LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
        (const char *)(unsigned int)MultitaskingViewTaskCallback__lambda_5f246d3d225ef97a552fc7098e7c8139);
      anonymous_namespace_::ProcessInputLambdaArgs::_ProcessInputLambdaArgs(v43);
      v29 = v45;
      if ( v45 )
      {
        v45 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
      }
      goto LABEL_45;
    }
    v30 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 32) + 24LL))(
            *(_QWORD *)(a1 + 32),
            v45,
            1LL);
    v9 = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        779LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
        (const char *)(unsigned int)v30);
      anonymous_namespace_::ProcessInputLambdaArgs::_ProcessInputLambdaArgs(v43);
      v31 = v45;
      if ( v45 )
      {
        v45 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
      }
      goto LABEL_45;
    }
    *(_DWORD *)(a1 + 160) = a2;
    anonymous_namespace_::ProcessInputLambdaArgs::_ProcessInputLambdaArgs(v43);
  }
  v46 = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  v32 = v45;
  if ( v45 )
  {
    v45 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  }
  v9 = 0;
LABEL_45:
  anonymous_namespace_::ProcessInputLambdaArgs::_ProcessInputLambdaArgs(&v34);
  return v9;
}
