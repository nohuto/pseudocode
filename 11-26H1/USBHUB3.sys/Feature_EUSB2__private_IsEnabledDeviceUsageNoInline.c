/*
 * XREFs of Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     HUBDESC_InternalValidateEndpointDescriptor
 *     HUBDESC_InternalValidateLastEndpoint
 *     HUBDESC_ValidateConfigurationDescriptorSet
 *     HUBFDO_EvtDeviceAdd
 *     HUBMISC_PrepareEndpointAndInterfaceListsForConfiguringDeviceOnSelectConfiguration
 *     HUBMISC_PrepareEndpointAndInterfaceListsForConfiguringDeviceOnSelectInterface
 *     HUBUCX_CreateEndpointsInUCX
 * Callees:
 *     Feature_EUSB2__private_IsEnabledFallback
 */

__int64 Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_EUSB2__private_featureState & 0x10) != 0 )
  {
    return Feature_EUSB2__private_featureState & 1;
  }
  else
  {
    return Feature_EUSB2__private_IsEnabledFallback(Feature_EUSB2__private_featureState, 3);
  }
}
