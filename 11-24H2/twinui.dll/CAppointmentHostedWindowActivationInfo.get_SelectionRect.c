/*
 * XREFs of ?get_SelectionRect@CAppointmentHostedWindowActivationInfo@@WEI@EAAJPEAURect@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get_SelectionRect@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UEAAJPEAURect@Foundation@4@@Z
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::get_SelectionRect(
        __int64 a1,
        struct Windows::Foundation::Rect *a2)
{
  return Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::get_SelectionRect(
           (Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *)(a1 - 72),
           a2);
}
