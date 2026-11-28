/*
 * XREFs of ??$_Allocate_at_least_helper@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@AEA_K@Z @ 0x1801F9570
 * Callers:
 *     ??$_Construct_n@AEBQEAURadialControllerTool@Input@Data@Windows@@AEBQEAU1234@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAX_KAEBQEAURadialControllerTool@Input@Data@Windows@@1@Z @ 0x1801F95A4 (--$_Construct_n@AEBQEAURadialControllerTool@Input@Data@Windows@@AEBQEAU1234@@-$vector@URadialCon.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180024338 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

void *__fastcall std::_Allocate_at_least_helper<std::allocator<Windows::Data::Input::RadialControllerTool>>(
        __int64 a1,
        _QWORD *a2)
{
  if ( *a2 > 0x1C71C71C71C71C7uLL )
    std::_Throw_bad_array_new_length();
  return std::_Allocate<16,std::_Default_allocate_traits>(144LL * *a2);
}
