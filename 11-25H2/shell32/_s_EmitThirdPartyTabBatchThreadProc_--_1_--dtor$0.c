/*
 * XREFs of _s_EmitThirdPartyTabBatchThreadProc_::_1_::dtor$0 @ 0x1806066C4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall s_EmitThirdPartyTabBatchThreadProc_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::unique_ptr<std::vector<PendingThirdPartyEmit>>::~unique_ptr<std::vector<PendingThirdPartyEmit>>((_QWORD *)(a2 + 80));
}
