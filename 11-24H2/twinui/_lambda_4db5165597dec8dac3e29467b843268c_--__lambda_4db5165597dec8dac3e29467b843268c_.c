/*
 * XREFs of _lambda_4db5165597dec8dac3e29467b843268c_::__lambda_4db5165597dec8dac3e29467b843268c_ @ 0x1801EBEAC
 * Callers:
 *     _Windows::Internal::MakeOpLambda_0_Windows::Internal::CBasicResult_unsigned_char_0___lambda_4db5165597dec8dac3e29467b843268c____::_1_::dtor$2 @ 0x1803BB7AF (_Windows--Internal--MakeOpLambda_0_Windows--Internal--CBasicResult_unsigned_char_0__ea_1803BB7AF.c)
 *     _CPenWorkspaceExperienceManager::Execute_::_1_::dtor$1 @ 0x1803BBB64 (_CPenWorkspaceExperienceManager--Execute_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@UIPenMenuSystemTrayManagerCallback@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AAD00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExpe.c)
 */

volatile signed __int64 *__fastcall lambda_4db5165597dec8dac3e29467b843268c_::__lambda_4db5165597dec8dac3e29467b843268c_(
        volatile signed __int64 **a1)
{
  volatile signed __int64 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int64 *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch,IPenMenuSystemTrayManagerCallback>::Release(result);
  }
  return result;
}
