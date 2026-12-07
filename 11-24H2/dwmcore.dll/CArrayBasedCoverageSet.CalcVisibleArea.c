/*
 * XREFs of ?CalcVisibleArea@CArrayBasedCoverageSet@@QEBA_KAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@H@Z
 * Callers:
 *     ?CalcVisibleArea@OverlayPlaneInfo@COverlayContext@@QEAA_NPEBVCDesktopTree@@AEBVCMILMatrix@@_N2@Z
 * Callees:
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetArea@CRegion@@QEBA_KXZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?Subtract@CRegion@@QEAAXAEBV1@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CArrayBasedCoverageSet::CalcVisibleArea(__int64 a1, __int64 a2, int a3)
{
  double v3; // xmm2_8
  int *v7; // rax
  __int64 Area; // rbx
  int v9; // r10d
  int v10; // r11d
  int v11; // edx
  int v12; // r9d
  unsigned int i; // esi
  const struct D2D_RECT_F *v14; // rcx
  __int64 v15; // rdx
  char v16; // al
  int *v17; // rax
  int v18; // r9d
  int v19; // r10d
  int v20; // edx
  int v22[4]; // [rsp+28h] [rbp-79h] BYREF
  int *v23; // [rsp+38h] [rbp-69h] BYREF
  _DWORD v24[3]; // [rsp+40h] [rbp-61h] BYREF
  _DWORD v25[2]; // [rsp+4Ch] [rbp-55h] BYREF
  _DWORD v26[13]; // [rsp+54h] [rbp-4Dh] BYREF
  FastRegion::CRegion *v27; // [rsp+88h] [rbp-19h] BYREF
  _DWORD v28[3]; // [rsp+90h] [rbp-11h] BYREF
  int v29; // [rsp+9Ch] [rbp-5h] BYREF
  unsigned int v30; // [rsp+A0h] [rbp-1h] BYREF
  _DWORD v31[13]; // [rsp+A4h] [rbp+3h] BYREF

  v7 = PixelAlign(v22, (unsigned int *)a2, v3);
  Area = 0LL;
  v23 = v24;
  v9 = v7[2];
  v10 = *v7;
  v11 = v7[3];
  v12 = v7[1];
  if ( *v7 >= v9 || v12 >= v11 )
  {
    v24[0] = 0;
  }
  else
  {
    v24[0] = 2;
    v24[1] = v10;
    v24[2] = v9;
    v25[0] = v12;
    v25[1] = (unsigned int)&v30 + 1 - 69 - (unsigned int)v25;
    v26[2] = v10;
    v26[3] = v9;
    v26[1] = (unsigned int)&v30 + 1 - 69 - (unsigned int)v26 + 8;
    v26[0] = v11;
  }
  for ( i = 0; i < *(_DWORD *)(a1 + 24) && *(_DWORD *)(*(_QWORD *)a1 + 48LL * i + 16) < a3; ++i )
  {
    if ( !IsEmpty((const struct D2D_RECT_F *)(*(_QWORD *)a1 + 48LL * i)) )
    {
      if ( IsEmpty(v14)
        || IsEmpty((const struct D2D_RECT_F *)a2)
        || *(float *)(v15 + 8) <= *(float *)a2
        || *(float *)(a2 + 8) <= *(float *)v15
        || *(float *)(v15 + 12) <= *(float *)(a2 + 4)
        || (v16 = 1, *(float *)(a2 + 12) <= *(float *)(v15 + 4)) )
      {
        v16 = 0;
      }
      if ( v16 )
      {
        v17 = PixelAlign(v22, (unsigned int *)v15, v3);
        v27 = (FastRegion::CRegion *)v28;
        v18 = v17[2];
        v19 = *v17;
        v20 = v17[3];
        if ( *v17 >= v18 || v17[1] >= v20 )
        {
          v28[0] = 0;
        }
        else
        {
          v29 = v17[1];
          v28[0] = 2;
          v28[1] = v19;
          v28[2] = v18;
          v30 = (unsigned int)&v30 + 1 + 11 - (unsigned int)&v29;
          v31[2] = v19;
          v31[3] = v18;
          v31[1] = (unsigned int)&v30 + 1 + 11 - (unsigned int)v31 + 8;
          v31[0] = v20;
        }
        CRegion::Subtract((const struct FastRegion::Internal::CRgnData **)&v23, &v27);
        if ( !*v23 )
        {
          FastRegion::CRegion::FreeMemory(&v27);
          goto LABEL_26;
        }
        FastRegion::CRegion::FreeMemory(&v27);
      }
    }
  }
  Area = CRegion::GetArea(&v23);
LABEL_26:
  FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)&v23);
  return Area;
}
