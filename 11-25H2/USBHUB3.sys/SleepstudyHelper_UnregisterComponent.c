/*
 * XREFs of SleepstudyHelper_UnregisterComponent
 * Callers:
 *     HUBFDO_UnregisterSleepstudyBlockerReasons
 *     HUBPDO_EvtDeviceReleaseHardware
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 SleepstudyHelper_UnregisterComponent()
{
  if ( qword_140070D38 )
  {
    return qword_140070D38();
  }
  else
  {
    return 3221225659LL;
  }
}
