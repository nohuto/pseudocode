/*
 * XREFs of ?Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAsyncOperationHelper@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z
 *     ?InternalAddRef@?$ComPtr@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@UIPenMenuSystemTrayManagerCallback@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     Windows::Internal::MakeOpLambda_0_Windows::Internal::CBasicResult_unsigned_char_0___lambda_4db5165597dec8dac3e29467b843268c___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPenWorkspaceExperienceManager::Execute(__int64 a1, __int64 *a2)
{
  volatile signed __int64 *v3; // rbx
  char *v4; // rax
  __int64 v5; // r8
  int v6; // edi
  int v8[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  volatile signed __int64 *v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v3 = (volatile signed __int64 *)(a1 - 72);
  v11 = a1 - 72;
  Microsoft::WRL::ComPtr<CPenWorkspaceExperienceManager>::InternalAddRef(&v11);
  v10 = v3;
  Microsoft::WRL::ComPtr<CPenWorkspaceExperienceManager>::InternalAddRef((__int64 *)&v10);
  v8[0] = 3;
  v8[1] = 128;
  v8[2] = 0;
  v4 = Windows::Internal::MakeOpLambda_0_Windows::Internal::CBasicResult_unsigned_char_0___lambda_4db5165597dec8dac3e29467b843268c___((char *)&v10);
  v6 = Windows::Internal::MakeAsyncOperationHelper<Windows::Internal::CBasicResult<unsigned char,0>,bool,Windows::Internal::ComTaskPoolHandler>(
         (__int64)v8,
         a2,
         v5,
         (__int64)v4);
  if ( v10 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch,IPenMenuSystemTrayManagerCallback>::Release(v10);
  }
  if ( v6 >= 0 )
  {
    if ( v3 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch,IPenMenuSystemTrayManagerCallback>::Release(v3);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2649LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
    if ( v3 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch,IPenMenuSystemTrayManagerCallback>::Release(v3);
    }
    return (unsigned int)v6;
  }
}
