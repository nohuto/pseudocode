/*
 * XREFs of RIMFreeHidTLCInfo
 * Callers:
 *     RIMFreeSpecificDevWorker
 *     rimObsStartStopDeviceRead
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall RIMFreeHidTLCInfo(PVOID **Buffer, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  PVOID *v5; // rcx
  PVOID *v6; // rax
  unsigned __int64 *v7; // [rsp+48h] [rbp+10h] BYREF

  UserSessionState = W32GetUserSessionState(Buffer, a2, a3);
  RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
    (RIMLOCKExclusiveIfNeeded *)&v7,
    (struct RIMLOCK *)(UserSessionState + 96));
  if ( *((_DWORD *)Buffer + 5) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 226);
  }
  if ( *((_DWORD *)Buffer + 6) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 227);
  }
  if ( *((_DWORD *)Buffer + 8) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 228);
  }
  if ( *((_DWORD *)Buffer + 9) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 229);
  }
  if ( *((_DWORD *)Buffer + 10) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 230);
  }
  v5 = *Buffer;
  if ( (*Buffer)[1] != Buffer || (v6 = Buffer[1], *v6 != Buffer) )
  {
    __fastfail(3u);
  }
  *v6 = v5;
  v5[1] = v6;
  if ( !*((_DWORD *)Buffer + 11) )
  {
    GreDeleteFastMutex((char *)Buffer);
  }
  RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(&v7);
}
