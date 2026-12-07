/*
 * XREFs of SleepstudyHelper_GenerateGuid
 * Callers:
 *     HUBFDO_RegisterSleepstudyBlockerReasons
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 SleepstudyHelper_GenerateGuid()
{
  if ( qword_140070D10 )
  {
    return qword_140070D10();
  }
  else
  {
    return 3221225659LL;
  }
}
