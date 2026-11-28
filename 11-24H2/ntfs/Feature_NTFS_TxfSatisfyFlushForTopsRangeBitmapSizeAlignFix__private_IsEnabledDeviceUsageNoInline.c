/*
 * XREFs of Feature_NTFS_TxfSatisfyFlushForTopsRangeBitmapSizeAlignFix__private_IsEnabledDeviceUsageNoInline @ 0x1400544BC
 * Callers:
 *     TxfSatisfyFlushForTopsRange @ 0x140111504 (TxfSatisfyFlushForTopsRange.c)
 * Callees:
 *     Feature_NTFS_TxfSatisfyFlushForTopsRangeBitmapSizeAlignFix__private_IsEnabledFallback @ 0x1400544F4 (Feature_NTFS_TxfSatisfyFlushForTopsRangeBitmapSizeAlignFix__private_IsEnabledFallback.c)
 */

__int64 Feature_NTFS_TxfSatisfyFlushForTopsRangeBitmapSizeAlignFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NTFS_TxfSatisfyFlushForTopsRangeBitmapSizeAlignFix__private_featureState & 0x10) != 0 )
    return Feature_NTFS_TxfSatisfyFlushForTopsRangeBitmapSizeAlignFix__private_featureState & 1;
  else
    return Feature_NTFS_TxfSatisfyFlushForTopsRangeBitmapSizeAlignFix__private_IsEnabledFallback(
             (unsigned int)Feature_NTFS_TxfSatisfyFlushForTopsRangeBitmapSizeAlignFix__private_featureState,
             3LL);
}
