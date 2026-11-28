/*
 * XREFs of ??$_Get_size_of_n@$0HA@@std@@YA_K_K@Z @ 0x1801987F0
 * Callers:
 *     ??$_Allocate_at_least_helper@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@AEAV?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@0@AEA_K@Z @ 0x1801F9CF8 (--$_Allocate_at_least_helper@V-$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagn.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198FD8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

__int64 __fastcall std::_Get_size_of_n<112>(unsigned __int64 a1)
{
  if ( a1 > 0x249249249249249LL )
    std::_Throw_bad_array_new_length();
  return 112 * a1;
}
