/*
 * XREFs of ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z @ 0x1801F6278
 * Callers:
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1801F4F58 (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@.c)
 *     ?_CreateImpl@?$task@J@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1801F503C (-_CreateImpl@-$task@J@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@.c)
 *     ?_CreateImpl@?$task@_N@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1801F5120 (-_CreateImpl@-$task@_N@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C7924 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180111AA8 (--2@YAPEAX_K@Z.c)
 *     ??0?$_CancellationTokenCallback@V_lambda_be3e5d9dce35d2c8dbfa8485373731d5_@@@details@Concurrency@@QEAA@AEBV_lambda_be3e5d9dce35d2c8dbfa8485373731d5_@@@Z @ 0x1801EB7F8 (--0-$_CancellationTokenCallback@V_lambda_be3e5d9dce35d2c8dbfa8485373731d5_@@@details@Concurrency.c)
 *     ??0?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1801EBB84 (--0-$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1801F61C4 (-_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegis.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::details::_Task_impl_base::_RegisterCancellation(__int64 a1, _QWORD *a2)
{
  struct Concurrency::details::_CancellationTokenRegistration *v4; // rax
  std::_Ref_count_base *v5; // rcx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v7; // [rsp+28h] [rbp-10h]
  void *v8; // [rsp+40h] [rbp+8h]

  std::weak_ptr<Concurrency::details::_Task_impl_base>::weak_ptr<Concurrency::details::_Task_impl_base>(&v6, a2);
  v8 = operator new(0xA0uLL);
  v4 = (struct Concurrency::details::_CancellationTokenRegistration *)Concurrency::details::_CancellationTokenCallback<_lambda_be3e5d9dce35d2c8dbfa8485373731d5_>::_CancellationTokenCallback<_lambda_be3e5d9dce35d2c8dbfa8485373731d5_>(
                                                                        (__int64)v8,
                                                                        (__int64)&v6);
  *(_QWORD *)(a1 + 80) = v4;
  Concurrency::details::_CancellationTokenState::_RegisterCallback(
    *(Concurrency::details::_CancellationTokenState **)(a1 + 72),
    v4);
  if ( v7 )
    std::_Ref_count_base::_Decwref(v7);
  v5 = (std::_Ref_count_base *)a2[1];
  if ( v5 )
    std::_Ref_count_base::_Decwref(v5);
}
