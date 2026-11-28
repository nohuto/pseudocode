/*
 * XREFs of _lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_::__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_ @ 0x18036F364
 * Callers:
 *     ?OnNavigateAsync@CProperTreeHost@@AEAAXXZ @ 0x18021AD20 (-OnNavigateAsync@CProperTreeHost@@AEAAXXZ.c)
 *     ?NavigateToAsync@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x180371130 (-NavigateToAsync@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_::__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
