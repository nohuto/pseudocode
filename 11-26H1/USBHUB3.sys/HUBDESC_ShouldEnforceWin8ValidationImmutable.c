/*
 * XREFs of HUBDESC_ShouldEnforceWin8ValidationImmutable
 * Callers:
 *     HUBDESC_InternalValidateBillboardCapabilityDescriptor
 *     HUBDESC_InternalValidateCommonDescriptorHeader
 *     HUBDESC_InternalValidateConfigDescriptor
 *     HUBDESC_InternalValidateContainerIDCapabilityDescriptor
 *     HUBDESC_InternalValidateDeviceCapabilityDescriptor
 *     HUBDESC_InternalValidateEndpointDescriptor
 *     HUBDESC_InternalValidateFirmwareStatusCapabilityDescriptor
 *     HUBDESC_InternalValidateIADescriptor
 *     HUBDESC_InternalValidateInterfaceDescriptor
 *     HUBDESC_InternalValidateLastInterface
 *     HUBDESC_InternalValidatePlatformCapabilityDescriptor
 *     HUBDESC_InternalValidatePowerDeliveryCapabilityDescriptor
 *     HUBDESC_InternalValidateSuperSpeedDeviceCapabilityDescriptor
 *     HUBDESC_InternalValidateSuperSpeedEndpointCompanionDescriptor
 *     HUBDESC_InternalValidateSuperSpeedPlusDeviceCapabilityDescriptor
 *     HUBDESC_InternalValidateSuperSpeedPlusIsochEndpointCompanionDescriptor
 *     HUBDESC_InternalValidateUSB20DeviceCapabilityDescriptor
 *     HUBDESC_Validate20HubDescriptor
 *     HUBDESC_ValidateConfigurationDescriptorSet
 *     HUBDESC_ValidateMSOSExtendedConfigDescriptor
 * Callees:
 *     <none>
 */

bool __fastcall HUBDESC_ShouldEnforceWin8ValidationImmutable(__int64 a1)
{
  return *(_WORD *)a1 > 0x200u || *(_BYTE *)(a1 + 12) != 0;
}
