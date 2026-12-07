/*
 * XREFs of ?RuntimeClassInitialize@AudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@QEAAJPEAX@Z
 * Callers:
 *     ??$MakeAndInitialize@VAudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@UIAudioDeviceBrokerDevice@2345@AEAPEAX@Details@WRL@Microsoft@@YAJPEAPEAUIAudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@AEAPEAX@Z
 * Callees:
 *     ?InitializeEvents@AudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@AEAAJXZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryRetrieveNotificationDeviceId@AudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@AEAAJXZ
 */

__int64 __fastcall Windows::Media::Devices::Internal::AudioDeviceBrokerDevice::RuntimeClassInitialize(
        RTL_SRWLOCK *this,
        void *a2)
{
  HANDLE CurrentProcess; // rbx
  HANDLE v5; // rax
  const char *v6; // r9
  int NotificationDeviceId; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !a2 )
  {
    NotificationDeviceId = -2147467261;
    v9 = 2042LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"avcore\\audiocore\\deviceapi\\device\\lib\\audiodevicemodule.cpp",
      (const char *)(unsigned int)NotificationDeviceId);
    return (unsigned int)NotificationDeviceId;
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &this[14].Ptr,
    0LL);
  CurrentProcess = GetCurrentProcess();
  v5 = GetCurrentProcess();
  if ( DuplicateHandle(v5, a2, CurrentProcess, &this[14].Ptr, 0, 0, 2u) )
  {
    NotificationDeviceId = Windows::Media::Devices::Internal::AudioDeviceBrokerDevice::TryRetrieveNotificationDeviceId(this);
    if ( NotificationDeviceId < 0 )
    {
      v9 = 2061LL;
    }
    else
    {
      if ( !LOBYTE(this[17].Ptr) )
      {
        return 0LL;
      }
      NotificationDeviceId = Windows::Media::Devices::Internal::AudioDeviceBrokerDevice::InitializeEvents((char *)this);
      if ( NotificationDeviceId >= 0 )
      {
        return 0LL;
      }
      v9 = 2067LL;
    }
    goto LABEL_8;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x807,
           (__int64)"avcore\\audiocore\\deviceapi\\device\\lib\\audiodevicemodule.cpp",
           v6);
}
