/*
 * XREFs of std::_Insertion_sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x18020B8F0
 * Callers:
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x18020CA3C (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??$?4U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@$0A@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x180205768 (--$-4U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerActi.c)
 *     _lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___ @ 0x1802057D8 (_lambda_2f47a8503fc3fc182d2a5372fd29eb35_--operator()_std--pair_std--basic_string_unsigned_short.c)
 *     ??0?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@QEAA@$$QEAU01@@Z @ 0x18020FAE0 (--0-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerActions.c)
 *     ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAA@XZ @ 0x180210704 (--1-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerApp.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall std::_Insertion_sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        __int64 a1,
        _OWORD *a2)
{
  _OWORD *v4; // rbx
  __int64 v5; // r14
  _OWORD *v6; // r15
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 i; // rsi
  _OWORD *v10; // rcx
  _OWORD *v11; // rcx
  __int64 v12; // rsi
  __int64 j; // r8
  bool v14; // al
  _BYTE v16[128]; // [rsp+20h] [rbp-B8h] BYREF

  if ( (_OWORD *)a1 != a2 )
  {
    v4 = (_OWORD *)(a1 + 128);
    if ( (_OWORD *)(a1 + 128) != a2 )
    {
      v5 = a1;
      do
      {
        v6 = v4;
        std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>(
          v16,
          v4);
        if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
               v7,
               (__int64)v16,
               a1) )
        {
          for ( i = (__int64)v4;
                i != a1;
                std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator=<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>,0>(
                  v10,
                  i) )
          {
            v10 = (_OWORD *)i;
            i -= 128LL;
          }
          v11 = (_OWORD *)a1;
        }
        else
        {
          v12 = v5;
          for ( j = v5; ; j = v12 )
          {
            v14 = lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
                    v8,
                    (__int64)v16,
                    j);
            v11 = v6;
            if ( !v14 )
              break;
            std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator=<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>,0>(
              v6,
              v12);
            v6 = (_OWORD *)v12;
            v12 -= 128LL;
          }
        }
        std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator=<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>,0>(
          v11,
          (__int64)v16);
        std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::~pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>(v16);
        v4 += 8;
        v5 += 128LL;
      }
      while ( v4 != a2 );
    }
  }
  return a2;
}
