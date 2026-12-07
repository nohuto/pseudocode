/*
 * XREFs of PopSwitchUpdateUserShutdownScenarioState
 * Callers:
 *     PoUserShutdownCancelled
 *     PoUserShutdownInitiated
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PdcTaskClientRequest
 *     PopAcquirePolicyLock
 *     PopQueueWorkItem
 *     PopReleasePolicyLock
 *     PopTransitionCheckpoint
 *     PpmBeginHighPerfRequest
 *     PpmEndHighPerfRequest
 *     SleepstudyHelperBlockerActiveDereference
 *     SleepstudyHelperBlockerActiveReference
 */

void __fastcall PopSwitchUpdateUserShutdownScenarioState(int a1)
{
  int v2; // edi
  char v3; // bl
  __int64 v4; // rcx
  __int64 v5; // rcx

  PopAcquirePolicyLock();
  if ( PopUserShutdownScenarioTargetState != a1 )
  {
    PopUserShutdownScenarioTargetState = a1;
    PopUserShutdownScenarioUserInitiated = 1;
    if ( (PopUserShutdownScenarioCurrentState & 0xFFFFFFFD) != 0 && PopUserShutdownScenarioCurrentState != a1 )
    {
      do
      {
        v2 = a1;
        v3 = PopUserShutdownScenarioUserInitiated;
        PopUserShutdownScenarioCurrentState = v2 - 1;
        PopReleasePolicyLock();
        if ( v2 == 1 )
        {
          PopQueueWorkItem((__int64)&PopClearUserShutdownMarkerWorkItem, DelayedWorkQueue);
          PopBsdShutdownInProgress = 0;
          if ( qword_140E67910 )
          {
            LOBYTE(v5) = v3;
            guard_dispatch_icall_no_overrides(v5);
          }
          if ( PopUserShutdownTaskClient )
          {
            PdcTaskClientRequest(PopUserShutdownTaskClient, 0);
            if ( PopUserShutdownWinlogonBlockerHandle )
            {
              SleepstudyHelperBlockerActiveDereference(PopUserShutdownWinlogonBlockerHandle);
            }
          }
          PpmEndHighPerfRequest(3);
        }
        else if ( v2 == 3 )
        {
          PopTransitionCheckpoint(7, 0);
          PopQueueWorkItem((__int64)&PopSetUserShutdownMarkerWorkItem, DelayedWorkQueue);
          PopBsdShutdownInProgress = 1;
          if ( qword_140E67908 )
          {
            guard_dispatch_icall_no_overrides(v4);
          }
          if ( PopUserShutdownTaskClient )
          {
            PdcTaskClientRequest(PopUserShutdownTaskClient, 1);
            if ( PopUserShutdownWinlogonBlockerHandle )
            {
              SleepstudyHelperBlockerActiveReference(PopUserShutdownWinlogonBlockerHandle);
            }
          }
          PpmBeginHighPerfRequest();
        }
        PopAcquirePolicyLock();
        a1 = PopUserShutdownScenarioTargetState;
        PopUserShutdownScenarioCurrentState = v2;
      }
      while ( v2 != PopUserShutdownScenarioTargetState );
    }
  }
  PopReleasePolicyLock();
}
