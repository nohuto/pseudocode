/*
 * XREFs of ??0?$list@_KV?$allocator@_K@std@@@std@@QEAA@XZ @ 0x18014E0D4
 * Callers:
 *     ??0CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAA@_K@Z @ 0x1802DB164 (--0CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAA@_K@Z.c)
 * Callees:
 *     ?_Alloc_sentinel_and_proxy@?$list@_KV?$allocator@_K@std@@@std@@AEAAXXZ @ 0x18014E0FC (-_Alloc_sentinel_and_proxy@-$list@_KV-$allocator@_K@std@@@std@@AEAAXXZ.c)
 */

_QWORD *__fastcall std::list<unsigned __int64>::list<unsigned __int64>(_QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  std::list<unsigned __int64>::_Alloc_sentinel_and_proxy();
  return a1;
}
