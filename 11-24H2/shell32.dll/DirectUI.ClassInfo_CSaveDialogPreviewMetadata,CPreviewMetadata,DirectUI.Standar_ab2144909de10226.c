/*
 * XREFs of ?Destroy@?$ClassInfo@VCSaveDialogPreviewMetadata@@VCPreviewMetadata@@V?$StandardCreator@VCSaveDialogPreviewMetadata@@@DirectUI@@@DirectUI@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z
 */

void __fastcall DirectUI::ClassInfo<CSaveDialogPreviewMetadata,CPreviewMetadata,DirectUI::StandardCreator<CSaveDialogPreviewMetadata>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  CSaveDialogPreviewMetadata::Class = 0LL;
}
