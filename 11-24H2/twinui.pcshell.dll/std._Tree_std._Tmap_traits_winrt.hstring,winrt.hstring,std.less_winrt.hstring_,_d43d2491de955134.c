/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@$00@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUhstring@winrt@@U12@@std@@@std@@@std@@@2@AEBUhstring@winrt@@@Z
 * Callers:
 *     ?GetForLaunchUri@LaunchUriData@implementation@Shell@Internal@Windows@winrt@@SA?AV?$unique_ptr@ULaunchUriData@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@ULaunchUriData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@AEBUUri@Foundation@56@@Z
 * Callees:
 *     ??$_Find_lower_bound@Uhstring@winrt@@@?$_Tree@V?$_Tmap_traits@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@@1@AEBUhstring@winrt@@@Z
 *     ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,1>>::find(
        __int64 *a1,
        _QWORD *a2,
        __int64 *a3)
{
  __m128i v6; // xmm1
  __int64 *v7; // rax
  int v8; // eax
  __int64 v9; // r11
  _QWORD *result; // rax
  HSTRING_HEADER v11; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h]

  std::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,0>>::_Find_lower_bound<winrt::hstring>(
    (__int64)a1,
    (__int64 **)&v11.Reserved.Reserved2[16],
    a3);
  if ( *(_BYTE *)(v12 + 25)
    || (v6 = *(__m128i *)winrt::hstring::operator std::basic_string_view<unsigned short>(
                           (RTL_SRWLOCK *)(v12 + 32),
                           &v11),
        v7 = winrt::hstring::operator std::basic_string_view<unsigned short>(
               (RTL_SRWLOCK *)a3,
               (HSTRING_HEADER *)&v11.Reserved.Reserved2[16]),
        LOBYTE(v8) = std::_Traits_compare<std::char_traits<unsigned short>>(
                       *v7,
                       v7[1],
                       (unsigned __int16 *)v6.m128i_i64[0],
                       _mm_srli_si128(v6, 8).m128i_u64[0]),
        v8 < 0) )
  {
    v9 = *a1;
  }
  result = a2;
  *a2 = v9;
  return result;
}
