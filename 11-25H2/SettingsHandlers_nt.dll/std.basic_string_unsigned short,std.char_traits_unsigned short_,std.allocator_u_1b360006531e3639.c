/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z
 * Callers:
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@Z
 *     wmemset
 */

void **__fastcall std::wstring::append(__int64 a1, unsigned __int64 a2)
{
  __int64 v3; // rcx
  bool v4; // cc
  __int64 v5; // rdi
  wchar_t *v6; // rbx
  void **v7; // r10
  void **result; // rax

  v3 = *(_QWORD *)(a1 + 16);
  if ( a2 > *(_QWORD *)(a1 + 24) - v3 )
  {
    return std::wstring::_Reallocate_grow_by<_lambda_b70241e9b5ebaad244db3e52d52cab17_,unsigned __int64,unsigned short>(
             (void **)a1,
             a2,
             0LL,
             a2);
  }
  v4 = *(_QWORD *)(a1 + 24) <= 7uLL;
  v5 = v3 + a2;
  *(_QWORD *)(a1 + 16) = v3 + a2;
  v6 = (wchar_t *)a1;
  if ( !v4 )
  {
    v6 = *(wchar_t **)a1;
  }
  wmemset(&v6[v3], 0, a2);
  result = v7;
  v6[v5] = 0;
  return result;
}
