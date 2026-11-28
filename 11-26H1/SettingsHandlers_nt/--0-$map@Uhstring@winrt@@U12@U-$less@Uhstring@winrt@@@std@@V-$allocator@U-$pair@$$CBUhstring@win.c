/*
 * XREFs of ??0?$map@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@@std@@QEAA@V?$initializer_list@U?$pair@$$CBUhstring@winrt@@U12@@std@@@1@@Z @ 0x180152F84
 * Callers:
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1 @ 0x18015B080 (SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetAsync$_ResumeCoro$1.c)
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyContextMenuCustomize$_ResumeCoro$1 @ 0x1801668E0 (SystemSettings--Personalization--LockScreenWidgetSetting--NotifyContextMenuCustomize$_ResumeCoro.c)
 * Callees:
 *     ??$_Emplace_hint@AEBU?$pair@$$CBUhstring@winrt@@U12@@std@@@?$_Tree@V?$_Tmap_traits@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@1@QEAU21@AEBU?$pair@$$CBUhstring@winrt@@U12@@1@@Z @ 0x18014BD68 (--$_Emplace_hint@AEBU-$pair@$$CBUhstring@winrt@@U12@@std@@@-$_Tree@V-$_Tmap_traits@Uhstring@winr.c)
 *     ??0?$_Tree@V?$_Tmap_traits@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@$0A@@std@@@std@@QEAA@AEBU?$less@Uhstring@winrt@@@1@@Z @ 0x180152D78 (--0-$_Tree@V-$_Tmap_traits@Uhstring@winrt@@U12@U-$less@Uhstring@winrt@@@std@@V-$allocator@U-$pai.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::map<winrt::hstring,winrt::hstring>::map<winrt::hstring,winrt::hstring>(
        __int64 *a1,
        __m128i *a2)
{
  __m128i v4; // xmm0
  winrt::impl **v5; // rbx
  __int64 v6; // rbp
  unsigned __int64 v7; // xmm0_8

  std::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,0>>::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,0>>(a1);
  v4 = *a2;
  v5 = (winrt::impl **)a2->m128i_i64[0];
  v6 = *a1;
  v7 = _mm_srli_si128(v4, 8).m128i_u64[0];
  while ( v5 != (winrt::impl **)v7 )
  {
    std::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,0>>::_Emplace_hint<std::pair<winrt::hstring const,winrt::hstring> const &>(
      a1,
      v6,
      v5);
    v5 += 2;
  }
  return a1;
}
