/*
 * XREFs of ?CreateInnerObject@CSaveDialogPreviewMetadata@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180226360
 * Callers:
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x180061470 (-_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSaveDialogPreviewMetadata::CreateInnerObject(
        CSaveDialogPreviewMetadata *this,
        struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CSaveDialogPreviewMetadataInner,&unsigned short const near * const g_szSaveDialogMetadataInner>((void **)a2);
}
