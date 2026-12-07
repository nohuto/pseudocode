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
  int v2; // r9d
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // [rsp+50h] [rbp+8h] BYREF
  BOOL Buffer; // [rsp+58h] [rbp+10h] BYREF
  int v7; // [rsp+5Ch] [rbp+14h]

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
    v5 = v0;
    ++PopGlobalUserPresenceStateTransitions;
    PopGlobalUserPresenceState = v0;
    v1 = PopPrintUserActivityPresence(v0);
    PopPrintEx(3u, "PopAdaptive: Global user presence/activity state: %S id: %I32u\n", v1, v2);
    PopDiagTraceSessionStateCounted(v4, v3, v0);
    PopSetPowerSettingValueAcDc(&GUID_GLOBAL_USER_PRESENCE, 4u, &v5);
    Buffer = v0 != 0;
    PopUmpoSendUserPresencePredictionAction(Buffer);
    v7 = PopGlobalUserPresenceStateTransitions;
    ZwUpdateWnfStateData(&WNF_PO_SLEEP_STUDY_USER_PRESENCE_CHANGED, &Buffer, 8u, 0LL, 0LL, 0, 0);
  }
}
