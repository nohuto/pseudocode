/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$7 @ 0x180373BC2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::EtwSession::~EtwSession(
    (Microsoft::Diagnostics::EtwSession *)(*(_QWORD *)(a2 + 160) + 520LL),
    a2);
}
