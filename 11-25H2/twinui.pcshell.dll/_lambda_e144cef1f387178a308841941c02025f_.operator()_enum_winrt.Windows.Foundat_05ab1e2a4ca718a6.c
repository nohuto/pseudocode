/*
 * XREFs of _lambda_e144cef1f387178a308841941c02025f_::operator()_enum_winrt::Windows::Foundation::AsyncStatus_const_&_
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool___lambda_e144cef1f387178a308841941c02025f___::Invoke
 * Callees:
 *     ??$StartAnimationResult@AEA_N@TouchEdgeGestureTelemetry@@SAXAEA_N@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_TouchEdgeGestureTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_TouchEdgeGestureTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_TouchEdgeGestureTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TouchEdgeGestureTest@@U1@@details@tip2@@@1@XZ
 *     ?AnimationData@?$consume_Windows_UI_Internal_Input_IInputGestureOperation@UIInputGestureOperation@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?get@?$static_lazy@VTouchEdgeGestureTelemetry@@@details@wil@@QEAAPEAVTouchEdgeGestureTelemetry@@P6AXXZ@Z
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@_N@impl@winrt@@QEBA@XZ
 *     ?IsEnabled@TouchEdgeGestureTelemetry@@SA_NE_K@Z
 *     ?ReportEdgeGesture_@TouchEdgeGestureTelemetry@@QEAAXW4EdgeLocation@Animations@Shell@Internal@Windows@winrt@@AEBUInputGestureOperation@Input@5UI@67@@Z
 *     ?ReportTouchEdgePerformed_@TouchEdgeGestureTelemetry@@QEAAXIAEBU?$com_ptr@UIImmersiveMonitor@@@winrt@@@Z
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_TouchEdgeGestureTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_TouchEdgeGestureTest@@U1@@details@tip2@@@2@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_e144cef1f387178a308841941c02025f_::operator()_enum_winrt::Windows::Foundation::AsyncStatus_const___(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3)
{
  volatile signed __int32 **v5; // rsi
  __int64 *v6; // rbx
  __int64 v7; // rcx
  signed int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rcx
  _QWORD v15[2]; // [rsp+38h] [rbp-49h] BYREF
  unsigned int v16; // [rsp+48h] [rbp-39h] BYREF
  __int128 v17; // [rsp+50h] [rbp-31h]
  __int64 v18; // [rsp+60h] [rbp-21h] BYREF
  _QWORD v19[3]; // [rsp+70h] [rbp-11h] BYREF
  _BYTE v20[64]; // [rsp+88h] [rbp+7h] BYREF
  RECT v21; // [rsp+E8h] [rbp+67h] BYREF
  __int64 v22; // [rsp+F8h] [rbp+77h] BYREF

  v22 = a3;
  v5 = (volatile signed __int32 **)(a1 + 3);
  tip2::tip_test<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::watch_errors(
    (volatile signed __int32 **)a1 + 3,
    (__int64)v20);
  LOBYTE(v22) = winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<bool>,bool>::GetResults(a2);
  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::operator->(
                v5,
                (volatile signed __int32 **)&v21)
  + 290) = v22;
  tip2::test_data_control<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::~test_data_control<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>((volatile signed __int32 **)&v21);
  TouchEdgeGestureTelemetry::StartAnimationResult<bool &>((char *)&v22);
  v6 = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
         (RTL_SRWLOCK *)(*a1 + 112LL),
         &v21);
  v15[0] = *winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::AnimationData(
              a1 + 1,
              &v18);
  v15[1] = winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::AnimationData(
             a1 + 1,
             v19)[1];
  v7 = *v6;
  v16 = 0;
  v17 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *, unsigned __int64))(*(_QWORD *)v7 + 48LL))(
         v7,
         *((unsigned int *)a1 + 4),
         v15,
         _mm_unpacklo_ps((__m128)*((unsigned int *)a1 + 8), (__m128)*((unsigned int *)a1 + 9)).m128_u64[0]);
  winrt::check_hresult((signed int *)&v22, v8, &v16);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v21);
  if ( TouchEdgeGestureTelemetry::IsEnabled(v9) )
  {
    wil::details::static_lazy<TouchEdgeGestureTelemetry>::get(
      v10,
      (void (__cdecl *)())_lambda_a7362a5569191a78ac5e080098becae6_::_lambda_invoker_cdecl_);
    TouchEdgeGestureTelemetry::ReportEdgeGesture_(v11, *((_DWORD *)a1 + 4), a1 + 1);
  }
  v12 = *(_DWORD *)(*a1 + 88LL);
  if ( TouchEdgeGestureTelemetry::IsEnabled(v10) )
  {
    wil::details::static_lazy<TouchEdgeGestureTelemetry>::get(
      v13,
      (void (__cdecl *)())_lambda_a7362a5569191a78ac5e080098becae6_::_lambda_invoker_cdecl_);
    TouchEdgeGestureTelemetry::ReportTouchEdgePerformed_(v14, v12, a1 + 5);
  }
  tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)v5);
  tip2::test_watcher<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::~test_watcher<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>((__int64)v20);
}
