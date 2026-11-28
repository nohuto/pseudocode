/*
 * XREFs of ?IsValidActionName@IActionDef@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180132AD4
 * Callers:
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x18015DF58 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::IActionDef::IsValidActionName(__int64 a1)
{
  __int64 v1; // r9
  unsigned __int16 *v2; // rcx
  unsigned __int16 *i; // rdx
  int v4; // r8d
  unsigned __int64 v5; // r11

  v1 = *(_QWORD *)(a1 + 8);
  if ( (unsigned __int64)(v1 - 10) > 0x36 )
    return 0;
  v2 = *(unsigned __int16 **)a1;
  if ( *v2 == 46 || *v2 == 32 )
    return 0;
  for ( i = v2; i != &v2[v1]; ++i )
  {
    v4 = *i;
    if ( (unsigned __int16)(v4 - 32) <= 0x3Fu )
    {
      v5 = 0x87FFFFFE00004001uLL;
      if ( _bittest64((const __int64 *)&v5, (unsigned int)(v4 - 32)) )
        continue;
    }
    if ( (unsigned __int16)(v4 - 97) > 0x19u && (unsigned __int16)(v4 - 48) > 9u )
      return 0;
  }
  return v2[v1 - 1] != 32;
}
