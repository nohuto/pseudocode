/*
 * XREFs of ?ReevaluateRootVisual@CCaptureRenderTarget@@QEAAXXZ
 * Callers:
 *     ?ProcessSetPreferReferenceVisual@CCaptureRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_CAPTURERENDERTARGET_SETPREFERREFERENCEVISUAL@@@Z
 *     ?SetReferenceVisual@CCaptureRenderTarget@@QEAAXPEAVCVisual@@@Z
 *     ?SetTargetVisual@CCaptureRenderTarget@@QEAAXPEAVCVisual@@@Z
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRootVisual@CRenderTarget@@QEAAJPEAVCVisual@@@Z
 */

void __fastcall CCaptureRenderTarget::ReevaluateRootVisual(struct CVisual **this)
{
  struct CVisual *v1; // rdx
  int v2; // eax
  int v3; // eax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 2792) && (v1 = this[325]) != 0LL )
  {
    v2 = CRenderTarget::SetRootVisual((CRenderTarget *)this, v1);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        366LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\capturerendertarget.cpp",
        (const char *)(unsigned int)v2,
        v4);
    }
  }
  else
  {
    v3 = CRenderTarget::SetRootVisual((CRenderTarget *)this, this[350]);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        370LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\capturerendertarget.cpp",
        (const char *)(unsigned int)v3,
        v4);
    }
  }
}
