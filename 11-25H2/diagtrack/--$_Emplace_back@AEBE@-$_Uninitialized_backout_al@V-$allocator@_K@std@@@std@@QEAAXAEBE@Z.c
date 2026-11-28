/*
 * XREFs of ??$_Emplace_back@AEBE@?$_Uninitialized_backout_al@V?$allocator@_K@std@@@std@@QEAAXAEBE@Z @ 0x180315E34
 * Callers:
 *     ??0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@@Z @ 0x180315E68 (--0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@.c)
 * Callees:
 *     ??$construct@_KAEBE@?$_Default_allocator_traits@V?$allocator@_K@std@@@std@@SAXAEAV?$allocator@_K@1@QEA_KAEBE@Z @ 0x180315E58 (--$construct@_KAEBE@-$_Default_allocator_traits@V-$allocator@_K@std@@@std@@SAXAEAV-$allocator@_K.c)
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::allocator<unsigned __int64>>::_Emplace_back<unsigned char const &>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = std::_Default_allocator_traits<std::allocator<unsigned __int64>>::construct<unsigned __int64,unsigned char const &>(
             a1,
             *(_QWORD *)(a1 + 8),
             a2);
  *(_QWORD *)(v3 + 8) += 8LL;
  return result;
}
