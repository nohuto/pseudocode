/*
 * XREFs of ?SetDefaultSDRBoost@?$CCaptureControllerGeneratedT@VCCaptureController@@VCResource@@@@QEAAJM@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?OnDefaultSDRBoostChanged@CCaptureController@@IEAAXXZ
 */

__int64 __fastcall CCaptureControllerGeneratedT<CCaptureController,CResource>::SetDefaultSDRBoost(float *a1, float a2)
{
  if ( a2 != a1[22] )
  {
    a1[22] = a2;
    CCaptureController::OnDefaultSDRBoostChanged((CCaptureController *)a1);
  }
  return 0LL;
}
