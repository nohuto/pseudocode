/*
 * XREFs of ?v_SendPinRearrangeSQM@CTaskbandPin@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z
 */

void __fastcall CTaskbandPin::v_SendPinRearrangeSQM(CTaskbandPin *this)
{
  SHTraceSQMCount(&New_Taskbar_Pinned_Items_Rearranged, 3150);
}
