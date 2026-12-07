/*
 * XREFs of ?Release@AudioDeviceModuleNotificationEventArgs@Devices@Media@Windows@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@AudioDeviceModuleNotificationEventArgs@Devices@Media@Windows@@UEAAKXZ
 */

__int64 __fastcall Windows::Media::Devices::AudioDeviceModuleNotificationEventArgs::Release(
        __int64 a1,
        volatile int *a2)
{
  return Windows::Media::Devices::AudioDeviceModuleNotificationEventArgs::Release(a1 - 16, a2);
}
