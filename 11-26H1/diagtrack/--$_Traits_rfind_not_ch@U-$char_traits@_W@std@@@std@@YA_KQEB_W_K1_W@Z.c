/*
 * XREFs of ??$_Traits_rfind_not_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1802C7B18
 * Callers:
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x180163F50 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Traits_rfind_not_ch<std::char_traits<wchar_t>>(_WORD *a1, __int64 a2)
{
  _WORD *i; // rax

  if ( !a2 )
    return -1LL;
  for ( i = &a1[a2 - 1]; *i == 92; --i )
  {
    if ( i == a1 )
      return -1LL;
  }
  return i - a1;
}
