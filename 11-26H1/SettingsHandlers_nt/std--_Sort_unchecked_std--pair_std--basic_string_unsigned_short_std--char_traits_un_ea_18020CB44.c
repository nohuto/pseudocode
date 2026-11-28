/*
 * XREFs of std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18020CB44
 * Callers:
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18020CB44 (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_un_ea_18020CB44.c)
 *     ?EnumerateAvailableApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@3@@Z @ 0x180212640 (-EnumerateAvailableApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJ.c)
 * Callees:
 *     std::_Insertion_sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18020BA0C (std--_Insertion_sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_ea_18020BA0C.c)
 *     std::_Make_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18020BE90 (std--_Make_heap_unchecked_std--pair_std--basic_string_unsigned_short_std--char_trai_ea_18020BE90.c)
 *     std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18020C234 (std--_Partition_by_median_guess_unchecked_std--pair_std--basic_string_unsigned_shor_ea_18020C234.c)
 *     std::_Pop_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18020C980 (std--_Pop_heap_unchecked_std--pair_std--basic_string_unsigned_short_std--char_trait_ea_18020C980.c)
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18020CB44 (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_un_ea_18020CB44.c)
 */

_OWORD *__fastcall std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
        char *a1,
        __int128 *a2,
        __int64 a3,
        char a4)
{
  __int64 v8; // r9
  _OWORD *result; // rax
  __int128 *v10; // [rsp+20h] [rbp-18h] BYREF
  char *v11; // [rsp+28h] [rbp-10h]

  while ( 1 )
  {
    if ( (char *)a2 - a1 < 4488 )
      return std::_Insertion_sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
               a1,
               a2);
    if ( a3 <= 0 )
      break;
    std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
      &v10,
      (unsigned __int64)a1,
      a2);
    LOBYTE(v8) = a4;
    a3 = (a3 >> 2) + (a3 >> 1);
    if ( (__int64)(0xF0F0F0F0F0F0F0F1uLL * (((char *)v10 - a1) >> 3)) >= (__int64)(0xF0F0F0F0F0F0F0F1uLL
                                                                                 * (((char *)a2 - v11) >> 3)) )
    {
      std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
        v11,
        a2,
        a3,
        v8);
      a2 = v10;
    }
    else
    {
      std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
        a1,
        v10,
        a3,
        v8);
      a1 = v11;
    }
  }
  std::_Make_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
    (__int64)a1,
    (__int64)a2,
    a4);
  do
  {
    std::_Pop_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
      (__int64)a1,
      (__int64)a2);
    a2 = (__int128 *)((char *)a2 - 136);
    result = (_OWORD *)((char *)a2 - a1);
  }
  while ( (char *)a2 - a1 >= 272 );
  return result;
}
