/*
 * XREFs of ?CancelPowerRequest@@YAXPEAUtagPOWERREQUEST@@@Z
 * Callers:
 *     CleanupPowerRequestList
 * Callees:
 *     ?NotifyPoRequestCompleted@@YAXPEAUtagPOWERREQUEST@@@Z
 *     EtwTraceCompletePowerRequest
 *     GreDeleteFastMutex
 *     McTemplateK0pd_EtwWriteTransfer
 */

void __fastcall CancelPowerRequest(char *Buffer, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  int v5; // [rsp+20h] [rbp-18h]

  *((_DWORD *)Buffer + 10) = -1073741823;
  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    v5 = -1073741536;
    McTemplateK0pd_EtwWriteTransfer((__int64)Buffer, &CanceledPowerRequest, a3, Buffer, v5);
  }
  NotifyPoRequestCompleted((struct tagPOWERREQUEST *)Buffer);
  if ( *((_QWORD *)Buffer + 10) )
  {
    EtwTraceCompletePowerRequest((__int64)Buffer, *((_DWORD *)Buffer + 10), v4);
    GreDeleteFastMutex(Buffer);
  }
  else
  {
    KeSetEvent((PRKEVENT)(Buffer + 16), 1, 0);
  }
}
