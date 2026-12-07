/*
 * XREFs of ?_GetDefaultLunarCalendarLanguageType@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAA?AW4LunarCalendarLanguageType@4_bond_enumerators@Data@Windows@@XZ
 * Callers:
 *     ?GetValue@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$_Find_lower_bound@PEBG@?$_Tree@V?$_Tmap_traits@PEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@UbyCaseInsensitiveKey@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@V?$allocator@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@PEAX@std@@@1@AEBQEBG@Z
 *     ??$_Lower_bound_duplicate@PEBG@?$_Tree@V?$_Tmap_traits@PEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@UbyCaseInsensitiveKey@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@V?$allocator@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@PEAX@1@AEBQEBG@Z
 *     ?_InitializeLocaleToLunarCalendarLanguageTypeMappingIfEmpty@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAAJXZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall SystemSettings::DataModel::CLunarCalendarLanguageSetting::_GetDefaultLunarCalendarLanguageType(
        SystemSettings::DataModel::CLunarCalendarLanguageSetting *a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // rcx
  WCHAR *v6; // [rsp+20h] [rbp-E8h] BYREF
  __int64 *v7; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v8; // [rsp+38h] [rbp-D0h]
  WCHAR LocaleName[88]; // [rsp+40h] [rbp-C8h] BYREF

  memset_0(LocaleName, 0, 0xAAuLL);
  if ( GetUserDefaultLocaleName(LocaleName, 85) <= 0 )
  {
    return 1LL;
  }
  if ( (int)SystemSettings::DataModel::CLunarCalendarLanguageSetting::_InitializeLocaleToLunarCalendarLanguageTypeMappingIfEmpty(a1) < 0 )
  {
    return 1LL;
  }
  v2 = (_QWORD *)((char *)a1 + 248);
  v6 = LocaleName;
  std::_Tree<std::_Tmap_traits<unsigned short const *,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey,std::allocator<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>,0>>::_Find_lower_bound<unsigned short const *>(
    (__int64)a1 + 248,
    &v7,
    (LPCWCH *)&v6);
  v3 = v8;
  if ( !std::_Tree<std::_Tmap_traits<unsigned short const *,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey,std::allocator<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>,0>>::_Lower_bound_duplicate<unsigned short const *>(
          v4,
          v8,
          (LPCWCH *)&v6)
    || v3 == *v2 )
  {
    return 1LL;
  }
  else
  {
    return *(unsigned int *)(v3 + 40);
  }
}
