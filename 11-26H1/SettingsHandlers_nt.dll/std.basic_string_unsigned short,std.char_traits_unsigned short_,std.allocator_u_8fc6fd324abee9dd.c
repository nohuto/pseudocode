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
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 */

char __fastcall std::wstring::compare(__int64 a1, __int64 a2, size_t a3, const wchar_t *a4)
{
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  const wchar_t *v10; // rax
  size_t v11; // r9

  std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset(a1, 0LL);
  v7 = std::_WChar_traits<wchar_t>::length((__int64)a4);
  if ( *(_QWORD *)(a1 + 16) < a3 )
  {
    a3 = *(_QWORD *)(a1 + 16);
  }
  v10 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1, v8, v9, v7);
  return std::_Traits_compare<std::char_traits<unsigned short>>(v10, a3, a4, v11);
}
