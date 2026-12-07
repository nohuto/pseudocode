/*
 * XREFs of ?GetViewTypesString@KBViewInfo@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 * Callers:
 *     ?InitializeIds@KBViewInfo@@QEAAXXZ
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall KBViewInfo::GetViewTypesString(__int64 a1, _QWORD *a2)
{
  __int64 **v3; // rdi
  __int64 *i; // rbx
  _QWORD *v5; // rax
  void *v7[4]; // [rsp+30h] [rbp-38h] BYREF

  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  v3 = *(__int64 ***)(a1 + 48);
  for ( i = *v3; i != (__int64 *)v3; i = (__int64 *)*i )
  {
    if ( a2[2] )
    {
      std::wstring::append(a2, L",", 1uLL);
    }
    v5 = std::to_wstring(v7, *((_DWORD *)i + 4));
    std::wstring::append(a2, v5);
    std::wstring::_Tidy_deallocate(v7);
  }
  return a2;
}
