/*
 * XREFs of ?EstablishParseDynamicMembers@GetFileActionDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x180082058
 * Callers:
 *     ?ParseFromBinary@GetFileActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180081FA0 (-ParseFromBinary@GetFileActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?ParseFromXml@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E8E80 (-ParseFromXml@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingS.c)
 * Callees:
 *     ?ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800820C4 (-ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 */

void __fastcall Microsoft::Diagnostics::GetFileActionDef::EstablishParseDynamicMembers(
        Microsoft::Diagnostics::GetFileActionDef *this)
{
  char **v1; // rax
  bool v3; // cc
  char *v4; // rcx
  char *v5; // rax
  _QWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v7[3]; // [rsp+30h] [rbp-18h] BYREF

  v1 = (char **)((char *)this + 128);
  v3 = *((_QWORD *)this + 19) <= 7uLL;
  v4 = (char *)this + 128;
  if ( !v3 )
    v4 = *v1;
  v5 = v1[2];
  v6[0] = v4;
  v7[0] = L"*Qualcomm.etl*";
  v6[1] = v5;
  v7[1] = std::_WChar_traits<wchar_t>::length(L"*Qualcomm.etl*");
  if ( (unsigned __int8)Microsoft::Diagnostics::Utils::String::ICheckWildcardMatch(v7, v6) )
    *((_BYTE *)this + 161) = 1;
}
