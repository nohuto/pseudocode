/*
 * XREFs of ?EnumObjects@CBitBucket@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1803E1450
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_IncrementalRecycleBinEnumeration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801CD460 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_IncrementalRecycleBinEnumeration@@@detail.c)
 *     ??$MakeAndInitialize@VCBitBucketIncrementalEnum@@UIEnumIDList@@PEAVCBitBucket@@AEAPEAUIRecycleBinManager@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIEnumIDList@@$$QEAPEAVCBitBucket@@AEAPEAUIRecycleBinManager@@AEAK@Z @ 0x1801DF17C (--$MakeAndInitialize@VCBitBucketIncrementalEnum@@UIEnumIDList@@PEAVCBitBucket@@AEAPEAUIRecycleBi.c)
 */

__int64 __fastcall CBitBucket::EnumObjects(
        struct IRecycleBinManager **this,
        HWND a2,
        unsigned int a3,
        struct IEnumIDList **a4)
{
  struct IRecycleBinManager **v7; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_IncrementalRecycleBinEnumeration>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_IncrementalRecycleBinEnumeration>::GetImpl'::`2'::impl,
    1u);
  v7 = this - 1;
  return Microsoft::WRL::Details::MakeAndInitialize<CBitBucketIncrementalEnum,IEnumIDList,CBitBucket *,IRecycleBinManager * &,unsigned long &>(
           (CBitBucketIncrementalEnum **)a4,
           (struct CBitBucket **)&v7,
           this + 17,
           &v8);
}
