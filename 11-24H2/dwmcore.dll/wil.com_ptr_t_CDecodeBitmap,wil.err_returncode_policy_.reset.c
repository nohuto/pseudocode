/*
 * XREFs of ?reset@?$com_ptr_t@VCDecodeBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 * Callers:
 *     ?EnableComputeScribble@CScribbleSwapChain@@UEAAJPEAVIMonitorTarget@@@Z
 *     ?EnsureDecodeBitmap@CBindInfo@CGlobalCompositionSurfaceInfo@@IEAAJXZ
 *     ?ReleaseComputeScribbleResources@CScribbleSwapChain@@IEAAXXZ
 *     ?Reset@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAX_N@Z
 *     ?SetVBlankDuration@CDDisplaySwapChain@@UEAA_NI_K@Z
 *     ?SetVBlankDuration@CLegacySwapChain@@UEAA_NI_K@Z
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@VCMilObjectDeleter@@@@IEAAKXZ
 */

CDxHandleBitmapRealization *__fastcall wil::com_ptr_t<CDecodeBitmap,wil::err_returncode_policy>::reset(
        CDxHandleBitmapRealization **a1)
{
  CDxHandleBitmapRealization *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return (CDxHandleBitmapRealization *)CMILRefCountBaseT<IUnknown,CMilObjectDeleter>::InternalRelease(result);
  }
  return result;
}
