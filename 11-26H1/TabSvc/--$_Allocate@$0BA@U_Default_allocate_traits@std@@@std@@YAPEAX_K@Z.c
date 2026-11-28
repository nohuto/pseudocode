/*
 * XREFs of ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180018CC4
 * Callers:
 *     ?_Growmap@?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@AEAAX_K@Z @ 0x180027D38 (-_Growmap@-$deque@UtagDESKTOP_SWITCH_REPORT@@V-$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@.c)
 *     ??$_Construct@$0A@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXG_K@Z @ 0x180034EA0 (--$_Construct@$0A@G@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXG_K@Z.c)
 * Callees:
 *     <none>
 */

void *__fastcall std::_Allocate<16,std::_Default_allocate_traits>(size_t a1)
{
  if ( !a1 )
    return 0LL;
  if ( a1 >= 0x1000 )
    return (void *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>();
  return operator new(a1);
}
