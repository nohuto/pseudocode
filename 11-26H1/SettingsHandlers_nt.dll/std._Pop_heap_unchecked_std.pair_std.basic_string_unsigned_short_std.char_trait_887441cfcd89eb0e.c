/*
 * XREFs of std::_Pop_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___
 * Callers:
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___
 * Callees:
 *     ??$?4U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@$0A@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@QEAAAEAU01@$$QEAU01@@Z
 *     ??0?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@QEAA@$$QEAU01@@Z
 *     ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAA@XZ
 *     __security_check_cookie
 *     std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache____std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___
 */

// Hidden C++ exception states: #wind=1
signed __int64 __fastcall std::_Pop_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        __int64 a1,
        __int64 a2,
        char a3)
{
  signed __int64 result; // rax
  _OWORD *v6; // rdi
  __int64 v7; // [rsp+20h] [rbp-A8h]
  _BYTE v8[128]; // [rsp+30h] [rbp-98h] BYREF

  result = (a2 - a1) & 0xFFFFFFFFFFFFFF80uLL;
  if ( result >= 256 )
  {
    v6 = (_OWORD *)(a2 - 128);
    std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>(
      (__int64)v8,
      a2 - 128);
    std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator=<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>,0>(
      v6,
      a1);
    LOBYTE(v7) = a3;
    std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache____std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
      a1,
      0LL,
      ((__int64)v6 - a1) >> 7,
      (__int64)v8,
      v7);
    return std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::~pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>((__int64)v8);
  }
  return result;
}
