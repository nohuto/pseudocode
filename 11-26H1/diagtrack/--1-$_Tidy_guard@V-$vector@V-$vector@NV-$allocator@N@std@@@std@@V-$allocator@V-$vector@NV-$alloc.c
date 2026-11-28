/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@V?$vector@NV?$allocator@N@std@@@std@@V?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@2@@std@@@std@@QEAA@XZ @ 0x18027BDAC
 * Callers:
 *     ??$_Construct_n@PEBV?$vector@NV?$allocator@N@std@@@std@@PEBV12@@?$vector@V?$vector@NV?$allocator@N@std@@@std@@V?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@2@@std@@AEAAX_K$$QEAPEBV?$vector@NV?$allocator@N@std@@@1@1@Z @ 0x18027B5A4 (--$_Construct_n@PEBV-$vector@NV-$allocator@N@std@@@std@@PEBV12@@-$vector@V-$vector@NV-$allocator.c)
 *     _std::vector_std::vector_double_std::allocator_double____std::allocator_std::vector_double_std::allocator_double_______::_Construct_n_std::vector_double_std::allocator_double____const___std::vector_double_std::allocator_double____const____::_1_::dtor$0 @ 0x180381667 (_std--vector_std--vector_double_std--allocator_double____std--allocator_std--vector_double_std--.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$vector@NV?$allocator@N@std@@@std@@V?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@2@@std@@AEAAXXZ @ 0x18027D5B0 (-_Tidy@-$vector@V-$vector@NV-$allocator@N@std@@@std@@V-$allocator@V-$vector@NV-$allocator@N@std@.c)
 */

__int64 __fastcall std::_Tidy_guard<std::vector<std::vector<double>>>::~_Tidy_guard<std::vector<std::vector<double>>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::vector<std::vector<double>>::_Tidy();
  return result;
}
