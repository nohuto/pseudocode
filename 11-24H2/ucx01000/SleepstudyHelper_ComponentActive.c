/*
 * XREFs of SleepstudyHelper_ComponentActive @ 0x140003CCC
 * Callers:
 *     RootHub_Pdo_EvtD0Entry @ 0x1400023F0 (RootHub_Pdo_EvtD0Entry.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

__int64 SleepstudyHelper_ComponentActive()
{
  if ( qword_14002D280 )
    return qword_14002D280();
  else
    return 3221225659LL;
}
