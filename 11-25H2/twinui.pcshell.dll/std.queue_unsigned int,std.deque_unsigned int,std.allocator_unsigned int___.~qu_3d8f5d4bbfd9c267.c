/*
 * XREFs of ??1?$queue@IV?$deque@IV?$allocator@I@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::DiscoverabilityManager_::_1_::dtor$11
 * Callees:
 *     ??1?$deque@IV?$allocator@I@std@@@std@@QEAA@XZ
 */

// attributes: thunk
void __fastcall std::queue<unsigned int>::~queue<unsigned int,std::deque<unsigned int>>(void **a1)
{
  std::deque<unsigned int>::~deque<unsigned int>(a1);
}
