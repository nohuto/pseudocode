/*
 * XREFs of ?ProcessSetMinUpdateInterval@CCaptureRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_CAPTURERENDERTARGET_SETMINUPDATEINTERVAL@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CCaptureRenderTarget::ProcessSetMinUpdateInterval(
        CCaptureRenderTarget *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_CAPTURERENDERTARGET_SETMINUPDATEINTERVAL *a3)
{
  __int64 result; // rax

  result = 0LL;
  *((_QWORD *)this + 50) = g_qpcFrequency.QuadPart * *((unsigned int *)a3 + 2) / 1000;
  return result;
}
