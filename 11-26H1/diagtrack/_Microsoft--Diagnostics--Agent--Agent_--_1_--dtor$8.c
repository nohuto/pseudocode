/*
 * XREFs of _Microsoft::Diagnostics::Agent::Agent_::_1_::dtor$8 @ 0x1803809E7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::AgentTransport *__fastcall Microsoft::Diagnostics::Agent::Agent_::_1_::dtor_8(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<Microsoft::Diagnostics::AgentTransport>::~unique_ptr<Microsoft::Diagnostics::AgentTransport>((Microsoft::Diagnostics::AgentTransport **)(*(_QWORD *)(a2 + 96) + 264LL));
}
