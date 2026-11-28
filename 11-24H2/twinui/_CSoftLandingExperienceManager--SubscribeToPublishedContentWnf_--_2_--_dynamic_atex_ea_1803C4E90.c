/*
 * XREFs of _CSoftLandingExperienceManager::SubscribeToPublishedContentWnf_::_2_::_dynamic_atexit_destructor_for__softlandingContentPublished__ @ 0x1803C4E90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x180046A00 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 */

void __fastcall CSoftLandingExperienceManager::SubscribeToPublishedContentWnf_::_2_::_dynamic_atexit_destructor_for__softlandingContentPublished__()
{
  if ( qword_1804D30A8 )
    Concurrency::details::_RefCounter::_Destroy(qword_1804D30A8);
}
