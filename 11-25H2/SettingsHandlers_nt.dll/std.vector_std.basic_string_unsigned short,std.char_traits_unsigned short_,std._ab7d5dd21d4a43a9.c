/*
 * XREFs of ?_Buy_raw@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAX_K@Z
 * Callers:
 *     ??$_Assign_counted_range@PEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXPEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z
 *     ?_Buy_nonzero@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAX_K@Z
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 */

unsigned __int64 __fastcall std::vector<std::wstring>::_Buy_raw(unsigned __int64 *a1, unsigned __int64 a2)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // rax
  unsigned __int64 result; // rax

  if ( a2 > 0x7FFFFFFFFFFFFFFLL )
  {
    std::_Throw_bad_array_new_length();
  }
  v3 = 32 * a2;
  if ( 32 * a2 < 0x1000 )
  {
    v4 = 0LL;
    if ( v3 )
    {
      v4 = (unsigned __int64)operator new(v3);
    }
  }
  else
  {
    v4 = std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v3);
  }
  *a1 = v4;
  a1[1] = v4;
  result = v3 + v4;
  a1[2] = result;
  return result;
}
