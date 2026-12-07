/*
 * XREFs of ?Reset@?$CTargetDirtyBase@$07@@QEAAXXZ
 * Callers:
 *     ?ProcessSetDirtyRegionMode@CCaptureRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_CAPTURERENDERTARGET_SETDIRTYREGIONMODE@@@Z
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 * Callees:
 *     ?Reset@?$CMergedRectBase@$07@@QEAAXXZ
 */

_QWORD *__fastcall CTargetDirtyBase<8>::Reset(__int64 a1)
{
  __int64 v1; // rdx
  _QWORD *result; // rax

  CMergedRectBase<8>::Reset(a1 + 16);
  result = *(_QWORD **)(v1 + 464);
  *(_WORD *)(v1 + 2272) = 0;
  if ( result )
  {
    result = (_QWORD *)*result;
    *(_DWORD *)result = 0;
  }
  return result;
}
