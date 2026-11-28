/*
 * XREFs of ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevice@@W4DXGI_ALPHA_MODE@@KPEAPEAUIDCompositionSurface@@@Z @ 0x1803950F4
 * Callers:
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAXPEAUID2D1Bitmap1@@@Z @ 0x180395854 (-BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV-$function@$$A6AXXZ@std@@AEBU_GUID.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDevice>(__int64 a1, __int64 a2, int a3)
{
  unsigned int v4; // [rsp+38h] [rbp+10h]

  BYTE2(v4) = a3;
  LOBYTE(v4) = BYTE2(a3);
  BYTE1(v4) = BYTE1(a3);
  HIBYTE(v4) = HIBYTE(a3);
  return DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDevice>(a1, a2, v4);
}
