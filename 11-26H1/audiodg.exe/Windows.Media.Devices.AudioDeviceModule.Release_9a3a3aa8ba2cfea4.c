/*
 * XREFs of ?Release@AudioDeviceModule@Devices@Media@Windows@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@AudioDeviceModule@Devices@Media@Windows@@UEAAKXZ
 */

__int64 __fastcall Windows::Media::Devices::AudioDeviceModule::Release(__int64 a1, volatile int *a2)
{
  return Windows::Media::Devices::AudioDeviceModule::Release(a1 - 8, a2);
}
