/*
 * XREFs of Feature_SendPairingChangedWnfIfIddIsPartOfDesktop__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?DxgkCheckPairedRenderAdapterForStopCallBack@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callees:
 *     Feature_SendPairingChangedWnfIfIddIsPartOfDesktop__private_IsEnabledFallback
 */

__int64 Feature_SendPairingChangedWnfIfIddIsPartOfDesktop__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SendPairingChangedWnfIfIddIsPartOfDesktop__private_featureState & 0x10) != 0 )
  {
    return Feature_SendPairingChangedWnfIfIddIsPartOfDesktop__private_featureState & 1;
  }
  else
  {
    return Feature_SendPairingChangedWnfIfIddIsPartOfDesktop__private_IsEnabledFallback(
             (unsigned int)Feature_SendPairingChangedWnfIfIddIsPartOfDesktop__private_featureState,
             3);
  }
}
