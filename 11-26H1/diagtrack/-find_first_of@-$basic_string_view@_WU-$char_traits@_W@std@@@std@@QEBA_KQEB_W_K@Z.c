/*
 * XREFs of ?find_first_of@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x1801F926C
 * Callers:
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroupSetProviderEnabled_::_16_::_lambda_1_::operator() @ 0x1802747B8 (_Microsoft--Diagnostics--RemoteAggregatorManager--ControlGroupSetProviderEnabled_--_16_--_lambda.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Traits_find_first_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x1801F929C (--$_Traits_find_first_of@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 */

__int64 __fastcall std::wstring_view::find_first_of(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _QWORD *v3; // r8
  __int64 v4; // rdx

  v2 = std::_WChar_traits<wchar_t>::length(a2, a2, a1);
  return std::_Traits_find_first_of<std::char_traits<wchar_t>>(*v3, v3[1], v3, v4, v2);
}
