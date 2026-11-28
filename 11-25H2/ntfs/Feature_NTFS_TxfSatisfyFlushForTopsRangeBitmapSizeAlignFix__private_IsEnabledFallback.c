/*
 * XREFs of Feature_NTFS_TxfSatisfyFlushForTopsRangeBitmapSizeAlignFix__private_IsEnabledFallback @ 0x1400544A4
 * Callers:
 *     Feature_NTFS_TxfSatisfyFlushForTopsRangeBitmapSizeAlignFix__private_IsEnabledDeviceUsageNoInline @ 0x14005446C (Feature_NTFS_TxfSatisfyFlushForTopsRangeBitmapSizeAlignFix__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003F754 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_NTFS_TxfSatisfyFlushForTopsRangeBitmapSizeAlignFix__private_IsEnabledFallback(
        __int64 a1,
        unsigned int a2)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           &Feature_NTFS_TxfSatisfyFlushForTopsRangeBitmapSizeAlignFix__private_descriptor);
}
