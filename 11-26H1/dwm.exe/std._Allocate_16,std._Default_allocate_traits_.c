/*
 * XREFs of ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 * Callers:
 *     ??$_Allocate_at_least_helper@V?$allocator@E@std@@@std@@YAPEAEAEAV?$allocator@E@0@AEA_K@Z
 *     ??$_Allocate_at_least_helper@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@YAPEAUDISPLAYCONFIG_MODE_INFO@@AEAV?$allocator@UDISPLAYCONFIG_MODE_INFO@@@0@AEA_K@Z
 *     ??$_Allocate_at_least_helper@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@YAPEAUDISPLAYCONFIG_PATH_INFO@@AEAV?$allocator@UDISPLAYCONFIG_PATH_INFO@@@0@AEA_K@Z
 *     ??$_Allocate_for_capacity@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAPEAGAEAV?$allocator@G@1@AEA_K@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 */

_QWORD *__fastcall std::_Allocate<16,std::_Default_allocate_traits>(unsigned __int64 a1)
{
  _QWORD *result; // rax
  void *v2; // rax
  void *v3; // rcx

  if ( !a1 )
  {
    return 0LL;
  }
  if ( a1 < 0x1000 )
  {
    return operator new(a1);
  }
  if ( a1 + 39 < a1 )
  {
    std::_Throw_bad_array_new_length();
  }
  v2 = operator new(a1 + 39);
  v3 = v2;
  if ( !v2 )
  {
    __fastfail(5u);
  }
  result = (_QWORD *)(((unsigned __int64)v2 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(result - 1) = v3;
  return result;
}
