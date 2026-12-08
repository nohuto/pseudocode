/*
 * XREFs of _lambda_fd363d759ea9383e34f29f9fac21f9f1_::_lambda_fd363d759ea9383e34f29f9fac21f9f1_
 * Callers:
 *     ?AddDeviceOrientationNotificationClient@CAPOProcessingHost@@AEAAJPEAVCAPOProcessingHostObject@@@Z
 *     ?BeginGraphChanges@CAudioProcessor@@UEAAJPEA_K@Z
 *     ?GetRTThreadManagerInstance@CRTThreadManager@@SAJPEAPEAV1@H@Z
 *     ?RegisterDeviceOrientationNotification@CDeviceOrientationNotificationsHandler@@AEAAJXZ
 *     ?RegisterForEnvironmentalStateChangedNotifications@CAPOEnvironmentStateChangedNotificationsHandler@@AEAAJXZ
 *     ?RuntimeClassInitialize@CLocalMmcssWorkQueue@@QEAAJPEBG@Z
 *     ?Start@CAudioDeviceGraph@@UEAAJPEAUISaDeviceCallback@@@Z
 *     ?Start@CAudioPump@@UEAAJPEA_JPEAUISaDeviceCallback@@PEAUIUnknown@@@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_fd363d759ea9383e34f29f9fac21f9f1_::_lambda_fd363d759ea9383e34f29f9fac21f9f1_(
        EVENT_DESCRIPTOR *a1,
        __int64 a2)
{
  *(_QWORD *)&a1->Id = a2;
  return &a1->Id;
}
