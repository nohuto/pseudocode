/*
 * XREFs of ?CreateInnerObject@CSaveDialogPreviewMetadata@@UEAAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z
 * Callees:
 *     ??$FrameModule_CreateInnerObjectImpl@VCSaveDialogPreviewMetadataInner@@$1?g_szSaveDialogMetadataInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 */

__int64 __fastcall CSaveDialogPreviewMetadata::CreateInnerObject(
        CSaveDialogPreviewMetadata *this,
        struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CSaveDialogPreviewMetadataInner,&unsigned short const near * const g_szSaveDialogMetadataInner>((void **)a2);
}
