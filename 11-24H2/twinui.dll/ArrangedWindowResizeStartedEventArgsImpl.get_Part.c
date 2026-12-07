/*
 * XREFs of ?get_Part@ArrangedWindowResizeStartedEventArgsImpl@@UEAAJPEAH@Z
 * Callers:
 *     ?get_WindowPlacement@CAppointmentHostedWindowActivationInfo@@WEI@EAAJPEAW4Placement@Popups@UI@Windows@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ArrangedWindowResizeStartedEventArgsImpl::get_Part(
        ArrangedWindowResizeStartedEventArgsImpl *this,
        int *a2)
{
  *a2 = *((_DWORD *)this + 14);
  return 0LL;
}
