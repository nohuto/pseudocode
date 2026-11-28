/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIDeviceAssociationAndAccessHelperFactory@Internal@Casting@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIDeviceAssociationAndAccessHelperFactory@Internal@Casting@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180396ACC
 * Callers:
 *     ?DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z @ 0x180396B7C (-DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Media::Casting::Internal::IDeviceAssociationAndAccessHelperFactory>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a2);
  return RoGetActivationFactory(a1, &GUID_88be3d07_60aa_4b16_b68b_6e4df3a2e426, a2);
}
