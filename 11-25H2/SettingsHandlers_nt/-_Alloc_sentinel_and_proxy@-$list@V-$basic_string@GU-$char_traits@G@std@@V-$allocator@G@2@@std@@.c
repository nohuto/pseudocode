/*
 * XREFs of ?_Alloc_sentinel_and_proxy@?$list@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180040D88
 * Callers:
 *     ??0?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAA@$$QEAV01@@Z @ 0x1800756C0 (--0-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$_Uha.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::list<std::wstring>::_Alloc_sentinel_and_proxy(_QWORD *a1)
{
  _QWORD *result; // rax

  result = operator new(0x30uLL);
  *result = result;
  result[1] = result;
  *a1 = result;
  return result;
}
