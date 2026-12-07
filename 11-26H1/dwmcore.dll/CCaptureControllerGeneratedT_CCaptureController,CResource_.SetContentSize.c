/*
 * XREFs of ?SetContentSize@?$CCaptureControllerGeneratedT@VCCaptureController@@VCResource@@@@QEAAJUD2D_SIZE_F@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?OnContentSizeChanged@CCaptureController@@IEAAXXZ
 */

__int64 __fastcall CCaptureControllerGeneratedT<CCaptureController,CResource>::SetContentSize(
        __int64 a1,
        __int64 a2,
        struct Windows::Foundation::Numerics::float4x4 *a3)
{
  if ( *(float *)&a2 != *(float *)(a1 + 76) || *((float *)&a2 + 1) != *(float *)(a1 + 80) )
  {
    *(_QWORD *)(a1 + 76) = a2;
    CCaptureController::OnContentSizeChanged((CCaptureController *)a1, a2, a3);
  }
  return 0LL;
}
