/*
 * XREFs of ?OnClientWindowReadyForPresentationChangedHandler@MeetNowExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 */

__int64 __fastcall MeetNowExperienceManager::OnClientWindowReadyForPresentationChangedHandler(
        MeetNowExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  SingleViewLightDismissHelper::UpdateLightDismiss(
    (__int64 *)this + 21,
    (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)0xD02,
    *((__int64 (__fastcall ****)(__int64, int *, __int64))this + 26));
  return 0LL;
}
