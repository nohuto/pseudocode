/*
 * XREFs of PopDirectedDripsWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     KeWaitForSingleObject
 *     PopDeepSleepClearDisengageReason
 *     PopDiagTraceDirectedDripsWorker
 *     PopDirectedDripsHandleResiliencyNotification
 *     PopDirectedDripsRefreshDisengageState
 *     PopDirectedDripsResumeDevices
 *     PopDirectedDripsSuspendDevices
 */

void __fastcall __noreturn PopDirectedDripsWorkerRoutine(volatile __int64 *StartContext)
{
  __int64 v2; // rbx
  int v3; // ecx
  char v4; // cl
  __int64 v5; // rdx

  while ( 1 )
  {
    while ( KeWaitForSingleObject((PVOID)(StartContext + 3), Executive, 0, 0, 0LL) )
    {
      ;
    }
    v2 = _InterlockedExchange64(StartContext + 1, 0LL);
    PopDiagTraceDirectedDripsWorker(v2);
    while ( v2 )
    {
      if ( (_DWORD)v2 )
      {
        _BitScanForward((unsigned int *)&v3, v2);
      }
      else
      {
        _BitScanForward((unsigned int *)&v3, HIDWORD(v2));
        LOBYTE(v3) = v4 + 32;
      }
      v5 = 1LL << v3;
      v2 &= ~(1LL << v3);
      if ( 1LL << v3 == 2 )
      {
        PopDirectedDripsRefreshDisengageState((__int64)StartContext);
      }
      else
      {
        switch ( v5 )
        {
          case 0x400LL:
            PopDirectedDripsHandleResiliencyNotification((__int64)StartContext);
            break;
          case 0x800LL:
            if ( *((_BYTE *)StartContext + 168) )
            {
              PopDirectedDripsResumeDevices((signed __int32 *)StartContext, 1);
              PopDirectedDripsSuspendDevices((signed __int32 *)StartContext);
            }
            break;
          case 0x800000000LL:
            PopDeepSleepClearDisengageReason(8);
            break;
        }
      }
    }
  }
}
