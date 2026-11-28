/*
 * XREFs of std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1802639AC
 * Callers:
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x180264480 (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 * Callees:
 *     _lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___ @ 0x18025D4F4 (_lambda_2f47a8503fc3fc182d2a5372fd29eb35_--operator()_std--pair_std--basic_string_unsigned_short.c)
 *     std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x180262FC4 (std--_Guess_median_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigne.c)
 *     ?swap@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@QEAAXAEAU12@@Z @ 0x18026D8DC (-swap@-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerActi.c)
 */

unsigned __int64 *__fastcall std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v5; // rbx
  __int64 v6; // rcx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // r9
  __int64 v13; // r14
  __int64 v14; // r9
  unsigned __int64 v15; // r9
  unsigned __int64 *result; // rax

  v5 = a2 + ((__int64)(a3 - a2) >> 8 << 7);
  std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
    a2,
    v5,
    a3 - 128);
  v7 = v5 + 128;
  if ( a2 < v5 )
  {
    do
    {
      v8 = v5 - 128;
      if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
             v6,
             v5 - 128,
             v5) )
      {
        break;
      }
      if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
             v6,
             v5,
             v5 - 128) )
      {
        break;
      }
      v5 -= 128LL;
    }
    while ( a2 < v8 );
  }
  while ( v7 < a3
       && !lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
             v6,
             v7,
             v5)
       && !lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
             v6,
             v5,
             v7) )
    v7 += 128LL;
  v9 = v7;
  v10 = v5;
  while ( 1 )
  {
    while ( 1 )
    {
      v11 = v9;
      if ( v9 >= a3 )
        break;
      if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
             v6,
             v5,
             v9) )
      {
        goto LABEL_17;
      }
      if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
             v6,
             v9,
             v5) )
      {
        break;
      }
      v12 = v7 + 128;
      if ( v7 != v9 )
        std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::swap(v7, v9);
      v7 = v12;
LABEL_17:
      v9 += 128LL;
    }
    if ( a2 < v10 )
    {
      v13 = v10 - 128;
      do
      {
        if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
               v6,
               v13,
               v5) )
        {
          v14 = 128LL;
        }
        else
        {
          if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
                 v6,
                 v5,
                 v13) )
          {
            break;
          }
          v14 = 128LL;
          v5 -= 128LL;
          if ( v5 != v13 )
            std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::swap(v5, v13);
        }
        v10 -= v14;
        v13 -= v14;
      }
      while ( a2 < v10 );
    }
    v15 = v5;
    if ( v10 == a2 )
      break;
    v10 -= 128LL;
    if ( v9 != a3 )
    {
      v15 = v9;
      v11 = v10;
LABEL_36:
      v9 += 128LL;
      goto LABEL_37;
    }
    v5 -= 128LL;
    if ( v10 != v5 )
      std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::swap(v10, v5);
    v7 -= 128LL;
    v15 = v5;
    v11 = v7;
LABEL_37:
    std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::swap(v15, v11);
  }
  if ( v9 != a3 )
  {
    if ( v7 != v9 )
      std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::swap(v5, v7);
    v7 += 128LL;
    v5 += 128LL;
    goto LABEL_36;
  }
  result = a1;
  *a1 = v5;
  a1[1] = v7;
  return result;
}
