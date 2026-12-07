/*
 * XREFs of Feature_4253016379__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?SetBufferProperty@CDataSourceReaderMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 * Callees:
 *     Feature_4253016379__private_IsEnabledFallback
 */

__int64 Feature_4253016379__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4253016379__private_featureState & 0x10) != 0 )
  {
    return Feature_4253016379__private_featureState & 1;
  }
  else
  {
    return Feature_4253016379__private_IsEnabledFallback((unsigned int)Feature_4253016379__private_featureState, 3);
  }
}
