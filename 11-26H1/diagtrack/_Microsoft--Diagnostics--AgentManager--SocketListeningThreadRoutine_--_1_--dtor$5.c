/*
 * XREFs of _Microsoft::Diagnostics::AgentManager::SocketListeningThreadRoutine_::_1_::dtor$5 @ 0x180381544
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::AgentManager::SocketListeningThreadRoutine_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 224);
}
