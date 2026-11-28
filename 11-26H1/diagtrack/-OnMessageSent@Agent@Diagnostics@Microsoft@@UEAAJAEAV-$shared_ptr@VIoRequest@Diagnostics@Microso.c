/*
 * XREFs of ?OnMessageSent@Agent@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x18026DC70
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveMessageById@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAX_J@Z @ 0x18029B660 (-RemoveMessageById@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAX_J@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Agent::OnMessageSent(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::AgentTriggerBuffer::RemoveMessageById(
    (Microsoft::Diagnostics::AgentTriggerBuffer *)(a1 + 280),
    *(_QWORD *)(*(_QWORD *)a2 + 96LL));
  return 0LL;
}
