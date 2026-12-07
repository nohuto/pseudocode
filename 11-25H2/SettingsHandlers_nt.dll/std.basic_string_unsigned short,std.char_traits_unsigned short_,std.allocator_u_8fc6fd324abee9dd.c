/*
 * XREFs of ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0QEBG@Z
 * Callers:
 *     ?get_IsApplicable@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z
 */

char __fastcall std::wstring::compare(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int16 *a4)
{
  _QWORD *v6; // rbx
  unsigned __int64 v7; // r9

  v6 = (_QWORD *)a1;
  std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset(a1, 0LL);
  v7 = -1LL;
  do
  {
    ++v7;
  }
  while ( a4[v7] );
  if ( v6[2] < a3 )
  {
    a3 = v6[2];
  }
  if ( v6[3] > 7uLL )
  {
    v6 = (_QWORD *)*v6;
  }
  return std::_Traits_compare<std::char_traits<unsigned short>>((__int64)v6, a3, a4, v7);
}
