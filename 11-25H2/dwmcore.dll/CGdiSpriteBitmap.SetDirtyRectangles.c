/*
 * XREFs of ?SetDirtyRectangles@CGdiSpriteBitmap@@QEAAJAEBV?$span@$$CBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@$0?0@gsl@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?AddDirtyRegion@CGdiSpriteBitmap@@AEAAXAEAVCRegion@@_N@Z
 *     ?AddRectangles@CRegion@@QEAAXPEBUtagRECT@@I@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CGdiSpriteBitmap::SetDirtyRectangles(CGdiSpriteBitmap *this, __int64 a2)
{
  unsigned int v3; // r8d
  const struct tagRECT *v4; // rdx
  FastRegion::CRegion *v6; // [rsp+20h] [rbp-68h] BYREF
  int v7; // [rsp+28h] [rbp-60h] BYREF

  if ( *(_QWORD *)a2 )
  {
    v3 = *(_DWORD *)a2;
    v4 = *(const struct tagRECT **)(a2 + 8);
    v7 = 0;
    v6 = (FastRegion::CRegion *)&v7;
    CRegion::AddRectangles(&v6, v4, v3);
    CGdiSpriteBitmap::AddDirtyRegion(this, &v6, 1);
    FastRegion::CRegion::FreeMemory(&v6);
  }
  return 0LL;
}
