/*
 * XREFs of ?get_SelectionRect@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UEAAJPEAURect@Foundation@4@@Z @ 0x1800D9550
 * Callers:
 *     ?get_SelectionRect@CAppointmentHostedWindowActivationInfo@@WEI@EAAJPEAURect@Foundation@Windows@@@Z @ 0x180165F40 (-get_SelectionRect@CAppointmentHostedWindowActivationInfo@@WEI@EAAJPEAURect@Foundation@Windows@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::get_SelectionRect(
        Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *this,
        struct Windows::Foundation::Rect *a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_OWORD *)a2 = *(_OWORD *)((char *)this + 40);
  return result;
}
