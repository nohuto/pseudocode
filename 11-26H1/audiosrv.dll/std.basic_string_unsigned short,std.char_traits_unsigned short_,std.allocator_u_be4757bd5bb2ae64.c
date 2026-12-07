/*
 * XREFs of ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z
 * Callers:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ?do_transform@?$collate@G@std@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBG0@Z
 * Callees:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z
 */

void **__fastcall std::wstring::resize(_QWORD *a1, unsigned __int64 a2)
{
  void **result; // rax

  if ( a2 > a1[2] )
  {
    return std::wstring::append((__int64)a1, a2 - a1[2]);
  }
  a1[2] = a2;
  if ( a1[3] > 7uLL )
  {
    a1 = (_QWORD *)*a1;
  }
  result = 0LL;
  *((_WORD *)a1 + a2) = 0;
  return result;
}
