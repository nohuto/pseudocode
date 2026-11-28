/*
 * XREFs of ?get_buffer@reg_value_type_info@reg_view_details@reg@wil@@YAPEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1802B0950
 * Callers:
 *     ??$get_value_with_type@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@Uerr_returncode_policy@wil@@@?$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@AEBAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1802A1FF8 (--$get_value_with_type@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@Uerr_return.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wil::reg::reg_view_details::reg_value_type_info::get_buffer(_QWORD *a1)
{
  if ( a1[3] > 7uLL )
    return (_QWORD *)*a1;
  return a1;
}
