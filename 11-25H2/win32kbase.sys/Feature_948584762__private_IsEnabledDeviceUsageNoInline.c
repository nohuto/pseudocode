/*
 * XREFs of Feature_948584762__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?GetPointerFrameData@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@KIPEAIPEAE2@Z
 *     ?GetPointerFrameDataWithHistory@CTouchProcessor@@QEAAH_KKHKPEAI1PEAE@Z
 *     ?GetPointerHistoryFrameData@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@KIIPEBIPEAE2@Z
 * Callees:
 *     Feature_948584762__private_IsEnabledFallback
 */

__int64 Feature_948584762__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_948584762__private_featureState & 0x10) != 0 )
  {
    return Feature_948584762__private_featureState & 1;
  }
  else
  {
    return Feature_948584762__private_IsEnabledFallback((unsigned int)Feature_948584762__private_featureState, 3);
  }
}
