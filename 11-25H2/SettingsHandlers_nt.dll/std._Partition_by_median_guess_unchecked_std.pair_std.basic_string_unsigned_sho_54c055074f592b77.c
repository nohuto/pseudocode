/*
 * XREFs of std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___
 * Callers:
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___
 * Callees:
 *     ?swap@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@QEAAXAEAU12@@Z
 *     _lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___
 *     std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___
 */

__int128 **__fastcall std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        __int128 **a1,
        __int128 *a2,
        __int128 *a3)
{
  __int128 *v5; // rbx
  __int64 v6; // rcx
  __int128 *v7; // rdi
  __int128 *v8; // rsi
  __int128 *v9; // rsi
  __int128 *v10; // rbp
  __int128 *v11; // r12
  __int128 *v12; // r9
  __int128 *v13; // r14
  __int64 v14; // r9
  __int128 *v15; // r9
  __int128 **result; // rax

  v5 = &a2[8 * (((char *)a3 - (char *)a2) >> 8)];
  std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
    a2,
    v5,
    a3 - 8);
  v7 = v5 + 8;
  if ( a2 < v5 )
  {
    do
    {
      v8 = v5 - 8;
      if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
             v6,
             (__int64)(v5 - 8),
             (__int64)v5) )
      {
        break;
      }
      if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
             v6,
             (__int64)v5,
             (__int64)(v5 - 8)) )
      {
        break;
      }
      v5 -= 8;
    }
    while ( a2 < v8 );
  }
  while ( v7 < a3
       && !lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
             v6,
             (__int64)v7,
             (__int64)v5)
       && !lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
             v6,
             (__int64)v5,
             (__int64)v7) )
  {
    v7 += 8;
  }
  v9 = v7;
  v10 = v5;
  while ( 1 )
  {
    while ( 1 )
    {
      v11 = v9;
      if ( v9 >= a3 )
      {
        break;
      }
      if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
             v6,
             (__int64)v5,
             (__int64)v9) )
      {
        goto LABEL_17;
      }
      if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
             v6,
             (__int64)v9,
             (__int64)v5) )
      {
        break;
      }
      v12 = v7 + 8;
      if ( v7 != v9 )
      {
        std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::swap(v7, v9);
      }
      v7 = v12;
LABEL_17:
      v9 += 8;
    }
    if ( a2 < v10 )
    {
      v13 = v10 - 8;
      do
      {
        if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
               v6,
               (__int64)v13,
               (__int64)v5) )
        {
          v14 = 128LL;
        }
        else
        {
          if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
                 v6,
                 (__int64)v5,
                 (__int64)v13) )
          {
            break;
          }
          v14 = 128LL;
          v5 -= 8;
          if ( v5 != v13 )
          {
            std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::swap(v5, v13);
          }
        }
        v10 = (__int128 *)((char *)v10 - v14);
        v13 = (__int128 *)((char *)v13 - v14);
      }
      while ( a2 < v10 );
    }
    v15 = v5;
    if ( v10 == a2 )
    {
      break;
    }
    v10 -= 8;
    if ( v9 != a3 )
    {
      v15 = v9;
      v11 = v10;
LABEL_36:
      v9 += 8;
      goto LABEL_37;
    }
    v5 -= 8;
    if ( v10 != v5 )
    {
      std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::swap(v10, v5);
    }
    v7 -= 8;
    v15 = v5;
    v11 = v7;
LABEL_37:
    std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::swap(v15, v11);
  }
  if ( v9 != a3 )
  {
    if ( v7 != v9 )
    {
      std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::swap(v5, v7);
    }
    v7 += 8;
    v5 += 8;
    goto LABEL_36;
  }
  result = a1;
  *a1 = v5;
  a1[1] = v7;
  return result;
}
