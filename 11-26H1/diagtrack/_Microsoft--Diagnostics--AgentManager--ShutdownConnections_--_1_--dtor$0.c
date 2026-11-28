/*
 * XREFs of _Microsoft::Diagnostics::AgentManager::ShutdownConnections_::_1_::dtor$0 @ 0x1803814BD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::AgentManager::ShutdownConnections_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::map<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>::~map<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>(a2 + 32);
}
