/*
 * XREFs of ?Release@AudioDeviceBrokerChangedEventArgs@Internal@Devices@Media@Windows@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@AudioDeviceBrokerChangedEventArgs@Internal@Devices@Media@Windows@@UEAAKXZ
 */

__int64 __fastcall Windows::Media::Devices::Internal::AudioDeviceBrokerChangedEventArgs::Release(
        __int64 a1,
        volatile int *a2)
{
  return Windows::Media::Devices::Internal::AudioDeviceBrokerChangedEventArgs::Release(a1 - 16, a2);
}
