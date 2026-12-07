/*
 * XREFs of ?trim_buffer@reg_value_type_info@reg_view_details@reg@wil@@YA_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ??$get_value_with_type@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@Uerr_returncode_policy@wil@@@?$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@AEBAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z
 *     ?enumerate_current_index@?$key_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@AEAAJXZ
 *     ?enumerate_current_index@?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@AEAAJXZ
 * Callees:
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z
 */

__int64 __fastcall wil::reg::reg_view_details::reg_value_type_info::trim_buffer(char *a1)
{
  char *v1; // rbx
  char *v2; // rax

  v1 = a1;
  if ( *((_QWORD *)a1 + 3) > 7uLL )
  {
    a1 = *(char **)a1;
  }
  v2 = (char *)std::_Traits_find_ch<std::char_traits<unsigned short>>((__int64)a1, *((_QWORD *)v1 + 2), 0LL, 0);
  if ( v2 != (char *)-1LL )
  {
    std::wstring::resize(v1, v2);
  }
  return *((_QWORD *)v1 + 2);
}
