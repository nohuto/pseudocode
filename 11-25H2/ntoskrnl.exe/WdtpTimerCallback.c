/*
 * XREFs of WdtpTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExQueueWorkItem
 *     KeResetEvent
 *     WdtpArmTimer
 */

void __fastcall WdtpTimerCallback(PEX_TIMER Timer, char *Context)
{
  int v3; // eax
  int v4; // edx

  v3 = *((_DWORD *)Context + 34) + 1;
  *((_DWORD *)Context + 34) = v3;
  if ( v3 == 1 )
  {
    if ( *((_QWORD *)Context + 2) )
    {
      guard_dispatch_icall_no_overrides((__int64)(Context + 141));
    }
    if ( *((_QWORD *)Context + 3) )
    {
      KeResetEvent((PRKEVENT)Context + 4);
      _InterlockedIncrement((volatile signed __int32 *)Context + 22);
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(Context + 56), CriticalWorkQueue);
    }
    v4 = *((_DWORD *)Context + 9);
    if ( v4 )
    {
      WdtpArmTimer((__int64)Context, v4 - *((_DWORD *)Context + 8));
    }
  }
  else if ( v3 == 2 )
  {
    guard_dispatch_icall_no_overrides((__int64)(Context + 141));
  }
}
