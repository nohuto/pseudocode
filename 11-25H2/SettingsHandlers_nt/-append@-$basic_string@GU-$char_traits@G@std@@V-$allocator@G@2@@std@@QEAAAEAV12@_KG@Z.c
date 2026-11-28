/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18012D8F0
 * Callers:
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x18012EDCC (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_KG@Z.c)
 * Callees:
 *     wmemset @ 0x180103448 (wmemset.c)
 *     ??$_Reallocate_grow_by@V_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@Z @ 0x180126A94 (--$_Reallocate_grow_by@V_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@-$basic_string@GU-$char_t.c)
 */

_QWORD *__fastcall std::wstring::append(wchar_t *a1, unsigned __int64 a2)
{
  __int64 v3; // rcx
  bool v4; // cc
  __int64 v5; // rdi
  wchar_t *v6; // rbx
  _QWORD *v7; // r10
  _QWORD *result; // rax

  v3 = *((_QWORD *)a1 + 2);
  if ( a2 > *((_QWORD *)a1 + 3) - v3 )
    return std::wstring::_Reallocate_grow_by<_lambda_b70241e9b5ebaad244db3e52d52cab17_,unsigned __int64,unsigned short>(
             a1,
             a2,
             0LL,
             a2);
  v4 = *((_QWORD *)a1 + 3) <= 7uLL;
  v5 = v3 + a2;
  *((_QWORD *)a1 + 2) = v3 + a2;
  v6 = a1;
  if ( !v4 )
    v6 = *(wchar_t **)a1;
  wmemset(&v6[v3], 0, a2);
  result = v7;
  v6[v5] = 0;
  return result;
}
