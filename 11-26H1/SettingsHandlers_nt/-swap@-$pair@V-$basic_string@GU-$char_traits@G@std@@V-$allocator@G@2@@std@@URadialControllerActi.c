/*
 * XREFs of ?swap@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@QEAAXAEAU12@@Z @ 0x1802165DC
 * Callers:
 *     std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x18020BF58 (std--_Med3_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 *     std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x18020C050 (std--_Partition_by_median_guess_unchecked_std--pair_std--basic_string_unsigned_short_std--char_t.c)
 * Callees:
 *     <none>
 */

__int128 *__fastcall std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::swap(
        __int128 *a1,
        __int128 *a2)
{
  __int128 v2; // xmm2
  __int128 v3; // xmm3
  __int128 *v4; // rax
  __int128 *v5; // rcx
  __int128 v6; // xmm2
  __int128 v7; // xmm3
  __int128 *v8; // rdx
  __int128 *v9; // r8
  __int128 v10; // xmm2
  __int128 v11; // xmm3
  __int128 *result; // rax
  __int128 *v13; // rcx
  __int128 v14; // xmm2
  __int128 v15; // xmm3

  if ( a1 != a2 )
  {
    v2 = *a1;
    v3 = a1[1];
    *a1 = *a2;
    a1[1] = a2[1];
    *a2 = v2;
    a2[1] = v3;
  }
  v4 = a2 + 2;
  v5 = a1 + 2;
  if ( v5 != a2 + 2 )
  {
    v6 = *v5;
    v7 = v5[1];
    *v5 = *v4;
    v5[1] = a2[3];
    *v4 = v6;
    a2[3] = v7;
  }
  v8 = a2 + 4;
  v9 = v5 + 2;
  if ( v5 + 2 != v4 + 2 )
  {
    v10 = *v9;
    v11 = v5[3];
    *v9 = *v8;
    v5[3] = v4[3];
    *v8 = v10;
    v4[3] = v11;
  }
  result = v4 + 4;
  v13 = v5 + 4;
  if ( v13 != result )
  {
    v14 = *v13;
    v15 = v13[1];
    *v13 = *result;
    v13[1] = result[1];
    *result = v14;
    result[1] = v15;
  }
  return result;
}
