/*
 * XREFs of ??$_Med3_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@00U?$less@X@0@@Z @ 0x18015C124
 * Callers:
 *     ??$_Guess_median_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@00U?$less@X@0@@Z @ 0x18015C07C (--$_Guess_median_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U.c)
 * Callees:
 *     ??$?M_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x1800718D0 (--$-M_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     ?_Swap_data@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXAEAV12@@Z @ 0x18015C3C0 (-_Swap_data@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXAEAV12@@Z.c)
 */

__int64 __fastcall std::_Med3_unchecked<std::wstring *,std::less<void>>(
        const wchar_t *a1,
        const wchar_t *a2,
        const wchar_t *a3)
{
  __int64 result; // rax

  if ( (unsigned __int8)std::operator<<wchar_t>(a2, a1) && a2 != a1 )
    std::wstring::_Swap_data(a2, a1);
  result = std::operator<<wchar_t>(a3, a2);
  if ( (_BYTE)result )
  {
    if ( a3 != a2 )
      std::wstring::_Swap_data(a3, a2);
    result = std::operator<<wchar_t>(a2, a1);
    if ( (_BYTE)result )
    {
      if ( a2 != a1 )
        return std::wstring::_Swap_data(a2, a1);
    }
  }
  return result;
}
