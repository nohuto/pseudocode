/*
 * XREFs of ??$_Find_lower_bound@PEBG@?$_Tree@V?$_Tmap_traits@PEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@UbyCaseInsensitiveKey@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@V?$allocator@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@PEAX@std@@@1@AEBQEBG@Z @ 0x1800E9074
 * Callers:
 *     ??$_Emplace@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@?$_Tree@V?$_Tmap_traits@PEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@UbyCaseInsensitiveKey@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@V?$allocator@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@PEAX@std@@_N@1@$$QEAU?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@1@@Z @ 0x1800E8D7C (--$_Emplace@U-$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@-$_T.c)
 *     ?_GetDefaultLunarCalendarLanguageType@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAA?AW4LunarCalendarLanguageType@4_bond_enumerators@Data@Windows@@XZ @ 0x1800EEB78 (-_GetDefaultLunarCalendarLanguageType@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AE.c)
 * Callees:
 *     ??RbyCaseInsensitiveKey@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@QEBA_NAEBQEBG0@Z @ 0x1800EB3C4 (--RbyCaseInsensitiveKey@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@QEBA_NAEBQEBG0@Z.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<unsigned short const *,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey,std::allocator<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>,0>>::_Find_lower_bound<unsigned short const *>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 *v5; // r9
  __int64 *v6; // rbx
  int v7; // eax

  v5 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  *a2 = v5;
  v6 = v5;
  a2[1] = 0LL;
  for ( a2[2] = *(_QWORD *)a1; !*((_BYTE *)v6 + 25); v6 = (__int64 *)*v6 )
  {
    *a2 = v6;
    if ( (unsigned __int8)SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey::operator()(
                            a1,
                            v6 + 4,
                            a3) )
    {
      v6 += 2;
      v7 = 0;
    }
    else
    {
      a2[2] = v6;
      v7 = 1;
    }
    *((_DWORD *)a2 + 2) = v7;
  }
  return a2;
}
