/*
 * XREFs of ?CreateInnerObject@CPreviewMetadata@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1801DFB30
 * Callers:
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x180032910 (-_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPreviewMetadata::CreateInnerObject(CPreviewMetadata *this, struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CPreviewMetadataInner,&unsigned short const near * const g_szPreviewMetadataInner>((void **)a2);
}
