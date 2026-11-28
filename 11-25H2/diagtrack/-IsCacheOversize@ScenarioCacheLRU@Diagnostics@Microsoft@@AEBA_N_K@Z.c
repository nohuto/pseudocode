/*
 * XREFs of ?IsCacheOversize@ScenarioCacheLRU@Diagnostics@Microsoft@@AEBA_N_K@Z @ 0x18011387C
 * Callers:
 *     ?RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008FD78 (-RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::ScenarioCacheLRU::IsCacheOversize(
        Microsoft::Diagnostics::ScenarioCacheLRU *this,
        __int64 a2)
{
  return *((_QWORD *)this + 6) > (unsigned __int64)*((unsigned int *)this + 55)
      && a2 - *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 8LL) + 32LL) > (unsigned __int64)*((unsigned int *)this
                                                                                               + 54);
}
