/*
 * XREFs of InbvRotateGuiBootDisplay
 * Callers:
 *     <none>
 * Callees:
 *     InbvAcquireLock
 *     InbvCheckDisplayOwnership
 *     InbvGetDisplayState
 *     InbvReleaseLock
 *     InbvReleaseResources
 *     KeDelayExecutionThread
 *     PsTerminateSystemThread
 *     RotBarUpdate
 */

void __fastcall InbvRotateGuiBootDisplay(PVOID StartContext)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  LARGE_INTEGER Interval; // [rsp+38h] [rbp+10h] BYREF

  Interval.QuadPart = -800000LL;
  do
  {
    KeDelayExecutionThread(0, 0, &Interval);
    InbvAcquireLock(v1);
    if ( !(unsigned int)InbvGetDisplayState(v2) && RotBarSelection == 1 )
    {
      RotBarUpdate();
    }
    InbvReleaseLock(v3);
  }
  while ( InbvCheckDisplayOwnership(v4) );
  InbvReleaseResources(v5);
  PsTerminateSystemThread(0);
}
