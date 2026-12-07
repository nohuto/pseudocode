/*
 * XREFs of ??0COcclusionContext@@QEAA@XZ
 * Callers:
 *     ??0?$CTargetDirtyBase@$07@@QEAA@PEBVIVisualTreeTarget@@@Z
 *     ??0CaptureBitsResponse@@QEAA@PEAVCGlobalSurfaceManager@@PEAVCChannelContext@@PEAVCVisualTree@@MAEBUWICRect@@W4DXGI_FORMAT@@_K@Z
 *     ??0CCachedVisualImage@@IEAA@PEAVCComposition@@_N@Z
 *     ??0CDesktopTree@@IEAA@PEAVCComposition@@@Z
 *     ??0CHolographicInteropTexture@@IEAA@PEAVCComposition@@@Z
 *     ?DrawSubVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 * Callees:
 *     <none>
 */

COcclusionContext *__fastcall COcclusionContext::COcclusionContext(COcclusionContext *this)
{
  signed __int32 v1; // eax

  *(_QWORD *)this = &COcclusionContext::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 24) = 0;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = (char *)this + 240;
  *((_QWORD *)this + 27) = (char *)this + 240;
  *((_DWORD *)this + 56) = 4;
  *(_QWORD *)((char *)this + 228) = 4LL;
  *((_QWORD *)this + 38) = (char *)this + 336;
  *((_QWORD *)this + 39) = (char *)this + 336;
  *((_DWORD *)this + 80) = 3;
  *(_QWORD *)((char *)this + 324) = 3LL;
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 54) = (char *)this + 440;
  *((_DWORD *)this + 110) = 0;
  *((_QWORD *)this + 63) = (char *)this + 512;
  *((_DWORD *)this + 128) = 0;
  *((_QWORD *)this + 72) = (char *)this + 608;
  *((_QWORD *)this + 73) = (char *)this + 608;
  *((_DWORD *)this + 148) = 10;
  *(_QWORD *)((char *)this + 596) = 10LL;
  *((_QWORD *)this + 136) = (char *)this + 1112;
  *((_QWORD *)this + 137) = (char *)this + 1112;
  *((_QWORD *)this + 138) = (char *)this + 1272;
  *((_QWORD *)this + 159) = (char *)this + 1296;
  *((_QWORD *)this + 160) = (char *)this + 1296;
  *((_QWORD *)this + 161) = (char *)this + 1496;
  do
  {
    v1 = _InterlockedIncrement((volatile signed __int32 *)&COcclusionContext::s_occlusionId);
  }
  while ( !v1 );
  *((_DWORD *)this + 374) = v1;
  *((_QWORD *)this + 188) = 0LL;
  *((_QWORD *)this + 189) = 0LL;
  *((_DWORD *)this + 380) = 0x7FFFFFFF;
  *((_DWORD *)this + 381) = 256;
  *((_BYTE *)this + 1528) = 0;
  *((_DWORD *)this + 399) = 0;
  *((_QWORD *)this + 208) = 0LL;
  *((_QWORD *)this + 209) = 0LL;
  *((_DWORD *)this + 420) = 0;
  *((_QWORD *)this + 212) = 0LL;
  *((_QWORD *)this + 211) = 0LL;
  *((_QWORD *)this + 213) = 0LL;
  *((_QWORD *)this + 215) = 0LL;
  *((_QWORD *)this + 214) = 0LL;
  *((_QWORD *)this + 216) = 0LL;
  *((_QWORD *)this + 218) = 0LL;
  *((_QWORD *)this + 217) = 0LL;
  *((_QWORD *)this + 219) = 0LL;
  *((_QWORD *)this + 220) = (char *)this + 1784;
  *((_QWORD *)this + 221) = (char *)this + 1784;
  *((_QWORD *)this + 222) = (char *)this + 1800;
  return this;
}
