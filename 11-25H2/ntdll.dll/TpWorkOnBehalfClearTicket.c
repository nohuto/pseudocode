/*
 * XREFs of TpWorkOnBehalfClearTicket
 * Callers:
 *     <none>
 * Callees:
 *     RtlClearThreadWorkOnBehalfTicket
 */

NTSTATUS __fastcall TpWorkOnBehalfClearTicket(__int64 a1)
{
  *(_QWORD *)(a1 + 248) = 0LL;
  return RtlClearThreadWorkOnBehalfTicket();
}
