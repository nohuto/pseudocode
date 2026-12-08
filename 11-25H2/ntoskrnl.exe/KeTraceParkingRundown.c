/*
 * XREFs of KeTraceParkingRundown
 * Callers:
 *     EtwpKernelTraceRundown
 * Callees:
 *     EtwTraceForceParkTransition
 *     EtwTraceParkTransition
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiReleasePrcbLocksForIsolationUnit
 */

void __fastcall KeTraceParkingRundown(char a1)
{
  _KI_FORCE_PARK_DUTY_CYCLE_STATE CurrentState; // ebp
  __int64 i; // rdi
  struct _KPRCB *v3; // rsi
  char v4; // r14
  unsigned __int8 IdleState; // al
  char v6; // bl
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  if ( a1 )
  {
    v7 = 0LL;
    LOBYTE(CurrentState) = 0;
    for ( i = 0LL; (unsigned int)i < (unsigned int)KeNumberProcessors_0; i = (unsigned int)(i + 1) )
    {
      v3 = (struct _KPRCB *)*((_QWORD *)&KiProcessorBlock + i);
      v4 = 0;
      KiAcquirePrcbLocksForIsolationUnit(v3, 0, (unsigned __int64 *)&v7);
      IdleState = v3->IdleState;
      if ( (IdleState & 0x10) != 0 )
      {
        if ( (IdleState & 8) != 0 )
        {
          v6 = 3;
          v4 = 1;
          CurrentState = v3->ForceParkDutyCycleData->CurrentState;
        }
        else
        {
          v6 = ((IdleState & 4) != 0) + 1;
        }
      }
      else
      {
        v6 = 0;
      }
      KiReleasePrcbLocksForIsolationUnit(&v7);
      EtwTraceParkTransition(v3, v6, v6);
      if ( v4 )
      {
        EtwTraceForceParkTransition((__int64)v3, CurrentState, 0);
      }
    }
  }
}
