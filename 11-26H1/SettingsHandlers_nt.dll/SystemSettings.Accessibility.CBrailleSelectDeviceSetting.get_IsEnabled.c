/*
 * XREFs of ?get_IsEnabled@CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleSelectDeviceSetting::get_IsEnabled(
        SystemSettings::Accessibility::CBrailleSelectDeviceSetting *this,
        bool *a2)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  const wchar_t *v5; // rax
  __int64 v6; // r9
  const wchar_t *v7; // r8

  v3 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 216);
  v5 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)qword_1803A2410, v4, v3);
  *a2 = !std::_Traits_equal<std::char_traits<unsigned short>>(v5, qword_1803A2420, v7, *(_QWORD *)(v6 + 16));
  return 0LL;
}
