/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@std@@QEAA@XZ @ 0x1801F9E3C
 * Callers:
 *     ??$_Construct_n@AEBQEAURadialControllerTool@Input@Data@Windows@@AEBQEAU1234@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAX_KAEBQEAURadialControllerTool@Input@Data@Windows@@1@Z @ 0x1801F95A4 (--$_Construct_n@AEBQEAURadialControllerTool@Input@Data@Windows@@AEBQEAU1234@@-$vector@URadialCon.c)
 *     _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Construct_n_Windows::Data::Input::RadialControllerTool___const_&_Windows::Data::Input::RadialControllerTool___const_&__::_1_::dtor$0 @ 0x1802877FB (_std--vector_Windows--Data--Input--RadialControllerTool_std--allocator_Windows--Data--Input--Rad.c)
 * Callees:
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXXZ @ 0x1801FF834 (-_Tidy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 */

__int64 __fastcall std::_Tidy_guard<std::vector<Windows::Data::Input::RadialControllerTool>>::~_Tidy_guard<std::vector<Windows::Data::Input::RadialControllerTool>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy();
  return result;
}
