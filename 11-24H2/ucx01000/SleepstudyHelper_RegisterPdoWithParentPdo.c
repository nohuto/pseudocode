/*
 * XREFs of SleepstudyHelper_RegisterPdoWithParentPdo @ 0x140032C84
 * Callers:
 *     RootHub_Pdo_EvtPrepareHardware @ 0x1400171F0 (RootHub_Pdo_EvtPrepareHardware.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

__int64 SleepstudyHelper_RegisterPdoWithParentPdo()
{
  if ( qword_14002D258 )
    return qword_14002D258(g_SleepstudyLibraryHandle);
  else
    return 3221225659LL;
}
