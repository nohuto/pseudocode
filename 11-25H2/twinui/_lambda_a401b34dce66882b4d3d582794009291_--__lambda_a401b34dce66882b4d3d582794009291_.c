/*
 * XREFs of _lambda_a401b34dce66882b4d3d582794009291_::__lambda_a401b34dce66882b4d3d582794009291_ @ 0x1801EB3B4
 * Callers:
 *     ?Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1801ED7B0 (-Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU-$IAsyncOperation@_N@Foundation@Windows@@@Z.c)
 *     _Windows::Internal::COperationLambdaVar_0__lambda_a401b34dce66882b4d3d582794009291__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_a401b34dce66882b4d3d582794009291__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_a401b34dce66882b4d3d582794009291____::_1_::dtor$1 @ 0x1803BAE73 (_Windows--Internal--COperationLambdaVar_0__lambda_a401b34dce66882b4d3d582794009291__ea_1803BAE73.c)
 *     _CPenWorkspaceExperienceManager::Execute_::_1_::dtor$1 @ 0x1803BB342 (_CPenWorkspaceExperienceManager--Execute_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@UIPenMenuSystemTrayManagerCallback@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AAD10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExpe.c)
 */

volatile signed __int64 *__fastcall lambda_a401b34dce66882b4d3d582794009291_::__lambda_a401b34dce66882b4d3d582794009291_(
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
