/*
 * XREFs of ?IsCacheOversize@ScenarioObjectCache@Diagnostics@Microsoft@@AEBA_N_K@Z @ 0x180100508
 * Callers:
 *     ?RemoveExpiredEntries@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A810C (-RemoveExpiredEntries@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::ScenarioObjectCache::IsCacheOversize(
        Microsoft::Diagnostics::ScenarioObjectCache *this,
        __int64 a2)
{
  return *((_QWORD *)this + 5) > (unsigned __int64)*((unsigned int *)this + 30)
      && a2 - *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 4) + 8LL) + 48LL) > (unsigned __int64)*((unsigned int *)this
                                                                                               + 29);
}
