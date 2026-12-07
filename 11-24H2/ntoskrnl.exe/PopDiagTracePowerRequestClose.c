/*
 * XREFs of PopDiagTracePowerRequestClose
 * Callers:
 *     PopPowerRequestDelete
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 */

void __fastcall PopDiagTracePowerRequestClose(__int64 a1)
{
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-28h] BYREF
  __int64 v2; // [rsp+60h] [rbp+8h] BYREF

  v2 = a1;
  if ( PopDiagHandleRegistered )
  {
    if ( EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_CLOSE_POWER_REQUEST) )
    {
      UserData.Reserved = 0;
      UserData.Ptr = (ULONGLONG)&v2;
      UserData.Size = 8;
      EtwWrite(PopDiagHandle, &POP_ETW_EVENT_CLOSE_POWER_REQUEST, 0LL, 1u, &UserData);
    }
  }
}
