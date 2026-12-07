/*
 * XREFs of SleepstudyHelper_GenerateGuid
 * Callers:
 *     Controller_WdfEvtDevicePrepareHardware
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 SleepstudyHelper_GenerateGuid()
{
  if ( qword_140071D60 )
  {
    return qword_140071D60();
  }
  else
  {
    return 3221225659LL;
  }
}
