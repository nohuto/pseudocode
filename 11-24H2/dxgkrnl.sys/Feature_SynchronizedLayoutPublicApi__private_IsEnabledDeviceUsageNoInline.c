/*
 * XREFs of Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ??1CFlipToken@@MEAA@XZ
 *     ??_ECFlipToken@@MEAAPEAXI@Z
 *     ?CanReleaseToFrame@CFlipToken@@IEAA_NAEBUCOMPOSITION_FRAME_INFO@@@Z
 *     ?DxgkCancelSwapChainBinding@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?InFrame@CFlipToken@@UEAAJPEAVCCompositionFrame@@PEA_N@Z
 *     ?InitializeCompleted@CFlipToken@@IEAAJAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@_N@Z
 *     ?IsSignaled@CFlipToken@@UEBA_NXZ
 *     ?NotifyPendingFlipPresent@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?ProcessDxgkAdapterTokens@CTokenManager@@IEAAJI@Z
 * Callees:
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledFallback
 */

__int64 Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SynchronizedLayoutPublicApi__private_featureState & 0x10) != 0 )
  {
    return Feature_SynchronizedLayoutPublicApi__private_featureState & 1;
  }
  else
  {
    return Feature_SynchronizedLayoutPublicApi__private_IsEnabledFallback(
             (unsigned int)Feature_SynchronizedLayoutPublicApi__private_featureState,
             3);
  }
}
