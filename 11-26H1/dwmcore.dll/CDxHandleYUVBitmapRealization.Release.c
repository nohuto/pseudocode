/*
 * XREFs of ?Release@CDxHandleYUVBitmapRealization@@UEAAKXZ
 * Callers:
 *     ?Release@CDxHandleAdvancedDirectFlipBitmapRealization@@WBEI@EAAKXZ
 *     ?Release@CDxHandleAdvancedDirectFlipBitmapRealization@@WBFI@EAAKXZ
 *     ?Release@CGDIBitmapRealization@@WBFA@EAAKXZ
 *     ?Release@CGDIBitmapRealization@@WBJA@EAAKXZ
 *     ?Release@CGDISectionBitmapRealization@@WBII@EAAKXZ
 *     ?Release@CGlobalCompositionSurfaceInfo@@WGI@EAAKXZ
 *     ?Release@CStereoRenderTargetBitmap@@WFA@EAAKXZ
 *     ?Release@CStereoRenderTargetBitmap@@WFI@EAAKXZ
 *     ?Release@CStereoRenderTargetBitmap@@WII@EAAKXZ
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@VCMilObjectDeleter@@@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CDxHandleYUVBitmapRealization::Release(volatile signed __int32 *this)
{
  return CMILRefCountBaseT<IUnknown,CMilObjectDeleter>::InternalRelease(this);
}
