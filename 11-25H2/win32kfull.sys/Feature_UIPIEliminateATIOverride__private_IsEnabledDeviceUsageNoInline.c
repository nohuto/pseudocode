/*
 * XREFs of Feature_UIPIEliminateATIOverride__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?xxxEstablishWebviewHostComponentRelationship@@YAXPEAUtagWND@@0@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     xxxSetBridgeWindowChild
 *     zzzAttachThreadInput
 * Callees:
 *     Feature_UIPIEliminateATIOverride__private_IsEnabledFallback
 */

__int64 Feature_UIPIEliminateATIOverride__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_UIPIEliminateATIOverride__private_featureState & 0x10) != 0 )
  {
    return Feature_UIPIEliminateATIOverride__private_featureState & 1;
  }
  else
  {
    return Feature_UIPIEliminateATIOverride__private_IsEnabledFallback(
             (unsigned int)Feature_UIPIEliminateATIOverride__private_featureState,
             3);
  }
}
