/*
 * XREFs of ??0?$CTargetDirtyBase@$07@@QEAA@PEBVIVisualTreeTarget@@@Z
 * Callers:
 *     ??0CDDARenderTarget@@IEAA@PEAUIDXGIOutputDWM@@AEBVRenderTargetInfo@@@Z
 *     ??0CDDisplayRenderTarget@@IEAA@PEAVCComposition@@@Z
 *     ??0CLegacyRenderTarget@@IEAA@PEAVCComposition@@@Z
 *     ??0COffScreenRenderTarget@@IEAA@PEAVCComposition@@AEBVCResourceTag@@W4DirtyRegionMode@0@@Z
 *     ??0CRemoteAppRenderTarget@@IEAA@PEAVCComposition@@@Z
 *     ??0CRemoteRenderTarget@@IEAA@PEAVCComposition@@@Z
 * Callees:
 *     ??0?$CMergedRectBase@$07@@QEAA@_N@Z
 *     ??0COcclusionContext@@QEAA@XZ
 */

__int64 __fastcall CTargetDirtyBase<8>::CTargetDirtyBase<8>(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 8) = a2;
  *(_QWORD *)a1 = &CTargetDirtyBase<8>::`vftable';
  CMergedRectBase<8>::CMergedRectBase<8>(a1 + 16, 1);
  *(_QWORD *)(a1 + 464) = 0LL;
  COcclusionContext::COcclusionContext((COcclusionContext *)(a1 + 472));
  result = a1;
  *(_WORD *)(a1 + 2272) = 256;
  return result;
}
