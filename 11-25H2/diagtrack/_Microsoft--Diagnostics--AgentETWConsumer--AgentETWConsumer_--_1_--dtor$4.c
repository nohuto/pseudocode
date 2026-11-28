/*
 * XREFs of _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$4 @ 0x1803751E4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::EtwSession::~EtwSession(
    (Microsoft::Diagnostics::EtwSession *)(*(_QWORD *)(a2 + 128) + 240LL),
    a2);
}
