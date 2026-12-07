/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z
 * Callers:
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     wmemset
 */

void **__fastcall std::wstring::append(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // r8
  __int64 v5; // rax
  __int64 v6; // r8
  void **result; // rax
  __int64 v8; // r10
  __int64 v9; // r11

  v2 = *(_QWORD *)(a1 + 16);
  if ( a2 > *(_QWORD *)(a1 + 24) - v2 )
  {
    return std::wstring::_Reallocate_grow_by<_lambda_b70241e9b5ebaad244db3e52d52cab17_,unsigned __int64,unsigned short>(
             (void **)a1,
             a2,
             0LL,
             a2);
  }
  *(_QWORD *)(a1 + 16) = v2 + a2;
  v5 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
  wmemset((wchar_t *)(v5 + 2 * v6), 0, a2);
  result = (void **)a1;
  *(_WORD *)(v8 + 2 * v9) = 0;
  return result;
}
