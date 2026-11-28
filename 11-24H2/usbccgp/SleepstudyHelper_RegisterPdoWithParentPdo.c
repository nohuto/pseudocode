/*
 * XREFs of SleepstudyHelper_RegisterPdoWithParentPdo @ 0x14002EB70
 * Callers:
 *     DispatchPdoPnp @ 0x140010F30 (DispatchPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140014FF0 (_guard_dispatch_icall.c)
 */

__int64 SleepstudyHelper_RegisterPdoWithParentPdo()
{
  if ( qword_14001C498 )
    return qword_14001C498(g_SleepstudyLibraryHandle);
  else
    return 3221225659LL;
}
