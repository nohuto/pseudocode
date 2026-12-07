/*
 * XREFs of ?do_get@?$messages@D@std@@MEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@HHHAEBV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z
 */

_QWORD *__fastcall std::messages<char>::do_get(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  a2[3] = 15LL;
  a2[2] = 0LL;
  *(_BYTE *)a2 = 0;
  std::string::assign(a2, a6, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return a2;
}
