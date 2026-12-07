/*
 * XREFs of _lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_::__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_
 * Callers:
 *     ?NavigateToAsync@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?OnNavigateAsync@CProperTreeHost@@AEAAXXZ
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_::__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
  {
    std::_Ref_count_base::_Decref(v1);
  }
}
