/*
 * XREFs of PnpDiagnosticTraceObject
 * Callers:
 *     IopLoadDriver
 *     IopUnloadDriver
 *     PiDevCfgProcessDevice
 *     PiDrvDbLoadNodeWorkerCallback
 *     PiDrvDbUnloadNodeWorkerCallback
 *     PipEnumerateDevice
 *     PnpDeviceCompletionRoutine
 *     PnpEarlyLaunchImageNotificationPostProcess
 *     PnpEarlyLaunchImageNotificationPreProcess
 *     PnpInitializeBootStartDriver
 *     PnpQueueQueryAndRemoveEvent
 *     PnpRebalance
 *     PnpStartDeviceNode
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

NTSTATUS __fastcall PnpDiagnosticTraceObject(PCEVENT_DESCRIPTOR EventDescriptor, unsigned __int16 *a2)
{
  int v4; // ecx
  __int16 v6; // [rsp+40h] [rbp-38h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-30h] BYREF
  __int64 v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  if ( !PnpEtwHandle || !EtwEventEnabled(PnpEtwHandle, EventDescriptor) )
  {
    return 0;
  }
  v4 = *a2;
  UserData.Reserved = 0;
  v10 = 0;
  v6 = (unsigned __int16)v4 >> 1;
  UserData.Ptr = (ULONGLONG)&v6;
  v8 = *((_QWORD *)a2 + 1);
  UserData.Size = 2;
  v9 = v4;
  return EtwWriteEx(PnpEtwHandle, EventDescriptor, 0LL, 0, 0LL, 0LL, 2u, &UserData);
}
