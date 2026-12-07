/*
 * XREFs of ?QueryInterface@AudioDeviceBroker@Internal@Devices@Media@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@AudioDeviceBroker@Internal@Devices@Media@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall Windows::Media::Devices::Internal::AudioDeviceBroker::QueryInterface(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  return Windows::Media::Devices::Internal::AudioDeviceBroker::QueryInterface(a1 - 8, a2, a3);
}
