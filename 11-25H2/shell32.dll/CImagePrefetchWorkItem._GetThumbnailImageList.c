/*
 * XREFs of ?_GetThumbnailImageList@CImagePrefetchWorkItem@@AEAAJIAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z
 *     ?_GetMaxImageDimensions@CImagePrefetchWorkItem@@AEAAJIPEAUtagRECT@@@Z
 *     ?_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z
 * Callees:
 *     ?GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CImagePrefetchWorkItem::_GetThumbnailImageList(
        struct IGangImageList **this,
        __int64 a2,
        const struct _GUID *a3,
        void **a4)
{
  return GetAggregateChildImageList(this[11], a2, 1u, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, a4);
}
