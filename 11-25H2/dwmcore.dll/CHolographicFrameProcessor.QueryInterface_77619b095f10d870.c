/*
 * XREFs of ?QueryInterface@CHolographicFrameProcessor@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CD3DDevice@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDxHandleAdvancedDirectFlipBitmapRealization@@WBJA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CGDIBitmapRealization@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CGDIBitmapRealization@@WBFA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CGDIBitmapRealization@@WBFI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CGDISectionBitmapRealization@@WBII@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CGlobalCompositionSurfaceInfo@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CHolographicFrameProcessor@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CHolographicFrameProcessor@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CSectionBitmapRealization@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CStereoRenderTargetBitmap@@WII@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CWICBitmapRealization@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?InternalQueryInterface@?$CMILCOMBaseT@UIUnknown@@U1@VCMilObjectDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall CHolographicFrameProcessor::QueryInterface(
        CGDISectionBitmapRealization *this,
        const struct _GUID *a2,
        void **a3)
{
  return CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>::InternalQueryInterface(this, a2, a3);
}
