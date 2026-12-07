/*
 * XREFs of ?v_SendPinRearrangeSQM@CTaskbandPin@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z
 */

// attributes: thunk
void __fastcall CTaskbandPin::v_SendPinRearrangeSQM(const struct _EVENT_DESCRIPTOR *this)
{
  SHTraceSQMCount(this);
}
