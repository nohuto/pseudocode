/*
 * XREFs of Feature_3491381563__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?bExtendScanline@FLOODBM@@QEAAHAEAVSTACKOBJ@@0JPEAE1@Z
 *     ?bSearchAllSpans@FLOODBM@@QEAAHJJAEAJ0PEAEAEAVSTACKOBJ@@PEAVSCANLINE@@@Z
 * Callees:
 *     Feature_3491381563__private_IsEnabledFallback
 */

__int64 Feature_3491381563__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3491381563__private_featureState & 0x10) != 0 )
  {
    return Feature_3491381563__private_featureState & 1;
  }
  else
  {
    return Feature_3491381563__private_IsEnabledFallback((unsigned int)Feature_3491381563__private_featureState, 3);
  }
}
