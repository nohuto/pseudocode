/*
 * XREFs of ?CalcDesktopClip@COverlayContext@@IEAA_NAEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@PEAV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@@Z
 * Callers:
 *     ?CalcDesktopPlaneClip@COverlayContext@@IEAAXAEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@@Z
 * Callees:
 *     ??0CRegion@FastRegion@@QEAA@AEBUtagRECT@@@Z
 *     ??A?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@QEBAAEAPEAVOverlayPlaneInfo@COverlayContext@@_K@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetBoundingRect@CRegion@FastRegion@@QEBA_NAEAUtagRECT@@@Z
 *     ?IsEmpty@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     ?SetRectangle@CRegion@@QEAAXAEBUMilRectU@@@Z
 *     ?Subtract@CRegion@@QEAAXAEBV1@@Z
 *     ?Union@CRegion@@QEAAXAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall COverlayContext::CalcDesktopClip(__int64 a1, unsigned __int64 *a2, struct tagRECT *a3)
{
  bool v3; // zf
  int v6; // eax
  int v7; // edx
  int v8; // r8d
  int v9; // r9d
  int v10; // edi
  unsigned __int64 v11; // rsi
  __int64 v12; // rbx
  const struct tagRECT *v13; // rcx
  bool BoundingRect; // bl
  __int128 v16; // [rsp+20h] [rbp-89h] BYREF
  LONG *v17; // [rsp+30h] [rbp-79h] BYREF
  _DWORD v18[18]; // [rsp+38h] [rbp-71h] BYREF
  FastRegion::CRegion *v19[10]; // [rsp+80h] [rbp-29h] BYREF

  v3 = *(_DWORD *)(a1 + 19048) == 0;
  v17 = v18;
  v18[0] = 0;
  if ( v3 )
  {
    v6 = *(_DWORD *)(a1 + 19016);
    v7 = *(_DWORD *)(a1 + 19008);
    if ( v7 < v6 )
    {
      v8 = *(_DWORD *)(a1 + 19012);
      v9 = *(_DWORD *)(a1 + 19020);
      if ( v8 < v9 )
      {
        v18[0] = 2;
        v18[4] = 16;
        v18[6] = 16;
        v18[1] = v7;
        v18[2] = v6;
        v18[3] = v8;
        v18[7] = v7;
        v18[8] = v6;
        v18[5] = v9;
      }
    }
  }
  else
  {
    v16 = *(_OWORD *)((*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 256LL))(*(_QWORD *)(a1 + 56)) + 40);
    CRegion::SetRectangle((CRegion *)&v17, (const struct MilRectU *)&v16);
  }
  v10 = *(_DWORD *)a2 - 1;
  if ( v10 >= 0 )
  {
    v11 = v10;
    do
    {
      v12 = *(_QWORD *)gsl::span<COverlayContext::OverlayPlaneInfo *,-1>::operator[](a2, v11);
      FastRegion::CRegion::CRegion((FastRegion::CRegion *)v19, (const struct tagRECT *)(v12 + 68));
      CRegion::Subtract((const struct FastRegion::Internal::CRgnData **)&v17, v19);
      FastRegion::CRegion::FreeMemory(v19);
      if ( !TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::IsEmpty((_DWORD *)(v12 + 228)) )
      {
        FastRegion::CRegion::CRegion((FastRegion::CRegion *)v19, v13);
        CRegion::Union((const struct FastRegion::Internal::CRgnData **)&v17, v19);
        FastRegion::CRegion::FreeMemory(v19);
      }
      --v11;
      --v10;
    }
    while ( v10 >= 0 );
  }
  BoundingRect = FastRegion::CRegion::GetBoundingRect(&v17, a3);
  FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)&v17);
  return BoundingRect;
}
