/*
 * XREFs of ??$_Sort_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_JU?$less@X@0@@Z
 * Callers:
 *     ??$_Sort_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_JU?$less@X@0@@Z
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ
 * Callees:
 *     ??$_Insertion_sort_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@0U?$less@X@0@@Z
 *     ??$_Partition_by_median_guess_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YA?AU?$pair@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@0@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0U?$less@X@0@@Z
 *     ??$_Pop_heap_hole_by_index@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_J1$$QEAV10@U?$less@X@0@@Z
 *     ??$_Sort_heap_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0U?$less@X@0@@Z
 *     ??$_Sort_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_JU?$less@X@0@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

signed __int64 __fastcall std::_Sort_unchecked<std::wstring *,std::less<void>>(
        __int128 *a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  signed __int64 v5; // rax
  __int128 *v7; // r14
  __int128 *i; // rdi
  __int128 *v9; // r15
  __int128 *v10; // rbp
  __int64 v11; // r9
  __int64 v13; // rsi
  __int64 v14; // rbp
  __int64 v15; // [rsp+20h] [rbp-78h]
  __int128 *v16; // [rsp+30h] [rbp-68h] BYREF
  __int128 *v17; // [rsp+38h] [rbp-60h]

  v4 = a4;
  v5 = (char *)a2 - (char *)a1;
  v7 = a2;
  for ( i = a1; ; v5 = (char *)v7 - (char *)i )
  {
    if ( (__int64)(v5 & 0xFFFFFFFFFFFFFFE0uLL) <= 1024 )
    {
      return std::_Insertion_sort_unchecked<std::wstring *,std::less<void>>((__int64)i, (__int64)v7);
    }
    if ( a3 <= 0 )
    {
      break;
    }
    LOBYTE(a4) = v4;
    std::_Partition_by_median_guess_unchecked<std::wstring *,std::less<void>>(&v16, i, v7, a4);
    v9 = v16;
    v10 = v17;
    a3 = (a3 >> 2) + (a3 >> 1);
    LOBYTE(v11) = v4;
    if ( (__int64)(((char *)v16 - (char *)i) & 0xFFFFFFFFFFFFFFE0uLL) >= (__int64)(((char *)v7 - (char *)v17) & 0xFFFFFFFFFFFFFFE0uLL) )
    {
      std::_Sort_unchecked<std::wstring *,std::less<void>>(v17, v7, a3, v11);
      v7 = v9;
    }
    else
    {
      std::_Sort_unchecked<std::wstring *,std::less<void>>(i, v16, a3, v11);
      i = v10;
    }
  }
  v13 = ((char *)v7 - (char *)i) >> 6;
  if ( v13 > 0 )
  {
    v14 = (__int64)&i[2 * v13];
    do
    {
      v14 -= 32LL;
      --v13;
      std::wstring::wstring((__int64)&v16, v14);
      LOBYTE(v15) = v4;
      std::_Pop_heap_hole_by_index<std::wstring *,std::wstring,std::less<void>>(
        (__int64)i,
        v13,
        ((char *)v7 - (char *)i) >> 5,
        (__int64)&v16,
        v15);
      std::wstring::_Tidy_deallocate((__int64)&v16);
    }
    while ( v13 > 0 );
  }
  return std::_Sort_heap_unchecked<std::wstring *,std::less<void>>((__int64)i, (__int64)v7, v4);
}
