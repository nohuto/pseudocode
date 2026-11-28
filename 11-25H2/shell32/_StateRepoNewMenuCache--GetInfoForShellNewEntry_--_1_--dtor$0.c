/*
 * XREFs of _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$0 @ 0x1805FF6BB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NewMenuEntry *__fastcall StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>::~unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>(
           (NewMenuEntry **)(a2 + 104),
           a2);
}
