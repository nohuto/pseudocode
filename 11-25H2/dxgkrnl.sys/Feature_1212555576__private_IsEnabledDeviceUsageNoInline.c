/*
 * XREFs of Feature_1212555576__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?SubmitPresentHistoryTokenFromVm@DXGADAPTER@@QEAAJIU_VIDSCH_SUBMIT_FLAGS@@PEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@2PEAVCRefCountedBuffer@@II3K@Z
 * Callees:
 *     Feature_1212555576__private_IsEnabledFallback
 */

__int64 Feature_1212555576__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1212555576__private_featureState & 0x10) != 0 )
  {
    return Feature_1212555576__private_featureState & 1;
  }
  else
  {
    return Feature_1212555576__private_IsEnabledFallback((unsigned int)Feature_1212555576__private_featureState, 3);
  }
}
