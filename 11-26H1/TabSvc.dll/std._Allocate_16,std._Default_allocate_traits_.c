/*
 * XREFs of ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 * Callers:
 *     ??$_Construct@$0A@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXG_K@Z
 *     ?_Growmap@?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@AEAAX_K@Z
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??2@YAPEAX_K@Z
 */

void *__fastcall std::_Allocate<16,std::_Default_allocate_traits>(__int64 Size)
{
  if ( !Size )
  {
    return 0LL;
  }
  if ( (unsigned __int64)Size >= 0x1000 )
  {
    return (void *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(Size);
  }
  return operator new(Size);
}
