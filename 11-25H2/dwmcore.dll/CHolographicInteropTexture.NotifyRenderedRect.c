/*
 * XREFs of ?NotifyRenderedRect@CHolographicInteropTexture@@QEAAXIIAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?RenderDirtyRegion@CHolographicInteropTarget@@AEAAJPEAVCHolographicInteropTexture@@IIPEAVIRenderTargetBitmap@@PEAVCDrawingContext@@@Z
 * Callees:
 *     ??0CRegion@FastRegion@@QEAA@AEBUtagRECT@@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?Union@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     __security_check_cookie
 */

void __fastcall CHolographicInteropTexture::NotifyRenderedRect(__int64 a1, __int64 a2, int a3, float *a4)
{
  RTL_SRWLOCK *v4; // rbx
  int v8; // edx
  int v9; // ecx
  struct tagRECT v10; // [rsp+20h] [rbp-78h] BYREF
  FastRegion::CRegion *v11[10]; // [rsp+30h] [rbp-68h] BYREF

  v4 = (RTL_SRWLOCK *)(a1 + 2280);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 2280));
  v8 = *(_DWORD *)(a1 + 2128);
  v9 = *(_DWORD *)(a1 + 2132);
  v10.left = (int)*a4 - v8;
  v10.right = (int)a4[2] - v8;
  v10.top = (int)a4[1] - v9;
  v10.bottom = (int)a4[3] - v9;
  FastRegion::CRegion::CRegion((FastRegion::CRegion *)v11, &v10);
  if ( *(_DWORD *)(a1 + 2116) && !a3 )
  {
    FastRegion::CRegion::Union((FastRegion::CRegion **)(*(_QWORD *)(a1 + 2088) + 16LL), v11);
  }
  FastRegion::CRegion::FreeMemory(v11);
  ReleaseSRWLockExclusive(v4);
}
