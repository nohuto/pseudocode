/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIPackageCatalogInternalStatics@Internal@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageCatalogInternalStatics@Internal@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 * Callers:
 *     ?RegisterAppDeploymentNotifications@AtmosCheck@@AEAAJXZ
 *     ?RegisterAppDeploymentNotifications_Old@AtmosCheck@@AEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Internal::IPackageCatalogInternalStatics>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(a2);
  return RoGetActivationFactory(a1, (__int64)&GUID_5cc754cf_f82f_471b_ba04_1783588b7144, (__int64)a2);
}
