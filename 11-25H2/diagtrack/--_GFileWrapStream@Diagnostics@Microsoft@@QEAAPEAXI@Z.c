/*
 * XREFs of ??_GFileWrapStream@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180251E34
 * Callers:
 *     ?ProcessEscalationDataMessage@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1801905C0 (-ProcessEscalationDataMessage@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 *     ??1?$unique_ptr@VFileWrapStream@Diagnostics@Microsoft@@U?$default_delete@VFileWrapStream@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180251C70 (--1-$unique_ptr@VFileWrapStream@Diagnostics@Microsoft@@U-$default_delete@VFileWrapStream@Diagnos.c)
 *     ?Release@FileWrapStream@Diagnostics@Microsoft@@UEAAKXZ @ 0x1802524A0 (-Release@FileWrapStream@Diagnostics@Microsoft@@UEAAKXZ.c)
 *     ?ProcessWatsonCrash@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x18025B410 (-ProcessWatsonCrash@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU.c)
 * Callees:
 *     ??1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801993C8 (--1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::FileWrapStream *__fastcall Microsoft::Diagnostics::FileWrapStream::`scalar deleting destructor'(
        Microsoft::Diagnostics::FileWrapStream *this)
{
  Microsoft::Diagnostics::FileWrapStream::~FileWrapStream(this);
  operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
