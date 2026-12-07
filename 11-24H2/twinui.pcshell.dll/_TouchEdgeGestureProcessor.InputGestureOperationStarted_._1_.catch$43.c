/*
 * XREFs of _TouchEdgeGestureProcessor::InputGestureOperationStarted_::_1_::catch$43
 * Callers:
 *     <none>
 * Callees:
 *     ??$capture@UIImmersiveMonitor@@AEAU?$com_ptr@UIImmersiveMonitorManager@@@winrt@@P8IImmersiveMonitorManager@@EAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z$$TAEBU6@@winrt@@YA?AU?$com_ptr@UIImmersiveMonitor@@@0@AEAU?$com_ptr@UIImmersiveMonitorManager@@@0@$$QEAP8IImmersiveMonitorManager@@EAAJPEAUHMONITOR__@@AEBU_GUID@@2PEAPEAX@Z$$QEA$$T2@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_TouchEdgeGestureTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_TouchEdgeGestureTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TouchEdgeGestureTest@@U1@@details@tip2@@@1@XZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?ResultFromCaughtException@wil@@YAJXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall TouchEdgeGestureProcessor::InputGestureOperationStarted_::_1_::catch_43(wil *a1, __int64 a2)
{
  __int64 *v3; // rsi
  __int64 v4; // rdi
  void (__fastcall *v5)(__int64, volatile signed __int32 *); // rbx
  volatile signed __int32 **v6; // rax
  __int64 v7; // rdi
  void (__fastcall *v8)(__int64, volatile signed __int32 *); // rbx
  volatile signed __int32 **v9; // rax
  __int64 v10; // rbx
  void (__fastcall *v11)(__int64, volatile signed __int32 *); // rdi
  volatile signed __int32 **v12; // rax

  if ( (unsigned int)wil::ResultFromCaughtException(a1) != -2147023728 )
  {
    throw;
  }
  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::operator->(
                (volatile signed __int32 **)(a2 + 64),
                (volatile signed __int32 **)(a2 + 152))
  + 288) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::~test_data_control<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>((volatile signed __int32 **)(a2 + 152));
  v3 = *(__int64 **)(a2 + 432);
  v4 = *v3;
  v5 = *(void (__fastcall **)(__int64, volatile signed __int32 *))(*(_QWORD *)*v3 + 24LL);
  v6 = tip2::tip_test<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::operator->(
         (volatile signed __int32 **)(a2 + 64),
         (volatile signed __int32 **)(a2 + 160));
  v5(v4, *v6 + 73);
  tip2::test_data_control<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::~test_data_control<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>((volatile signed __int32 **)(a2 + 160));
  v7 = *v3;
  v8 = *(void (__fastcall **)(__int64, volatile signed __int32 *))(*(_QWORD *)*v3 + 32LL);
  v9 = tip2::tip_test<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::operator->(
         (volatile signed __int32 **)(a2 + 64),
         (volatile signed __int32 **)(a2 + 88));
  v8(v7, *v9 + 74);
  tip2::test_data_control<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::~test_data_control<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>((volatile signed __int32 **)(a2 + 88));
  *(_QWORD *)(a2 + 456) = 0LL;
  *(_QWORD *)(a2 + 88) =  winrt::impl::abi<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator,void>::type::`vcall'{72,{flat}};
  winrt::capture<IImmersiveMonitor,winrt::com_ptr<IImmersiveMonitorManager> &,long (IImmersiveMonitorManager::*)(HMONITOR__ *,_GUID const &,_GUID const &,void * *),std::nullptr_t,_GUID const &>(
    (_QWORD *)(a2 + 128),
    v3,
    (__int64 (__fastcall **)(__int64, __int64, GUID *, void *, __int64 *))(a2 + 88),
    (__int64 *)(a2 + 456));
  v10 = *(_QWORD *)(a2 + 128);
  v11 = *(void (__fastcall **)(__int64, volatile signed __int32 *))(*(_QWORD *)v10 + 72LL);
  v12 = tip2::tip_test<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::operator->(
          (volatile signed __int32 **)(a2 + 64),
          (volatile signed __int32 **)(a2 + 168));
  v11(v10, *v12 + 75);
  tip2::test_data_control<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::~test_data_control<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>((volatile signed __int32 **)(a2 + 168));
  tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)(a2 + 64));
  if ( v10 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)(a2 + 128));
  }
  return 0LL;
}
