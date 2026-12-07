/*
 * XREFs of ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall WLEventWriteStartStopScenario(
        __int64 a1,
        const struct _EVENT_DESCRIPTOR *a2,
        const struct _GUID *a3,
        int a4)
{
  GUID v6; // xmm0
  GUID ActivityId; // [rsp+20h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+78h] [rbp+20h] BYREF

  v9 = a4;
  if ( g_TraceRegHandle )
  {
    if ( EtwEventEnabled(g_TraceRegHandle, a2) )
    {
      v6 = *a3;
      UserData.Reserved = 0;
      UserData.Ptr = (ULONGLONG)&v9;
      UserData.Size = 4;
      ActivityId = v6;
      EtwEventActivityIdControl(2u, &ActivityId);
      EtwEventWriteStartScenario(g_TraceRegHandle, a2, 1u, &UserData);
    }
  }
}
