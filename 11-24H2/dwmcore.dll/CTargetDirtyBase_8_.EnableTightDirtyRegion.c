/*
 * XREFs of ?EnableTightDirtyRegion@?$CTargetDirtyBase@$07@@QEAAX_N@Z
 * Callers:
 *     ??0CDDARenderTarget@@IEAA@PEAUIDXGIOutputDWM@@AEBVRenderTargetInfo@@@Z
 *     ??0COffScreenRenderTarget@@IEAA@PEAVCComposition@@AEBVCResourceTag@@W4DirtyRegionMode@0@@Z
 *     ??0CRemoteRenderTarget@@IEAA@PEAVCComposition@@@Z
 *     ?EnsureDXGIOutput@CDDisplayRenderTarget@@IEAAJXZ
 *     ?EnsureDXGIOutput@CLegacyRenderTarget@@IEAAJXZ
 *     ?ProcessSetDirtyRegionMode@CCaptureRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_CAPTURERENDERTARGET_SETDIRTYREGIONMODE@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?reset@?$unique_ptr@VCRegion@@U?$default_delete@VCRegion@@@std@@@std@@QEAAXPEAVCRegion@@@Z
 */

FastRegion::CRegion **__fastcall CTargetDirtyBase<8>::EnableTightDirtyRegion(__int64 a1, char a2)
{
  FastRegion::CRegion ***v2; // rbx
  FastRegion::CRegion **v3; // rax
  FastRegion::CRegion **v4; // rdx
  FastRegion::CRegion **result; // rax

  v2 = (FastRegion::CRegion ***)(a1 + 464);
  if ( !a2 )
  {
    v4 = 0LL;
    return std::unique_ptr<CRegion>::reset(v2, v4);
  }
  if ( !*v2 )
  {
    v3 = (FastRegion::CRegion **)operator new(0x48uLL);
    if ( v3 )
    {
      *v3 = (FastRegion::CRegion *)(v3 + 1);
      *((_DWORD *)v3 + 2) = 0;
    }
    v4 = v3;
    return std::unique_ptr<CRegion>::reset(v2, v4);
  }
  result = (FastRegion::CRegion **)**v2;
  *(_DWORD *)result = 0;
  return result;
}
