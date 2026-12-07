/*
 * XREFs of ImpRpcAsyncUnInit
 * Callers:
 *     ImpInitializeWork
 *     ImpRpcDisconnect
 * Callees:
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

void ImpRpcAsyncUnInit()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 InputMonitorSessionState; // rbx
  __int64 v3; // r8
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-30h] BYREF
  void *v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+64h] [rbp-14h]

  InputMonitorSessionState = W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0, v3);
  }
  if ( !*(_QWORD *)(InputMonitorSessionState + 520) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0, v3);
  }
  ExFreePoolWithTag(*(PVOID *)(InputMonitorSessionState + 520), 0);
  *(_QWORD *)(InputMonitorSessionState + 520) = 0LL;
  if ( (unsigned int)dword_1402AE280 > 5 )
  {
    EventDescriptor.Keyword = 0LL;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_1402AE288;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)off_1402AE288;
    v6 = &unk_140292547;
    UserData.Reserved = 2;
    v7 = 22;
    v8 = 1;
    EtwWriteTransfer(qword_1402AE2A0, &EventDescriptor, 0LL, 0LL, 2u, &UserData);
  }
}
