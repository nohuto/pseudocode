/*
 * XREFs of SleepstudyHelper_Uninitialize @ 0x140032CE4
 * Callers:
 *     Ucx_EvtDriverUnload @ 0x1400158B0 (Ucx_EvtDriverUnload.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

__int64 SleepstudyHelper_Uninitialize()
{
  return ((__int64 (__fastcall *)(__int64))qword_14002D228)(g_SleepstudyLibraryHandle);
}
