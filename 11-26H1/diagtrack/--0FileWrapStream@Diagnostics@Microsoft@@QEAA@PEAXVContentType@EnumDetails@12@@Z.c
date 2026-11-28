/*
 * XREFs of ??0FileWrapStream@Diagnostics@Microsoft@@QEAA@PEAXVContentType@EnumDetails@12@@Z @ 0x1801FBFE4
 * Callers:
 *     ?ProcessEscalationDataMessage@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1801F6800 (-ProcessEscalationDataMessage@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 *     ?SendFile@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x18029ADFC (-SendFile@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEAV-$basic_string@.c)
 *     ?ProcessWatsonCrash@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x18029DA40 (-ProcessWatsonCrash@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU.c)
 * Callees:
 *     ??0?$atomic@K@std@@QEAA@K@Z @ 0x1800C60C0 (--0-$atomic@K@std@@QEAA@K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FileWrapStream::FileWrapStream(_QWORD *a1)
{
  __int64 v1; // r9
  __int64 v2; // r10
  __int64 result; // rax
  __int16 v4; // r8

  *a1 = &Microsoft::Diagnostics::FileWrapStream::`vftable';
  std::atomic<unsigned long>::atomic<unsigned long>((__int64)(a1 + 1), 1);
  *(_QWORD *)(v2 + 16) = v1;
  result = v2;
  *(_WORD *)(v2 + 24) = v4;
  *(_QWORD *)(v2 + 32) = 0LL;
  return result;
}
