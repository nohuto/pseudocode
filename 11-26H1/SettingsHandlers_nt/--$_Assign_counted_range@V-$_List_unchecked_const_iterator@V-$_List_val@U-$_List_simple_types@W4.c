/*
 * XREFs of ??$_Assign_counted_range@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@AEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@1@_K@Z @ 0x18010B0CC
 * Callers:
 *     ?LoadCollectionsForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@00@Z @ 0x180111180 (-LoadCollectionsForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AE.c)
 * Callees:
 *     ?_Clear_and_reserve_geometric@?$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@AEAAX_K@Z @ 0x180114C84 (-_Clear_and_reserve_geometric@-$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V-$.c)
 */

unsigned __int64 __fastcall std::vector<enum SystemSettings::Personalization::ThemeCollectionType>::_Assign_counted_range<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<enum SystemSettings::Personalization::ThemeCollectionType>>,std::_Iterator_base0>>(
        __int64 a1,
        __int64 **a2,
        unsigned __int64 a3)
{
  _DWORD *v4; // rdx
  unsigned __int64 v5; // rdi
  unsigned __int64 result; // rax
  _DWORD *j; // rcx
  unsigned __int64 v9; // r8
  unsigned __int64 i; // rdi

  v4 = *(_DWORD **)a1;
  v5 = a3;
  result = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 2;
  if ( a3 <= result )
  {
    j = *(_DWORD **)(a1 + 8);
    v9 = j - v4;
    if ( v5 > v9 )
    {
      while ( v4 != j )
      {
        result = *((unsigned int *)a2 + 4);
        *v4++ = result;
        a2 = (__int64 **)*a2;
        j = *(_DWORD **)(a1 + 8);
      }
      for ( i = v5 - v9; i; --i )
      {
        result = *((unsigned int *)a2 + 4);
        *j++ = result;
        a2 = (__int64 **)*a2;
      }
    }
    else
    {
      for ( j = &v4[v5]; v5; --v5 )
      {
        result = *((unsigned int *)a2 + 4);
        *v4++ = result;
        a2 = (__int64 **)*a2;
      }
    }
  }
  else
  {
    result = std::vector<enum SystemSettings::Personalization::ThemeCollectionType>::_Clear_and_reserve_geometric(
               a1,
               a3);
    for ( j = *(_DWORD **)a1; v5; --v5 )
    {
      result = *((unsigned int *)a2 + 4);
      *j++ = result;
      a2 = (__int64 **)*a2;
    }
  }
  *(_QWORD *)(a1 + 8) = j;
  return result;
}
