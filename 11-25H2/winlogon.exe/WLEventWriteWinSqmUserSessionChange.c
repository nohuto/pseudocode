/*
 * XREFs of ?WLEventWriteWinSqmUserSessionChange@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAX@Z
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall WLEventWriteWinSqmUserSessionChange(PCEVENT_DESCRIPTOR EventDescriptor, int a2, void *a3)
{
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+20h] [rbp-38h] BYREF
  void *v6; // [rsp+30h] [rbp-28h]
  DWORD LengthSid; // [rsp+38h] [rbp-20h]
  int v8; // [rsp+3Ch] [rbp-1Ch]
  int v9; // [rsp+68h] [rbp+10h] BYREF

  if ( a3 )
  {
    v9 = a2;
    if ( g_TraceRegHandle )
    {
      if ( EtwEventEnabled(g_TraceRegHandle, EventDescriptor) )
      {
        UserData.Reserved = 0;
        UserData.Ptr = (ULONGLONG)&v9;
        UserData.Size = 4;
        v8 = 0;
        LengthSid = GetLengthSid(a3);
        v6 = a3;
        EtwEventWrite(g_TraceRegHandle, EventDescriptor, 2u, &UserData);
      }
    }
  }
}
