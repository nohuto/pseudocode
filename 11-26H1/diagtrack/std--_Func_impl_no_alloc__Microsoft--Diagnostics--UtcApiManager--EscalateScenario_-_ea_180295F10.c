/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_12_::_lambda_2__long_::_Delete_this @ 0x180295F10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_12_::_lambda_2__long_::_Delete_this(
        _QWORD *a1,
        char a2)
{
  std::_Ref_count_base *v4; // rcx

  v4 = (std::_Ref_count_base *)a1[2];
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  if ( a2 )
    std::_Deallocate<16>(a1, (struct std::nothrow_t *)0x18);
}
