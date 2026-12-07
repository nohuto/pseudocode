/*
 * XREFs of ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z
 * Callers:
 *     ?_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z
 *     ?_GetMaxImageCount@CPreviewThumbnailInner@@AEAAHXZ
 *     ?_SelfLayoutDoLayout@CPreviewThumbnailInner@@MEAAXHH@Z
 *     ?_SelfLayoutUpdateDesiredSize@CPreviewThumbnailInner@@MEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z
 *     ?_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z
 *     ?OnSelectedItemChanged@CPreviewThumbnailInner@@UEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CPreviewThumbnailInner::_GetThumbnailControlHost(
        CPreviewThumbnailInner *this,
        struct CThumbnailControlHost **a2)
{
  unsigned int v4; // edi
  unsigned __int16 v5; // ax
  struct CThumbnailControlHost *Descendent; // rax

  *a2 = 0LL;
  v4 = -2147467259;
  v5 = StrToID((__int64)L"Thumbnail");
  Descendent = (struct CThumbnailControlHost *)DirectUI::Element::FindDescendent((__int64)this, v5);
  if ( Descendent )
  {
    *a2 = Descendent;
    return 0;
  }
  return v4;
}
