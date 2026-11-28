/*
 * XREFs of SleepstudyHelper_ComponentActive @ 0x140003CCC
 * Callers:
 *     RootHub_Pdo_EvtD0Entry @ 0x1400023F0 (RootHub_Pdo_EvtD0Entry.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

__int64 SleepstudyHelper_ComponentActive()
{
  if ( qword_14002D260 )
    return qword_14002D260();
  else
    return 3221225659LL;
}
