/*
 * XREFs of SleepstudyHelper_GetPdoFriendlyName @ 0x180037B30
 * Callers:
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1800156FC (HidpRegisterSleepstudyBlockerReasons.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

__int64 SleepstudyHelper_GetPdoFriendlyName()
{
  if ( qword_180031650 )
    return qword_180031650();
  else
    return 3221225659LL;
}
