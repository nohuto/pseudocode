/*
 * XREFs of SleepstudyHelper_ComponentActive @ 0x140011B74
 * Callers:
 *     SetPdoIdle @ 0x140004AB8 (SetPdoIdle.c)
 *     DispatchPdoPnp @ 0x14001054C (DispatchPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140014EE0 (_guard_dispatch_icall.c)
 */

__int64 SleepstudyHelper_ComponentActive()
{
  if ( qword_14001C4C0 )
    return qword_14001C4C0();
  else
    return 3221225659LL;
}
