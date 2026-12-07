/*
 * XREFs of ?_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ
 * Callers:
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ
 * Callees:
 *     ?_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ
 */

__int64 __fastcall CPreviewMetadataInner::_ClearPreviewPane(CPreviewMetadataInner *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *((_DWORD *)this + 85) )
  {
    v1 = -2147467259;
    *((_DWORD *)this + 76) = 1;
  }
  else
  {
    CPreviewMetadataInner::_ResetPreviewPane(this);
  }
  return v1;
}
