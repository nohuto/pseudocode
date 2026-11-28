/*
 * XREFs of SleepstudyHelper_RegisterPdoWithParentPdo @ 0x140032CB4
 * Callers:
 *     RootHub_Pdo_EvtPrepareHardware @ 0x140017200 (RootHub_Pdo_EvtPrepareHardware.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

__int64 SleepstudyHelper_RegisterPdoWithParentPdo()
{
  if ( qword_14002D238 )
    return qword_14002D238(g_SleepstudyLibraryHandle);
  else
    return 3221225659LL;
}
