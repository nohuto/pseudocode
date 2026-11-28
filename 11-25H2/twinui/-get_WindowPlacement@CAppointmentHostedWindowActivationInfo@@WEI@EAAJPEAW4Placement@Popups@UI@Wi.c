/*
 * XREFs of ?get_WindowPlacement@CAppointmentHostedWindowActivationInfo@@WEI@EAAJPEAW4Placement@Popups@UI@Windows@@@Z @ 0x1801661F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::get_WindowPlacement(__int64 a1, int *a2)
{
  return ArrangedWindowResizeStartedEventArgsImpl::get_Part((ArrangedWindowResizeStartedEventArgsImpl *)(a1 - 72), a2);
}
