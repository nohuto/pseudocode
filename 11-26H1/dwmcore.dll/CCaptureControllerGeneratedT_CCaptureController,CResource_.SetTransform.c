/*
 * XREFs of ?SetTransform@?$CCaptureControllerGeneratedT@VCCaptureController@@VCResource@@@@QEAAJPEAVCTransform3D@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$ReplaceNotifier@VCSceneMaterialInput@@@CResource@@QEAAXPEAPEAVCSceneMaterialInput@@PEAV1@@Z
 *     ?OnTransformChanged@CCaptureController@@IEAAXXZ
 */

__int64 __fastcall CCaptureControllerGeneratedT<CCaptureController,CResource>::SetTransform(
        struct CResource **this,
        struct CResource *a2)
{
  if ( a2 != this[14] )
  {
    CResource::ReplaceNotifier<CSceneMaterialInput>((CResource *)this, this + 14, a2);
    CCaptureController::OnTransformChanged((CCaptureController *)this);
  }
  return 0LL;
}
