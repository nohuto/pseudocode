/*
 * XREFs of ?get_Part@ArrangedWindowResizeStartedEventArgsImpl@@UEAAJPEAH@Z @ 0x1801661E0
 * Callers:
 *     ?get_WindowPlacement@CAppointmentHostedWindowActivationInfo@@WEI@EAAJPEAW4Placement@Popups@UI@Windows@@@Z @ 0x1801661F0 (-get_WindowPlacement@CAppointmentHostedWindowActivationInfo@@WEI@EAAJPEAW4Placement@Popups@UI@Wi.c)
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
