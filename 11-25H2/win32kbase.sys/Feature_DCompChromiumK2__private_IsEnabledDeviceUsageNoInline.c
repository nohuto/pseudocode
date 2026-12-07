/*
 * XREFs of Feature_DCompChromiumK2__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?EmitUpdateCommands@CColorBrushMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     ?GetFloatAnimatableProperty@CColorBrushMarshaler@DirectComposition@@UEAAJIPEAM@Z
 *     ?IsPropertyAnimatable@CColorBrushMarshaler@DirectComposition@@UEAA_NIW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 *     ?SetBufferProperty@CColorBrushMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 *     ?SetFloatProperty@CColorBrushMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 *     ?SetReferenceProperty@CSurfaceBrushMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetRemarshalingFlags@CColorBrushMarshaler@DirectComposition@@UEAA_NXZ
 * Callees:
 *     Feature_DCompChromiumK2__private_IsEnabledFallback
 */

__int64 Feature_DCompChromiumK2__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DCompChromiumK2__private_featureState & 0x10) != 0 )
  {
    return Feature_DCompChromiumK2__private_featureState & 1;
  }
  else
  {
    return Feature_DCompChromiumK2__private_IsEnabledFallback(
             (unsigned int)Feature_DCompChromiumK2__private_featureState,
             3);
  }
}
