/*
 * XREFs of ?CreateInnerObject@CPreviewMetadata@@UEAAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z
 * Callees:
 *     ??$FrameModule_CreateInnerObjectImpl@VCPreviewMetadataInner@@$1?g_szPreviewMetadataInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 */

__int64 __fastcall CPreviewMetadata::CreateInnerObject(CPreviewMetadata *this, struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CPreviewMetadataInner,&unsigned short const near * const g_szPreviewMetadataInner>((void **)a2);
}
