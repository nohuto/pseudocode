/*
 * XREFs of PopBroadcastInputSuppressionCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopEvaluateInputSuppressionAction
 *     SSHSupportIsPlatformAoAc
 */

__int64 PopBroadcastInputSuppressionCallback()
{
  _QWORD *v0; // rcx

  if ( SSHSupportIsPlatformAoAc()
    && (*(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1 == *v0 && *(_QWORD *)GUID_ACDC_POWER_SOURCE.Data4 == v0[1]
     || *(_QWORD *)&GUID_LIDSWITCH_STATE_CHANGE.Data1 == *v0 && *(_QWORD *)GUID_LIDSWITCH_STATE_CHANGE.Data4 == v0[1]
     || *(_QWORD *)&GUID_LIDCLOSE_ACTION.Data1 == *v0 && *(_QWORD *)GUID_LIDCLOSE_ACTION.Data4 == v0[1]
     || *(_QWORD *)&GUID_CONSOLE_DISPLAY_STATE.Data1 == *v0 && *(_QWORD *)GUID_CONSOLE_DISPLAY_STATE.Data4 == v0[1]) )
  {
    PopEvaluateInputSuppressionAction();
  }
  return 0LL;
}
