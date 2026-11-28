/*
 * XREFs of std::_Make_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18020BE90
 * Callers:
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18020CB44 (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_un_ea_18020CB44.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo____std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18020C7A8 (std--_Pop_heap_hole_by_index_std--pair_std--basic_string_unsigned_short_std--char_t_ea_18020C7A8.c)
 *     ??0?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAA@$$QEAU01@@Z @ 0x18020FB08 (--0-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAppList.c)
 *     ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAA@XZ @ 0x180210704 (--1-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerApp.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Make_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 result; // rax
  signed __int64 v6; // rbp
  __int64 v7; // rsi
  __int64 v8; // rdi
  int v9; // [rsp+20h] [rbp-C8h]
  _BYTE v10[144]; // [rsp+30h] [rbp-B8h] BYREF

  result = 0xF0F0F0F0F0F0F0F1uLL;
  v6 = 0xF0F0F0F0F0F0F0F1uLL * ((a2 - a1) >> 3);
  v7 = v6 >> 1;
  if ( v6 >> 1 > 0 )
  {
    v8 = a1 + 136 * v7;
    do
    {
      --v7;
      v8 -= 136LL;
      std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>(
        v10,
        v8);
      LOBYTE(v9) = a3;
      std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo____std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___(
        a1,
        v7,
        v6,
        v10,
        v9);
      result = std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::~pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>(v10);
    }
    while ( v7 > 0 );
  }
  return result;
}
