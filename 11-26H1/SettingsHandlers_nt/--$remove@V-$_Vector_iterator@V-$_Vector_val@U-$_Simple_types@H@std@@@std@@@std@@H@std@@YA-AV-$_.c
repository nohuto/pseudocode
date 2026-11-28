/*
 * XREFs of ??$remove@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@H@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@V10@V10@AEBH@Z @ 0x18010BB70
 * Callers:
 *     ?AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@HHH@Z @ 0x18010D4D8 (-AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV-$C.c)
 * Callees:
 *     __std_find_trivial_4 @ 0x180010FD0 (__std_find_trivial_4.c)
 *     __std_remove_4 @ 0x180010FE0 (__std_remove_4.c)
 */

const __m128i **__fastcall std::remove<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int>>>,int>(
        const __m128i **a1,
        const __m128i *a2,
        const __m128i *a3,
        unsigned int *a4)
{
  const __m128i *trivial_4; // rax

  trivial_4 = _std_find_trivial_4(a2, a3, *a4);
  if ( trivial_4 != a3 )
    trivial_4 = _std_remove_4(trivial_4, a3, *a4);
  *a1 = trivial_4;
  return a1;
}
