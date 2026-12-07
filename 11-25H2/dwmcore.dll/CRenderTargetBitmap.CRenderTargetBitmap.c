/*
 * XREFs of ??0CRenderTargetBitmap@@IEAA@_N@Z
 * Callers:
 *     ??0CScratchRenderTargetBitmap@@IEAA@XZ
 *     ?Create@CDecodeBitmap@@SAJPEAPEAV1@@Z
 *     ?Create@CRenderTargetBitmap@@SAJPEAVIDeviceTextureTarget@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?Create@CStereoRenderTargetBitmap@@SAJPEAVIDeviceTextureTarget@@PEAPEAVIStereoRenderTargetBitmap@@@Z
 * Callees:
 *     ??$?0$$V@?$CDeviceResourceT@VIOverlaySwapChain@@@@IEAA@XZ
 */

CRenderTargetBitmap *__fastcall CRenderTargetBitmap::CRenderTargetBitmap(CRenderTargetBitmap *this)
{
  __int64 v1; // r8
  _QWORD *v2; // rcx
  CRenderTargetBitmap *result; // rax
  __int64 v4; // r10
  char v5; // dl

  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_BYTE *)this + 72) = 0;
  CDeviceResourceT<IOverlaySwapChain>::CDeviceResourceT<IOverlaySwapChain>((__int64)this + 80);
  *(_QWORD *)(v1 + 16) = &CScratchRenderTargetBitmap::`vftable'{for `IDeviceResourceNotify'};
  *(_QWORD *)v1 = &CRenderTargetBitmap::`vftable'{for `CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>'};
  *v2 = &CScratchRenderTargetBitmap::`vftable'{for `IDeviceResource'};
  *(_QWORD *)(v1 + 88) = &CStereoRenderTargetBitmap::`vftable'{for `IBitmapRealization'};
  result = (CRenderTargetBitmap *)v1;
  *(_QWORD *)(v1 + 120) = v4;
  *(_BYTE *)(v1 + 128) = v5;
  return result;
}
