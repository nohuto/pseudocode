/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIDeviceAccessInformationStatics@Enumeration@Devices@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIDeviceAccessInformationStatics@Enumeration@Devices@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 * Callers:
 *     IsLocationOnHelper
 *     IsLocationOnHelper_0
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Devices::Enumeration::IDeviceAccessInformationStatics>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return RoGetActivationFactory(a1, (__int64)&GUID_574bd3d3_5f30_45cd_8a94_724fe5973084, (__int64)a2);
}
