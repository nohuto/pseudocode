/*
 * XREFs of ??0?$UnexpectedThreadTerminationHandler@VDCOBJA@@@@QEAA@XZ
 * Callers:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     DxgkEngAccumD3DPresentBounds
 *     DxgkEngAddRedirBitmapD3DDirtyRgn
 *     DxgkEngGetClientRect
 *     DxgkEngGetRedirBitmapSharedHandle
 *     GreCancelDC
 *     GreConvertMemToRedirectionDC
 * Callees:
 *     <none>
 */

_OWORD *__fastcall UnexpectedThreadTerminationHandler<DCOBJA>::UnexpectedThreadTerminationHandler<DCOBJA>(_OWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  PushThreadGuardedObject(
    (__int64)a1,
    ((unsigned __int64)a1 - 40) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64),
    (__int64)UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic);
  return a1;
}
