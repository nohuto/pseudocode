/*
 * XREFs of ?GetTransform@CDxHandleYUVBitmapRealization@@UEBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?GetTransform@CDxHandleYUVBitmapRealization@@WBAA@EBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??$IsIdentity@$0A@@CMILMatrix@@AEBA_NXZ
 *     ?CalcDecodedSourceRectAndTransform@CDxHandleYUVBitmapRealization@@IEBAXPEAVCMILMatrix@@PEAV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@1@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?Rotate270@CMILMatrix@@QEAAXXZ
 *     ?Rotate90@CMILMatrix@@QEAAXXZ
 *     ?Scale@CMILMatrix@@QEAAXMMM@Z
 *     ?Translate@CMILMatrix@@QEAAXMM@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CDxHandleYUVBitmapRealization::GetTransform(_DWORD *a1, __int64 a2, __int64 a3)
{
  int v6; // r15d
  int v7; // r12d
  int v8; // r8d
  int v9; // r8d
  CMILMatrix *v10; // rcx
  float v11; // xmm2_4
  float v12; // xmm1_4
  char result; // al
  int v14; // r8d
  char v15; // al
  float v16; // xmm2_4
  __int64 v17; // [rsp+28h] [rbp-49h] BYREF
  __int64 v18; // [rsp+30h] [rbp-41h]
  __int128 v19; // [rsp+38h] [rbp-39h]
  __m128 v20[4]; // [rsp+48h] [rbp-29h] BYREF
  int v21; // [rsp+88h] [rbp+17h]

  if ( (a1[40] & 0x4000) == 0 )
  {
    v6 = a1[34];
    v7 = a1[35];
    v8 = (*(__int64 (__fastcall **)(_DWORD *))(*((_QWORD *)a1 - 10) + 56LL))(a1 - 20);
    *(_QWORD *)a2 = 1065353216LL;
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_DWORD *)(a2 + 16) = 0;
    *(_QWORD *)(a2 + 20) = 1065353216LL;
    *(_QWORD *)(a2 + 28) = 0LL;
    *(_DWORD *)(a2 + 36) = 0;
    *(_QWORD *)(a2 + 40) = 1065353216LL;
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_DWORD *)(a2 + 56) = 0;
    *(_DWORD *)(a2 + 60) = 1065353216;
    *(_BYTE *)(a2 + 65) = *(_BYTE *)(a2 + 65) & 0xC0 | 0x29;
    *(_BYTE *)(a2 + 64) = -86;
    if ( v8 == 1 )
    {
      result = 0;
LABEL_7:
      if ( a3 )
      {
        *(_QWORD *)a3 = 0LL;
        *(float *)(a3 + 8) = (float)(int)a1[34];
        *(float *)(a3 + 12) = (float)(int)a1[35];
      }
      return result;
    }
    v9 = v8 - 2;
    if ( v9 )
    {
      v14 = v9 - 1;
      if ( v14 )
      {
        if ( v14 != 1 )
        {
          goto LABEL_6;
        }
        CMILMatrix::Rotate90((CMILMatrix *)a2);
        v12 = (float)v7;
        v11 = 0.0;
      }
      else
      {
        CMILMatrix::Scale((CMILMatrix *)a2, -1.0, -1.0, 1.0);
        v11 = (float)v7;
        v12 = (float)v6;
      }
    }
    else
    {
      CMILMatrix::Rotate270((CMILMatrix *)a2);
      v11 = (float)v6;
      v12 = 0.0;
    }
    CMILMatrix::Translate(v10, v12, v11);
LABEL_6:
    result = 1;
    goto LABEL_7;
  }
  *(_QWORD *)a2 = 1065353216LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_DWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 20) = 1065353216LL;
  *(_QWORD *)(a2 + 28) = 0LL;
  *(_DWORD *)(a2 + 36) = 0;
  *(_QWORD *)(a2 + 40) = 1065353216LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_DWORD *)(a2 + 56) = 0;
  *(_DWORD *)(a2 + 60) = 1065353216;
  v15 = *(_BYTE *)(a2 + 64) & 0xFE;
  v21 = 0;
  v17 = 0LL;
  v18 = 0LL;
  *(_BYTE *)(a2 + 64) = v15 & 1 | 0xAA;
  *(_BYTE *)(a2 + 65) = *(_BYTE *)(a2 + 65) & 0xC0 | 0x29;
  CDxHandleYUVBitmapRealization::CalcDecodedSourceRectAndTransform(
    (CBitmapRealization *)(a1 - 20),
    (struct CMILMatrix *)v20,
    (__int64)&v17,
    0LL);
  v16 = (float)SHIDWORD(v17);
  *((float *)&v19 + 2) = (float)(int)v18;
  *(float *)&v19 = (float)(int)v17;
  *((float *)&v19 + 3) = (float)SHIDWORD(v18);
  *((float *)&v19 + 1) = (float)SHIDWORD(v17);
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(int)v17) & _xmm) >= 0.0000011920929
    || COERCE_FLOAT(LODWORD(v16) & _xmm) >= 0.0000011920929 )
  {
    CMILMatrix::Translate(
      (CMILMatrix *)a2,
      COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(int)v17) ^ _xmm),
      COERCE_FLOAT(LODWORD(v16) ^ _xmm));
  }
  if ( !CMILMatrix::IsIdentity<0>((__int64)v20) )
  {
    CMILMatrix::Multiply((__m128 *)a2, v20);
  }
  result = CMILMatrix::IsIdentity<0>(a2) ^ 1;
  if ( a3 )
  {
    *(_OWORD *)a3 = v19;
  }
  return result;
}
