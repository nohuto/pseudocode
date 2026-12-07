/*
 * XREFs of _lambda_28f33514781fd81b4b1d0fc480de3919_::operator()
 * Callers:
 *     std::_Insertion_sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 *     std::_Med3_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 *     std::_Partition_by_median_guess_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 *     std::_Pop_heap_hole_by_index__TranscodeCache::Prune_::_2_::Entry____TranscodeCache::Prune_::_2_::Entry__lambda_28f33514781fd81b4b1d0fc480de3919___
 *     std::_Push_heap_by_index__TranscodeCache::Prune_::_2_::Entry____TranscodeCache::Prune_::_2_::Entry__lambda_28f33514781fd81b4b1d0fc480de3919___
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(
        __int64 a1,
        const FILETIME *a2,
        const FILETIME *a3)
{
  return (unsigned int)CompareFileTime(a2 + 20, a3 + 20) >> 31;
}
