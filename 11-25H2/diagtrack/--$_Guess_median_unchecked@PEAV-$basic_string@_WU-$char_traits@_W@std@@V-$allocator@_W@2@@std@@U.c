/*
 * XREFs of ??$_Guess_median_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@00U?$less@X@0@@Z @ 0x18013CD4C
 * Callers:
 *     ??$_Partition_by_median_guess_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YA?AU?$pair@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAV12@@0@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0U?$less@X@0@@Z @ 0x180125C58 (--$_Partition_by_median_guess_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 * Callees:
 *     ??$_Med3_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@00U?$less@X@0@@Z @ 0x18012F208 (--$_Med3_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@X.c)
 */

__int64 __fastcall std::_Guess_median_unchecked<std::wstring *,std::less<void>>(__int128 *a1, __int128 *a2, __int64 a3)
{
  __int128 *v4; // r15
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int128 *v7; // rbp

  v4 = a2;
  v5 = (a3 - (__int64)a1) >> 5;
  if ( v5 > 40 )
  {
    v6 = (v5 + 1) >> 3;
    v7 = &a1[2 * v6];
    std::_Med3_unchecked<std::wstring *,std::less<void>>(a1, v7);
    std::_Med3_unchecked<std::wstring *,std::less<void>>(&v4[-2 * v6], v4);
    std::_Med3_unchecked<std::wstring *,std::less<void>>((__int128 *)(a3 - (v6 << 6)), (__int128 *)(a3 - 32 * v6));
    a2 = v4;
    a1 = v7;
  }
  return std::_Med3_unchecked<std::wstring *,std::less<void>>(a1, a2);
}
