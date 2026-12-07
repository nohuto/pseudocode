/*
 * XREFs of PopNetEvaluationWorkerCallback
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopAcquirePolicyLock
 *     PopNetEvaluateStateMask
 *     PopNetPublishWnfStateUpdate
 *     PopNetSetResiliencyPhaseBias
 *     PopNetUpdateCsConsumptionFlags
 *     PopReleasePolicyLock
 *     PopTraceStandbyConnectivityUpdate
 */

void PopNetEvaluationWorkerCallback()
{
  int v0; // r14d
  int v1; // r12d
  char v2; // r15
  char v3; // bp
  char v4; // r13
  int v5; // esi
  int v6; // edi
  KIRQL v7; // al
  char v8; // [rsp+68h] [rbp+10h]
  int v9; // [rsp+70h] [rbp+18h] BYREF
  int v10; // [rsp+78h] [rbp+20h] BYREF

  v10 = 0;
  v9 = 0;
  PopAcquirePolicyLock();
  while ( 1 )
  {
    v0 = PopNetStandbyState;
    v1 = PopNetStandbyReason;
    v2 = 0;
    v8 = 0;
    v3 = 0;
    v4 = 0;
    PopNetEvaluateStateMask(&v9, &v10);
    v5 = v9;
    if ( v9 == v0 )
    {
      goto LABEL_3;
    }
    if ( v0 == 2 )
    {
      v3 = 1;
      v4 = 1;
    }
    else
    {
      if ( v9 != 2 )
      {
        goto LABEL_3;
      }
      v3 = 1;
    }
    if ( PopNetResiliencyEngaged && qword_140E67880 )
    {
      v8 = 1;
      PopNetSetResiliencyPhaseBias(1);
    }
LABEL_3:
    v6 = v10;
    if ( v10 != v1 )
    {
      v2 = 1;
      v7 = KeAcquireSpinLockRaiseToDpc(&PopCsResiliencyStatsLock);
      PopNetStandbyReason = v6;
      if ( PopCsResiliencyStats[0] && !dword_140F0C08C )
      {
        dword_140F0C08C = v6;
      }
      KeReleaseSpinLock(&PopCsResiliencyStatsLock, v7);
    }
    if ( v5 != v0 )
    {
      v2 = 1;
      PopNetStandbyState = v5;
      PopNetUpdateCsConsumptionFlags();
    }
    if ( v3 )
    {
      PopNetPublishWnfStateUpdate(v4);
      if ( v8 )
      {
        PopNetSetResiliencyPhaseBias(0);
      }
    }
    if ( !v2 )
    {
      break;
    }
    if ( PopDiagHandleRegistered )
    {
      PopTraceStandbyConnectivityUpdate(v5, v6);
    }
    else
    {
      PopNetDeferLogRequest = 1;
    }
  }
  _InterlockedExchange(&dword_140F089E8, 0);
  PopReleasePolicyLock();
}
