/*
 * XREFs of ?Release@AudioDeviceModule@Devices@Media@Windows@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@AudioDeviceModule@Devices@Media@Windows@@UEAAKXZ
 */

__int64 __fastcall Windows::Media::Devices::AudioDeviceModule::Release(__int64 a1, volatile int *a2)
{
  return Windows::Media::Devices::AudioDeviceModule::Release(a1 - 16, a2);
}
