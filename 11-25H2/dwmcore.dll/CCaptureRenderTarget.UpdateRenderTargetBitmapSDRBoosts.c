/*
 * XREFs of ?UpdateRenderTargetBitmapSDRBoosts@CCaptureRenderTarget@@QEAAXXZ
 * Callers:
 *     ?AddRenderTarget@CCaptureController@@QEAAXPEAVCCaptureRenderTarget@@@Z
 *     ?OnDefaultSDRBoostChanged@CCaptureController@@IEAAXXZ
 *     ?ProcessSetSDRBoost@CCaptureRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_CAPTURERENDERTARGET_SETSDRBOOST@@@Z
 *     ?RemoveRenderTarget@CCaptureController@@QEAAXPEAVCCaptureRenderTarget@@@Z
 * Callees:
 *     ?GetEffectiveSDRBoost@CCaptureRenderTarget@@QEBAMXZ
 *     ?IsDXGIColorSpaceHDR@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCaptureRenderTarget::UpdateRenderTargetBitmapSDRBoosts(enum DXGI_COLOR_SPACE_TYPE *this)
{
  __int64 v2; // rsi
  __int64 i; // rbx

  if ( IsDXGIColorSpaceHDR(this[34]) )
  {
    CCaptureRenderTarget::GetEffectiveSDRBoost((CCaptureRenderTarget *)this);
  }
  v2 = *((_QWORD *)this + 367);
  for ( i = *((_QWORD *)this + 366); i != v2; i += 24LL )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(i + 8) + 120LL))(*(_QWORD *)(i + 8));
    if ( *((_BYTE *)this + 2903) )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(i + 16) + 120LL))(*(_QWORD *)(i + 16));
    }
  }
}
