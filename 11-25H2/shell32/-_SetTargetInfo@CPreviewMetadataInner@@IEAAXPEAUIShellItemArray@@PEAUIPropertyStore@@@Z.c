/*
 * XREFs of ?_SetTargetInfo@CPreviewMetadataInner@@IEAAXPEAUIShellItemArray@@PEAUIPropertyStore@@@Z @ 0x1801D7BAC
 * Callers:
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ @ 0x1800EFE6C (-_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ.c)
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x1803571F0 (-Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CPreviewMetadataInner::_SetTargetInfo(IUnknown **this, IUnknown *a2, IUnknown *a3)
{
  IUnknown_Set(this + 36, a2);
  IUnknown_Set(this + 37, a3);
}
