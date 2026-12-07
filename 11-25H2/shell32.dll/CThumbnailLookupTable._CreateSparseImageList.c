/*
 * XREFs of ?_CreateSparseImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z
 * Callers:
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63546315@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CreateSparseImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z
 */

__int64 __fastcall CThumbnailLookupTable::_CreateSparseImageList(
        CThumbnailLookupTable *this,
        struct _GUID *a2,
        unsigned int a3,
        unsigned int a4,
        bool a5,
        const struct _GUID *a6,
        void **a7)
{
  unsigned int v11; // ecx
  unsigned int *v12; // r10
  const struct _GUID *v14; // [rsp+38h] [rbp-20h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63546315>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63546315>::GetImpl'::`2'::impl);
  v11 = 0;
  v12 = *(unsigned int **)(*((_QWORD *)this + 2) + 16LL);
  if ( v12 )
  {
    v11 = *v12;
  }
  return CreateSparseImageList(a2, a3, a4, 0, v11, *((_DWORD *)this + 15), *((_DWORD *)this + 16), v14, a7);
}
