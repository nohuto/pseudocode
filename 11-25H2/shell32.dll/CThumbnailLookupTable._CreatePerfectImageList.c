/*
 * XREFs of ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z
 *     ?_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63546315@@@details@wil@@QEAA_NXZ
 *     ?_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z
 *     ?_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z
 *     ?_CreateSparseImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z
 *     ?_GetThumbnailHeight@CThumbnailLookupTable@@AEAAHH@Z
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CThumbnailLookupTable::_CreatePerfectImageList(
        CThumbnailLookupTable *this,
        unsigned int a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  _DWORD *v8; // rdx
  int PerfectIconList; // ebx
  unsigned int ThumbnailHeight; // eax
  int SparseImageList; // eax
  unsigned int v12; // eax
  bool v14; // [rsp+20h] [rbp-78h]
  struct _GUID *v15; // [rsp+28h] [rbp-70h]
  struct IImageList *v16; // [rsp+40h] [rbp-58h] BYREF
  struct _GUID v17; // [rsp+48h] [rbp-50h] BYREF

  *a5 = 0LL;
  *(_QWORD *)&v17.Data1 = 0LL;
  v8 = *(_DWORD **)(*((_QWORD *)this + 2) + 16LL);
  if ( v8 )
  {
    LODWORD(v8) = *v8;
  }
  PerfectIconList = CreatePerfectIconList(
                      a3,
                      (unsigned int)v8,
                      *((_DWORD *)this + 15),
                      *((_DWORD *)this + 16),
                      &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                      (void **)&v17);
  if ( PerfectIconList >= 0 )
  {
    v16 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63546315>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63546315>::GetImpl'::`2'::impl) )
    {
      ThumbnailHeight = CThumbnailLookupTable::_GetThumbnailHeight(this, a2);
      SparseImageList = CThumbnailLookupTable::_CreateSparseImageList(
                          this,
                          (struct _GUID *)this + 5,
                          a2,
                          ThumbnailHeight,
                          v14,
                          v15,
                          (void **)&v16);
    }
    else
    {
      v12 = CThumbnailLookupTable::_GetThumbnailHeight(this, a2);
      SparseImageList = CThumbnailLookupTable::_CreateImageList(
                          this,
                          (const struct _GUID *)this + 5,
                          a2,
                          v12,
                          v14,
                          &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                          (void **)&v16);
    }
    PerfectIconList = SparseImageList;
    if ( SparseImageList >= 0 )
    {
      PerfectIconList = CThumbnailLookupTable::_CreateAggregateImageList(
                          this,
                          (const IUnknown *)a2,
                          *(struct IImageList **)&v17.Data1,
                          v16,
                          a4,
                          a5);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
  return (unsigned int)PerfectIconList;
}
