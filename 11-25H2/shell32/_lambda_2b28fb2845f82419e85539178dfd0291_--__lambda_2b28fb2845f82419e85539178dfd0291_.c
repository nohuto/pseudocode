/*
 * XREFs of _lambda_2b28fb2845f82419e85539178dfd0291_::__lambda_2b28fb2845f82419e85539178dfd0291_ @ 0x18037F2B4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2b28fb2845f82419e85539178dfd0291___::_CTaskWrapper__lambda_2b28fb2845f82419e85539178dfd0291___ @ 0x18037F2E4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2b28fb2845f82419e85539178dfd0291___--_CTask.c)
 *     ?QueueTileIconLoad@CConflictResolutionDlg@@EEAAJHPEAUIShellItem@@UtagSIZE@@@Z @ 0x1803812B0 (-QueueTileIconLoad@CConflictResolutionDlg@@EEAAJHPEAUIShellItem@@UtagSIZE@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EDA38 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall lambda_2b28fb2845f82419e85539178dfd0291_::__lambda_2b28fb2845f82419e85539178dfd0291_(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)(a1 + 16));
  v2 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
}
