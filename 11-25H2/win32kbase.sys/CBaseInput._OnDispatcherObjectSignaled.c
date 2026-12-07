/*
 * XREFs of ?_OnDispatcherObjectSignaled@CBaseInput@@CAJPEAX0@Z
 * Callers:
 *     ?Dispatch@IOCPDispatcher@@QEAAXW4WaitCompletionPacketPurpose@@K@Z
 *     NtMITDispatchCompletion
 * Callees:
 *     ?OnDispatcherObjectSignaled@CBaseInput@@AEAAJPEAX@Z
 */

__int64 __fastcall CBaseInput::_OnDispatcherObjectSignaled(__int64 a1, CBaseInput *a2)
{
  return CBaseInput::OnDispatcherObjectSignaled(a2, a1);
}
