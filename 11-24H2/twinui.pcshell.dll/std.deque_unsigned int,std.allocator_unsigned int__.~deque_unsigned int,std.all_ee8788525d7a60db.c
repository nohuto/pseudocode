/*
 * XREFs of ??1?$deque@IV?$allocator@I@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1?$queue@IV?$deque@IV?$allocator@I@std@@@std@@@std@@QEAA@XZ
 *     ??1DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@UEAA@XZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?_Tidy@?$deque@IV?$allocator@I@std@@@std@@AEAAXXZ
 */

void __fastcall std::deque<unsigned int>::~deque<unsigned int>(void **a1)
{
  void *v2; // rcx

  std::deque<unsigned int>::_Tidy(a1);
  v2 = *a1;
  *a1 = 0LL;
  std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)0x10);
}
