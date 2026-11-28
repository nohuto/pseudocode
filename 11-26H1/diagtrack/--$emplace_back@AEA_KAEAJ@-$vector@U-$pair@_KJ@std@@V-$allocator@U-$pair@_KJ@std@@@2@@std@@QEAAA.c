/*
 * XREFs of ??$emplace_back@AEA_KAEAJ@?$vector@U?$pair@_KJ@std@@V?$allocator@U?$pair@_KJ@std@@@2@@std@@QEAAAEAU?$pair@_KJ@1@AEA_KAEAJ@Z @ 0x180276F6C
 * Callers:
 *     ?GetRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEBV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180145058 (-GetRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@.c)
 *     ?RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x180278DE0 (-RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEA_KAEAJ@?$vector@U?$pair@_KJ@std@@V?$allocator@U?$pair@_KJ@std@@@2@@std@@AEAAPEAU?$pair@_KJ@1@QEAU21@AEA_KAEAJ@Z @ 0x180276B70 (--$_Emplace_reallocate@AEA_KAEAJ@-$vector@U-$pair@_KJ@std@@V-$allocator@U-$pair@_KJ@std@@@2@@std.c)
 */

char *__fastcall std::vector<std::pair<unsigned __int64,long>>::emplace_back<unsigned __int64 &,long &>(
        __int64 *a1,
        _QWORD *a2,
        _DWORD *a3)
{
  __int64 v4; // rdx
  __int64 v5; // rdx

  v4 = a1[1];
  if ( v4 == a1[2] )
    return std::vector<std::pair<unsigned __int64,long>>::_Emplace_reallocate<unsigned __int64 &,long &>(a1, v4, a2, a3);
  *(_QWORD *)v4 = *a2;
  *(_DWORD *)(v4 + 8) = *a3;
  v5 = a1[1];
  a1[1] = v5 + 16;
  return (char *)v5;
}
