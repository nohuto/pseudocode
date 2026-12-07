/*
 * XREFs of ??$_Sort_heap_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0U?$less@X@0@@Z
 * Callers:
 *     ??$_Sort_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_JU?$less@X@0@@Z
 * Callees:
 *     ??$_Pop_heap_hole_by_index@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_J1$$QEAV10@U?$less@X@0@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

signed __int64 __fastcall std::_Sort_heap_unchecked<std::wstring *,std::less<void>>(__int64 a1, __int64 a2, char a3)
{
  signed __int64 result; // rax
  _OWORD *v6; // rbp
  __int64 v7; // rsi
  __int64 v8; // [rsp+20h] [rbp-58h]
  _BYTE v9[32]; // [rsp+30h] [rbp-48h] BYREF

  result = (a2 - a1) & 0xFFFFFFFFFFFFFFE0uLL;
  if ( result >= 64 )
  {
    v6 = (_OWORD *)(a2 - 32);
    v7 = 32 - a1;
    do
    {
      std::wstring::wstring((__int64)v9, (__int64)v6);
      std::wstring::operator=(v6, a1);
      LOBYTE(v8) = a3;
      std::_Pop_heap_hole_by_index<std::wstring *,std::wstring,std::less<void>>(
        a1,
        0LL,
        ((__int64)v6 - a1) >> 5,
        (__int64)v9,
        v8);
      std::wstring::_Tidy_deallocate((__int64)v9);
      v6 -= 2;
      result = ((unsigned __int64)v6 + v7) & 0xFFFFFFFFFFFFFFE0uLL;
    }
    while ( result >= 64 );
  }
  return result;
}
