/*
 * XREFs of PopDiagTraceBatteryCountChange
 * Callers:
 *     PopBatteryApplyCompositeState
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     SshSessionManagerTraceBatteryCountChange
 */

__int64 __fastcall PopDiagTraceBatteryCountChange(int a1, int a2, int a3)
{
  char v3; // bl
  char v4; // al
  int v6; // [rsp+30h] [rbp-50h] BYREF
  int v7; // [rsp+38h] [rbp-48h] BYREF
  int v8; // [rsp+40h] [rbp-40h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-38h] BYREF
  int *v10; // [rsp+58h] [rbp-28h]
  __int64 v11; // [rsp+60h] [rbp-20h]
  int *v12; // [rsp+68h] [rbp-18h]
  __int64 v13; // [rsp+70h] [rbp-10h]

  v3 = 0;
  v8 = a1;
  v7 = a2;
  v6 = a3;
  if ( PopDiagHandleRegistered && EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_BATTERY_COUNT_CHANGE) )
  {
    UserData.Ptr = (ULONGLONG)&v8;
    *(_QWORD *)&UserData.Size = 4LL;
    v10 = &v7;
    v11 = 4LL;
    v12 = &v6;
    v13 = 4LL;
    EtwWrite(PopDiagHandle, &POP_ETW_EVENT_BATTERY_COUNT_CHANGE, 0LL, 3u, &UserData);
  }
  if ( PopConsoleExternalDisplayConnected )
  {
    v4 = PopUsb4DisplayPresent != 0 ? 3 : 1;
    goto LABEL_9;
  }
  if ( PopUsb4DisplayPresent )
  {
    v4 = 2;
LABEL_9:
    v3 = 1;
    return SshSessionManagerTraceBatteryCountChange(v8, v7, v6, PopLidOpened != 0, v3, v4);
  }
  v4 = 0;
  return SshSessionManagerTraceBatteryCountChange(v8, v7, v6, PopLidOpened != 0, v3, v4);
}
