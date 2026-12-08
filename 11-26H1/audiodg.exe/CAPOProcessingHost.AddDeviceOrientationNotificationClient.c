/*
 * XREFs of ?AddDeviceOrientationNotificationClient@CAPOProcessingHost@@AEAAJPEAVCAPOProcessingHostObject@@@Z
 * Callers:
 *     ?RegisterAPONotifications@CAPOProcessingHost@@UEAAJPEAUIAudioProcessingObjectNotifications@@PEBG@Z
 * Callees:
 *     ?AddNotificationClient@CDeviceOrientationNotificationsHandler@@QEAAJPEAVCAPOProcessingHostObject@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _lambda_fd363d759ea9383e34f29f9fac21f9f1_::_lambda_fd363d759ea9383e34f29f9fac21f9f1_
 *     std::call_once__lambda_c3c562c1cb4a987d14005078cd1fca93___
 */

__int64 __fastcall CAPOProcessingHost::AddDeviceOrientationNotificationClient(
        _RTL_RUN_ONCE *this,
        struct CAPOProcessingHostObject *a2)
{
  __int64 *v4; // rax
  _RTL_CRITICAL_SECTION *Ptr; // rcx
  __int64 result; // rax
  int v7; // eax
  const char *v8; // r9
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  EVENT_DESCRIPTOR v11; // [rsp+30h] [rbp+8h] BYREF

  v4 = lambda_fd363d759ea9383e34f29f9fac21f9f1_::_lambda_fd363d759ea9383e34f29f9fac21f9f1_(&v11, (__int64)this);
  std::call_once__lambda_c3c562c1cb4a987d14005078cd1fca93___(this + 38, v4);
  Ptr = (_RTL_CRITICAL_SECTION *)this[37].Ptr;
  if ( Ptr )
  {
    try
    {
      v7 = CDeviceOrientationNotificationsHandler::AddNotificationClient(Ptr, a2);
      v9 = v7;
      if ( v7 >= 0 )
      {
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          221LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
          (const char *)(unsigned int)v7);
        result = v9;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0xE0,
                             (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
                             v8);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      219LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  return result;
}
