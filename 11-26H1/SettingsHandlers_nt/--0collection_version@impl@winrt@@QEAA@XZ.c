/*
 * XREFs of ??0collection_version@impl@winrt@@QEAA@XZ @ 0x180119DD8
 * Callers:
 *     ??0?$iterable_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@winrt@@QEAA@XZ @ 0x180119268 (--0-$iterable_base@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhstring@winrt@@V-$allocator@Uhstrin.c)
 * Callees:
 *     ??$?0I$0A@@?$atomic@I@std@@QEAA@XZ @ 0x1800D6DD4 (--$-0I$0A@@-$atomic@I@std@@QEAA@XZ.c)
 */

__int64 __fastcall winrt::impl::collection_version::collection_version(winrt::impl::collection_version *this)
{
  __int64 v1; // rcx

  std::atomic<unsigned int>::atomic<unsigned int>(this);
  return v1;
}
