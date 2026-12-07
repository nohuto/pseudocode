/*
 * XREFs of ??$WstringContainerFromDelimitedString@V?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@G@Z
 * Callers:
 *     ?VectorFromDelimitedString@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBGG@Z
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$_Emplace_one_at_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z
 *     ??$_Find_vectorized@$$CBGG@std@@YAPEBGQEBG0G@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall WstringContainerFromDelimitedString<std::vector<std::wstring>>(__int64 *a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // r8
  const __m128i *v5; // rdi
  __m128i *v6; // rbx
  __m128i *v7; // rax
  __m128i *v8; // rsi
  __int64 v9; // rax
  _BYTE v11[32]; // [rsp+30h] [rbp-38h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v3 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2, a2, a2);
  v5 = (const __m128i *)(v3 + 2LL * *(_QWORD *)(v4 + 16));
  v6 = (__m128i *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v4);
  while ( v6 != v5 )
  {
    v7 = (__m128i *)std::_Find_vectorized<unsigned short const,unsigned short>(v6, v5, 59);
    v8 = v7;
    if ( v6 != v7 )
    {
      v9 = std::wstring::wstring((__int64)v11, v6, v7);
      std::vector<std::wstring>::_Emplace_one_at_back<std::wstring>(a1, v9);
      std::wstring::_Tidy_deallocate((__int64)v11);
    }
    v6 = v8;
    if ( v8 != v5 )
    {
      v6 = (__m128i *)&v8->m128i_i16[1];
    }
  }
  return a1;
}
