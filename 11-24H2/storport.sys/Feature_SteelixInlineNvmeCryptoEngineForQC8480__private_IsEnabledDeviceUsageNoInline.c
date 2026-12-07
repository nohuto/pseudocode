/*
 * XREFs of Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     AddNvmeIceInterfaceToList
 *     DllInitialize
 *     GetNvmeIceInterface
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidBusEnumeratorVisitUnit
 *     RaidConvertCryptoCapabilitiesToInternal
 *     RaidInitializeAdapter
 *     RaidPnPPassToMiniPort
 *     RaidStartIoPacket
 *     RaidStartNextIoPacket
 *     RaidZeroXrb
 *     RaUnitStorageGetDumpInfoIoctl
 *     RegisterForNvmeIceInterfaceCallback
 *     RemoveNvmeIceInterfaceFromList
 *     StorSubmitIoGatewayItem
 * Callees:
 *     Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledFallback
 */

__int64 Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_featureState & 0x10) != 0 )
  {
    return Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_featureState & 1;
  }
  else
  {
    return Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledFallback(
             (unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_featureState,
             3);
  }
}
