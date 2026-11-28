/*
 * XREFs of ??$_Sort_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_JU?$less@X@0@@Z @ 0x1800DA148
 * Callers:
 *     ??$_Sort_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_JU?$less@X@0@@Z @ 0x1800DA148 (--$_Sort_unchecked@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$less@X@2@.c)
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ @ 0x1800DEF6C (-QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18001F6D4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$_Insertion_sort_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@0U?$less@X@0@@Z @ 0x1800D876C (--$_Insertion_sort_unchecked@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-.c)
 *     ??$_Partition_by_median_guess_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YA?AU?$pair@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@0@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0U?$less@X@0@@Z @ 0x1800D9120 (--$_Partition_by_median_guess_unchecked@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G.c)
 *     ??$_Pop_heap_hole_by_index@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_J1$$QEAV10@U?$less@X@0@@Z @ 0x1800D9754 (--$_Pop_heap_hole_by_index@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@.c)
 *     ??$_Sort_heap_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0U?$less@X@0@@Z @ 0x1800DA094 (--$_Sort_heap_unchecked@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$less.c)
 *     ??$_Sort_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_JU?$less@X@0@@Z @ 0x1800DA148 (--$_Sort_unchecked@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$less@X@2@.c)
 */

_OWORD *__fastcall std::_Sort_unchecked<std::wstring *,std::less<void>>(
        unsigned __int64 a1,
        _OWORD *a2,
        __int64 a3,
        char a4)
{
  unsigned __int64 v5; // rax
  _OWORD *v7; // r14
  unsigned __int64 i; // rdi
  _OWORD *v9; // r15
  unsigned __int64 v10; // rbp
  __int64 v11; // r9
  __int64 v13; // rsi
  unsigned __int64 v14; // rbp
  _OWORD *v15; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 v16; // [rsp+38h] [rbp-60h]

  v5 = (unsigned __int64)a2 - a1;
  v7 = a2;
  for ( i = a1; ; v5 = (unsigned __int64)v7 - i )
  {
    if ( (__int64)(v5 & 0xFFFFFFFFFFFFFFE0uLL) <= 1024 )
      return std::_Insertion_sort_unchecked<std::wstring *,std::less<void>>(i, v7);
    if ( a3 <= 0 )
      break;
    std::_Partition_by_median_guess_unchecked<std::wstring *,std::less<void>>(&v15, i, v7);
    v9 = v15;
    v10 = v16;
    a3 = (a3 >> 2) + (a3 >> 1);
    LOBYTE(v11) = a4;
    if ( (__int64)(((unsigned __int64)v15 - i) & 0xFFFFFFFFFFFFFFE0uLL) >= (__int64)(((unsigned __int64)v7 - v16) & 0xFFFFFFFFFFFFFFE0uLL) )
    {
      std::_Sort_unchecked<std::wstring *,std::less<void>>(v16, v7, a3, v11);
      v7 = v9;
    }
    else
    {
      std::_Sort_unchecked<std::wstring *,std::less<void>>(i, v15, a3, v11);
      i = v10;
    }
  }
  v13 = (__int64)((__int64)v7 - i) >> 6;
  if ( v13 > 0 )
  {
    v14 = i + 32 * v13;
    do
    {
      v14 -= 32LL;
      --v13;
      std::wstring::wstring((__int64)&v15);
      std::_Pop_heap_hole_by_index<std::wstring *,std::wstring,std::less<void>>(
        i,
        v13,
        (__int64)((__int64)v7 - i) >> 5,
        (__int64)&v15);
      std::wstring::_Tidy_deallocate((__int64)&v15);
    }
    while ( v13 > 0 );
  }
  return (_OWORD *)std::_Sort_heap_unchecked<std::wstring *,std::less<void>>(i, (__int64)v7);
}
