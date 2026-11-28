/*
 * XREFs of ??$_Med3_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@00U?$less@X@0@@Z @ 0x18012F208
 * Callers:
 *     ??$_Guess_median_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@00U?$less@X@0@@Z @ 0x18013CD4C (--$_Guess_median_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U.c)
 * Callees:
 *     ??$?M_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x1800250C0 (--$-M_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 */

__int64 __fastcall std::_Med3_unchecked<std::wstring *,std::less<void>>(__int128 *a1, __int128 *a2)
{
  __int64 v4; // r8
  __int128 v5; // xmm2
  __int128 v6; // xmm3
  __int64 result; // rax
  __int128 *v8; // r8
  __int128 v9; // xmm2
  __int128 v10; // xmm3
  __int128 v11; // xmm2
  __int128 v12; // xmm3

  if ( (unsigned __int8)std::operator<<wchar_t>((__int64)a2, (__int64)a1) && a2 != a1 )
  {
    v5 = *a2;
    v6 = a2[1];
    *a2 = *a1;
    a2[1] = a1[1];
    *a1 = v5;
    a1[1] = v6;
  }
  result = std::operator<<wchar_t>(v4, (__int64)a2);
  if ( (_BYTE)result )
  {
    if ( v8 != a2 )
    {
      v9 = *v8;
      v10 = v8[1];
      *v8 = *a2;
      v8[1] = a2[1];
      *a2 = v9;
      a2[1] = v10;
    }
    result = std::operator<<wchar_t>((__int64)a2, (__int64)a1);
    if ( (_BYTE)result )
    {
      if ( a2 != a1 )
      {
        v11 = *a2;
        v12 = a2[1];
        *a2 = *a1;
        a2[1] = a1[1];
        *a1 = v11;
        a1[1] = v12;
      }
    }
  }
  return result;
}
