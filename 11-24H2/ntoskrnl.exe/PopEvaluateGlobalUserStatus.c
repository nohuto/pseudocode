/*
 * XREFs of PopEvaluateGlobalUserStatus
 * Callers:
 *     PopSetGlobalUserStatus
 *     PopUserPresenceHostStateChange
 * Callees:
 *     PopDiagTraceSessionStateCounted
 *     PopPrintEx
 *     PopPrintUserActivityPresence
 *     PopSetPowerSettingValueAcDc
 *     PopUmpoSendUserPresencePredictionAction
 *     RtlNumberOfSetBits
 *     ZwUpdateWnfStateData
 */

void PopEvaluateGlobalUserStatus()
{
  int v0; // ebx
  const wchar_t *v1; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // [rsp+50h] [rbp+8h] BYREF
  BOOL Buffer; // [rsp+58h] [rbp+10h] BYREF
  int v6; // [rsp+5Ch] [rbp+14h]

  v0 = PopHostGlobalUserPresenceState;
  if ( PopHostGlobalUserPresenceState == 3 )
  {
    if ( PopMaximumConnectionSessions )
    {
      v0 = RtlNumberOfSetBits(&PopConnectionBitmap) == 0 ? 2 : 0;
    }
    else
    {
      v0 = 0;
    }
  }
  if ( v0 != PopGlobalUserPresenceState )
  {
    v4 = v0;
    ++PopGlobalUserPresenceStateTransitions;
    PopGlobalUserPresenceState = v0;
    v1 = PopPrintUserActivityPresence(v0);
    PopPrintEx(3, (int)"PopAdaptive: Global user presence/activity state: %S id: %I32u\n", v1);
    PopDiagTraceSessionStateCounted(v3, v2, v0);
    PopSetPowerSettingValueAcDc(&GUID_GLOBAL_USER_PRESENCE, 4u, &v4);
    Buffer = v0 != 0;
    PopUmpoSendUserPresencePredictionAction(Buffer);
    v6 = PopGlobalUserPresenceStateTransitions;
    ZwUpdateWnfStateData(&WNF_PO_SLEEP_STUDY_USER_PRESENCE_CHANGED, &Buffer, 8u, 0LL, 0LL, 0, 0);
  }
}
