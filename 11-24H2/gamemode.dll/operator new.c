/*
 * XREFs of ??2@YAPEAX_K@Z
 * Callers:
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@_W@1@@Z
 *     ??$_Reallocate_grow_by@V_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@Z
 *     ??$_Reallocate_grow_by@V_lambda_a3050a43f3157934f354774ab3dd2e02_@@_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_a3050a43f3157934f354774ab3dd2e02_@@_K_W@Z
 * Callees:
 *     ?__scrt_throw_std_bad_alloc@@YAXXZ
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ
 *     _o__callnewh_0
 *     _o_malloc_0
 */

void *__fastcall operator new(__int64 Size)
{
  __int64 i; // rbx
  void *result; // rax

  for ( i = Size; ; Size = i )
  {
    result = o_malloc_0(Size);
    if ( result )
    {
      break;
    }
    if ( !(unsigned int)o__callnewh_0(i) )
    {
      if ( i != -1 )
      {
        __scrt_throw_std_bad_alloc();
      }
      __scrt_throw_std_bad_array_new_length();
    }
  }
  return result;
}
