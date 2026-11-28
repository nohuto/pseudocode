/*
 * XREFs of ?_Exec@?$_CancellationTokenCallback@V_lambda_be3e5d9dce35d2c8dbfa8485373731d5_@@@details@Concurrency@@MEAAXXZ @ 0x1802F3BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ @ 0x1800AC5DC (-_Incref_nz@_Ref_count_base@std@@QEAA_NXZ.c)
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x180197B34 (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_CancellationTokenCallback<_lambda_be3e5d9dce35d2c8dbfa8485373731d5_>::_Exec(
        __int64 a1)
{
  std::_Ref_count_base *v2; // rcx
  __int128 v3; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 152);
  if ( v2 && std::_Ref_count_base::_Incref_nz(v2) )
    v3 = *(_OWORD *)(a1 + 144);
  else
    v3 = 0LL;
  if ( (_QWORD)v3 )
    Concurrency::details::_Task_impl_base::_Cancel((Concurrency::details::_Task_impl_base *)v3, 0LL);
  if ( *((_QWORD *)&v3 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v3 + 1));
}
