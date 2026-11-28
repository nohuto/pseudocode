/*
 * XREFs of ?_GetThumbnailImageList@CImagePrefetchWorkItem@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1803A1338
 * Callers:
 *     ?_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z @ 0x1801CCB1C (-_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z.c)
 *     ?_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z @ 0x1803A0E50 (-_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z.c)
 *     ?_GetMaxImageDimensions@CImagePrefetchWorkItem@@AEAAJIPEAUtagRECT@@@Z @ 0x1803A1018 (-_GetMaxImageDimensions@CImagePrefetchWorkItem@@AEAAJIPEAUtagRECT@@@Z.c)
 * Callees:
 *     ?GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z @ 0x1800C96B0 (-GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::_GetThumbnailImageList(
        struct IGangImageList **this,
        __int64 a2,
        const struct _GUID *a3,
        void **a4)
{
  return GetAggregateChildImageList(this[11], a2, 1u, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, a4);
}
