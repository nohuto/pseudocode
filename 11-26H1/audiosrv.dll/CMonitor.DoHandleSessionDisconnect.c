/*
 * XREFs of ?DoHandleSessionDisconnect@CMonitor@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SessionDisconnectedContext@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?HandleSessionDisconnected@CMonitor@@AEAAXW4AudioSessionDisconnectReason@@@Z
 */

void __fastcall CMonitor::DoHandleSessionDisconnect(PTP_CALLBACK_INSTANCE Instance, CMonitor **Context, PTP_WORK Work)
{
  CMonitor::HandleSessionDisconnected(Context[1], (enum AudioSessionDisconnectReason)Context);
  SessionDisconnectedContext::~SessionDisconnectedContext((SessionDisconnectedContext *)Context);
  operator delete(Context, (const struct std::nothrow_t *)0x18);
}
