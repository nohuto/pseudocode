/*
 * XREFs of PopDispatchShutdownEvent
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeSetTimer2
 *     PdcTaskClientRequest
 *     PopEventCalloutDispatch
 *     SleepstudyHelperBlockerActiveDereference
 *     SleepstudyHelperBlockerActiveReference
 */

struct _KTHREAD *__fastcall PopDispatchShutdownEvent(__int64 a1)
{
  unsigned __int32 v1; // ebx
  struct _KTHREAD *result; // rax
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = _InterlockedExchange(&PopShutdownEventCode, 0);
  if ( v1 )
  {
    if ( PopUserShutdownTaskClient )
    {
      PdcTaskClientRequest(PopUserShutdownTaskClient, 1);
      if ( PopUserShutdownPoBlockerHandle )
      {
        SleepstudyHelperBlockerActiveReference(PopUserShutdownPoBlockerHandle);
      }
      v3 = 0LL;
      if ( (unsigned __int8)KeSetTimer2((__int64)&PopUserShutdownCalloutDelayTimer, -900000000LL, 0LL, (__int64)&v3) )
      {
        PdcTaskClientRequest(PopUserShutdownTaskClient, 0);
        if ( PopUserShutdownPoBlockerHandle )
        {
          SleepstudyHelperBlockerActiveDereference(PopUserShutdownPoBlockerHandle);
        }
      }
    }
    PopEventCalloutDispatch(1, v1);
  }
  if ( PoPdcCallbacks )
  {
    guard_dispatch_icall_no_overrides(a1);
  }
  result = KeGetCurrentThread();
  if ( result->WaitBlock[3].SpareLong )
  {
    __fastfail(0x20u);
  }
  return result;
}
