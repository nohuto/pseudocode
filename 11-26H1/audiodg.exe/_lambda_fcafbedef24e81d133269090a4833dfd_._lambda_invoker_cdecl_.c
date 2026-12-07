/*
 * XREFs of _lambda_fcafbedef24e81d133269090a4833dfd_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     wil::details::wnf_subscription_state__CAPOEnvironmentStateChangedNotificationsHandler::RegisterForEnvironmentalStateChangedNotifications_::_2_::WnfPayload4k_::InternalCallback__CAPOEnvironmentStateChangedNotificationsHandler::RegisterForEnvironmentalStateChangedNotifications_::_2_::WnfPayload4k_
 */

__int64 __fastcall lambda_fcafbedef24e81d133269090a4833dfd_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        __int64 CallbackContext,
        const void *Buffer,
        ULONG Length)
{
  if ( ChangeStamp )
  {
    wil::details::wnf_subscription_state__CAPOEnvironmentStateChangedNotificationsHandler::RegisterForEnvironmentalStateChangedNotifications_::_2_::WnfPayload4k_::InternalCallback__CAPOEnvironmentStateChangedNotificationsHandler::RegisterForEnvironmentalStateChangedNotifications_::_2_::WnfPayload4k_(
      CallbackContext,
      (__int64)Buffer,
      Length);
  }
  return 0LL;
}
