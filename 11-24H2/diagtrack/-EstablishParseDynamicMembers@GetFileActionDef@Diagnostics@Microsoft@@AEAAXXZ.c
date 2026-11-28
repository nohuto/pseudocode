/*
 * XREFs of ?EstablishParseDynamicMembers@GetFileActionDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x180074A0C
 * Callers:
 *     ?ParseFromBinary@GetFileActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180026650 (-ParseFromBinary@GetFileActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?ParseFromXml@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E6DC0 (-ParseFromXml@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingS.c)
 * Callees:
 *     ?ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180075368 (-ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

void __fastcall Microsoft::Diagnostics::GetFileActionDef::EstablishParseDynamicMembers(
        Microsoft::Diagnostics::GetFileActionDef *this)
{
  __int64 v2; // rdx
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v4[3]; // [rsp+30h] [rbp-18h] BYREF

  v3[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((char *)this + 128);
  v3[1] = *(_QWORD *)(v2 + 16);
  v4[0] = L"*Qualcomm.etl*";
  v4[1] = 14LL;
  if ( (unsigned __int8)Microsoft::Diagnostics::Utils::String::ICheckWildcardMatch(v4, v3) )
    *((_BYTE *)this + 161) = 1;
}
