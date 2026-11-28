/*
 * XREFs of ??$copy@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V?$back_insert_iterator@V?$vector@_WV?$allocator@_W@std@@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$vector@_WV?$allocator@_W@std@@@std@@@0@V?$_String_view_iterator@U?$char_traits@_W@std@@@0@0V10@@Z @ 0x180359288
 * Callers:
 *     ?AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@_WV?$allocator@_W@std@@@std@@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@6@1@Z @ 0x18035936C (-AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@_WV-$allocator@.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEB_W@?$vector@_WV?$allocator@_W@std@@@std@@AEAAPEA_WQEA_WAEB_W@Z @ 0x180359068 (--$_Emplace_reallocate@AEB_W@-$vector@_WV-$allocator@_W@std@@@std@@AEAAPEA_WQEA_WAEB_W@Z.c)
 */

__int64 **__fastcall std::copy<std::_String_view_iterator<std::char_traits<wchar_t>>,std::back_insert_iterator<std::vector<wchar_t>>>(
        __int64 **a1,
        __int16 *a2,
        __int16 *a3,
        __int64 *a4)
{
  __int16 *i; // rsi
  __int16 *v8; // rdx
  __int64 **result; // rax

  for ( i = a2; i != a3; ++i )
  {
    v8 = (__int16 *)a4[1];
    if ( v8 == (__int16 *)a4[2] )
    {
      std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>(a4, (__int64)v8, i);
    }
    else
    {
      *v8 = *i;
      a4[1] += 2LL;
    }
  }
  result = a1;
  *a1 = a4;
  return result;
}
