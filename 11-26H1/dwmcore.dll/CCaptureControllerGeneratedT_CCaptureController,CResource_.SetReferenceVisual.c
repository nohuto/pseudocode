/*
 * XREFs of ?SetReferenceVisual@?$CCaptureControllerGeneratedT@VCCaptureController@@VCResource@@@@QEAAJPEAVCVisual@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$ReplaceNotifier@VCSceneMaterialInput@@@CResource@@QEAAXPEAPEAVCSceneMaterialInput@@PEAV1@@Z
 *     ?OnReferenceVisualChanged@CCaptureController@@IEAAXXZ
 */

__int64 __fastcall CCaptureControllerGeneratedT<CCaptureController,CResource>::SetReferenceVisual(
        struct CResource **this,
        struct CResource *a2)
{
  if ( a2 != this[15] )
  {
    CResource::ReplaceNotifier<CSceneMaterialInput>((CResource *)this, this + 15, a2);
    CCaptureController::OnReferenceVisualChanged((CCaptureController *)this);
  }
  return 0LL;
}
