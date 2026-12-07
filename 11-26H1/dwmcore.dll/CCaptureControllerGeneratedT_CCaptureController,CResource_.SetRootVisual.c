/*
 * XREFs of ?SetRootVisual@?$CCaptureControllerGeneratedT@VCCaptureController@@VCResource@@@@QEAAJPEAVCVisual@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$ReplaceNotifier@VCSceneMaterialInput@@@CResource@@QEAAXPEAPEAVCSceneMaterialInput@@PEAV1@@Z
 *     ?OnRootVisualChanged@CCaptureController@@IEAAXXZ
 */

__int64 __fastcall CCaptureControllerGeneratedT<CCaptureController,CResource>::SetRootVisual(
        struct CResource **this,
        struct CResource *a2)
{
  if ( a2 != this[13] )
  {
    CResource::ReplaceNotifier<CSceneMaterialInput>((CResource *)this, this + 13, a2);
    CCaptureController::OnRootVisualChanged((CCaptureController *)this);
  }
  return 0LL;
}
