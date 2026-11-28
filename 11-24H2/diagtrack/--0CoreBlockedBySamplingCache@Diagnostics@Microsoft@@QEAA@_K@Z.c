/*
 * XREFs of ??0CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAA@_K@Z @ 0x1802DC624
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1802BCD50 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1802D4B38 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     ??0?$list@_KV?$allocator@_K@std@@@std@@QEAA@XZ @ 0x18014ED14 (--0-$list@_KV-$allocator@_K@std@@@std@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CoreBlockedBySamplingCache *__fastcall Microsoft::Diagnostics::CoreBlockedBySamplingCache::CoreBlockedBySamplingCache(
        Microsoft::Diagnostics::CoreBlockedBySamplingCache *this)
{
  Microsoft::Diagnostics::CoreBlockedBySamplingCache *result; // rax

  std::list<unsigned __int64>::list<unsigned __int64>(this);
  result = this;
  *((_QWORD *)this + 2) = 100LL;
  return result;
}
