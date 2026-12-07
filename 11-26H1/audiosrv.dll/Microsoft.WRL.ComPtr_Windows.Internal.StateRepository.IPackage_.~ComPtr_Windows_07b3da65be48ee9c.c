/*
 * XREFs of ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ?RegisterForUserWatcherNotifications@AtmosCheck@@AEAAJXZ
 *     ?SwitchStreamGroupsToNewSaDevice@CAudioResourceManager@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUIDeviceGraphObjectsStore@@PEAUtWAVEFORMATEX@@2_JAEAV?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@@Z
 *     __lambda_2a34e4181bb0fe573315be9c90b0dac4_::operator()_::_1_::dtor$0
 *     __lambda_530575f8b419a08780554bb070101504_::operator()_::_1_::dtor$0
 *     __lambda_5b74153b8b2c834a9d652af584a9de1c_::operator()_::_1_::dtor$0
 *     __lambda_c4f66075b064f94c83b6e478b87a895c_::operator()_::_1_::dtor$2
 *     _AtmosCheck::AtmosCheck_::_1_::dtor$1
 *     _AtmosCheck::AtmosCheck_::_1_::dtor$3
 *     _AtmosCheck::AtmosCheck_::_1_::dtor$4
 *     _AtmosCheck::AtmosCheck_::_1_::dtor$5
 *     _AtmosCheck::IsLicenseValidForPackage_::_1_::dtor$0
 *     _AtmosCheck::IsUsefulPackage_::_1_::dtor$0
 *     _AtmosCheck::PerformLicenseCheckInternalLegacy_::_1_::dtor$0
 *     _AtmosCheck::PerformLicenseCheckInternalLegacy_::_1_::dtor$1
 *     _AtmosCheck::PerformLicenseCheckInternalLegacy_::_1_::dtor$10
 *     _AtmosCheck::PerformLicenseCheckInternalLegacy_::_1_::dtor$11
 *     _AtmosCheck::PerformLicenseCheckInternalLegacy_::_1_::dtor$12
 *     _AtmosCheck::PerformLicenseCheckInternalLegacy_::_1_::dtor$13
 *     _AtmosCheck::PerformLicenseCheckInternalLegacy_::_1_::dtor$14
 *     _AtmosCheck::PerformLicenseCheckInternalLegacy_::_1_::dtor$16
 *     _AtmosCheck::PerformLicenseCheckInternalLegacy_::_1_::dtor$4
 *     _AtmosCheck::PerformLicenseCheckInternalLegacy_::_1_::dtor$5
 *     _AtmosCheck::PerformLicenseCheckInternalLegacy_::_1_::dtor$6
 *     _AtmosCheck::PerformLicenseCheckInternalLegacy_::_1_::dtor$8
 *     _AtmosCheck::RegisterAppDeploymentNotifications_Old_::_1_::dtor$0
 *     _AtmosCheck::RegisterAppDeploymentNotifications_Old_::_1_::dtor$1
 *     _AtmosCheck::RegisterAppDeploymentNotifications_Old_::_1_::dtor$4
 *     _AtmosCheck::RegisterForUserWatcherNotifications_::_1_::dtor$0
 *     _AtmosCheck::RegisterForUserWatcherNotifications_::_1_::dtor$1
 *     _CAudioResourceManager::CreateStream_::_1_::dtor$29
 *     _CAudioResourceManager::UpdateAuxiliaryInputForStreamGroup_::_1_::dtor$4
 *     _CAudioSessionManager::Disconnect_::_1_::dtor$4
 *     _CBtAudioResourceManagerBase::RestoreDisplacedPrimaryProfileStreamGroups_::_1_::dtor$3
 *     _CBtAudioResourceManagerBase::RestoreDisplacedPrimaryProfileStreamGroups_::_1_::dtor$4
 *     _CDeviceGraphObjectsStore::FindFirstMatchingSaDevice_::_1_::dtor$4
 *     _CProcessSubmixProxy::OnDisconnectedFromStream_::_1_::dtor$1
 *     _CSaDeviceProxy::_CSaDeviceProxy_::_1_::dtor$4
 *     _CSaDeviceProxy::RuntimeClassInitialize_::_1_::dtor$0
 *     _CSharedStreamGroupProxy::DeleteAuxiliaryInputForStreamGroupInternal_::_1_::dtor$0
 *     _CSharedStreamGroupProxy::DeleteAuxiliaryInputForStreamGroupInternal_::_1_::dtor$1
 *     _CSharedStreamGroupProxy::OnEndpointAvailableForUse_::_1_::dtor$2
 *     _Microsoft::WRL::Details::Make_AtmosCheck__::_1_::dtor$0
 *     _SpatialAudioDevicePropertyReader::LoadDeviceProperties_::_1_::dtor$0
 *     _std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_IStreamGroupProxy_________lambda_fcdb5cf06b1064a3bc3e94a08cb9c63e____::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(a1);
}
