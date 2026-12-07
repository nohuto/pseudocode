/*
 * XREFs of PopSetSystemState
 * Callers:
 *     PopAllowAwayModeSettingCallback
 *     PopIssueActionRequest
 *     PoSetSystemState
 * Callees:
 *     PopDiagTraceSetSystemState
 *     PopUserPresentSet
 */

void __fastcall PopSetSystemState(int a1, int a2)
{
  char v3; // bl

  if ( (a1 & 0xFFFFFFF8) == 0 )
  {
    v3 = a1;
    PopDiagTraceSetSystemState(a1, a2);
    if ( (v3 & 4) != 0 )
    {
      PopUserPresentSet(a2);
    }
  }
}
