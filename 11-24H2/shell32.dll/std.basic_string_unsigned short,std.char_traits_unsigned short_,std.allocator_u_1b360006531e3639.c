/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z
 * Callers:
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@Z
 */

char **__fastcall std::wstring::append(__int64 a1, unsigned __int64 a2)
{
  __int64 v3; // rcx
  bool v4; // cc
  __int64 v5; // r11
  char *v6; // r9
  char *v7; // rdi
  unsigned __int64 i; // rcx

  v3 = *(_QWORD *)(a1 + 16);
  if ( a2 > *(_QWORD *)(a1 + 24) - v3 )
  {
    return std::wstring::_Reallocate_grow_by<_lambda_b70241e9b5ebaad244db3e52d52cab17_,unsigned __int64,unsigned short>(
             (char **)a1,
             a2,
             0LL,
             a2);
  }
  v4 = *(_QWORD *)(a1 + 24) <= 7uLL;
  v5 = v3 + a2;
  *(_QWORD *)(a1 + 16) = v3 + a2;
  v6 = (char *)a1;
  if ( !v4 )
  {
    v6 = *(char **)a1;
  }
  v7 = &v6[2 * v3];
  if ( a2 )
  {
    for ( i = a2; i; --i )
    {
      *(_WORD *)v7 = 0;
      v7 += 2;
    }
  }
  *(_WORD *)&v6[2 * v5] = 0;
  return (char **)a1;
}
