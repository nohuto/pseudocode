/*
 * XREFs of ?ConsiderScrollMoveRectHintCandidate@CPreComputeContext@@AEAAXPEAVCVisual@@PEBVCVisualTree@@@Z
 * Callers:
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??$IsTranslateAndScale@$00@CMILMatrix@@AEBA_NXZ
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?CalcImageTransform@CCompositionSurfaceBitmap@@QEBA_NAEBUD2D_SIZE_F@@PEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?ConsiderMoveRectHintCandidate@CPreComputeContext@@AEAAXPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@1@Z
 *     ?EnsureWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?GetContentAsCompositionSurfaceBitmapNoRef@CVisual@@QEBA_NPEAPEAVCCompositionSurfaceBitmap@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CPreComputeContext::ConsiderScrollMoveRectHintCandidate(
        CPreComputeContext *this,
        struct CVisual *a2,
        const struct CVisualTree *a3)
{
  CCompositionSurfaceBitmap *v6; // rdi
  __int64 v7; // rcx
  float v8; // xmm10_4
  float v9; // xmm11_4
  float v10; // xmm12_4
  float v11; // xmm13_4
  float v12; // xmm6_4
  float v13; // xmm7_4
  float v14; // xmm8_4
  float v15; // xmm9_4
  bool v16; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v17[64]; // [rsp+48h] [rbp-C0h] BYREF
  int v18; // [rsp+88h] [rbp-80h]
  _BYTE v19[64]; // [rsp+98h] [rbp-70h] BYREF
  int v20; // [rsp+D8h] [rbp-30h]
  struct CCompositionSurfaceBitmap *v21[2]; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v22; // [rsp+F8h] [rbp-10h] BYREF
  int v23[4]; // [rsp+108h] [rbp+0h]
  struct D2D_RECT_F v24; // [rsp+118h] [rbp+10h] BYREF
  struct D2D_RECT_F v25; // [rsp+128h] [rbp+20h] BYREF
  struct D2D_RECT_F v26; // [rsp+138h] [rbp+30h] BYREF
  __int128 v27; // [rsp+148h] [rbp+40h] BYREF

  v21[0] = 0LL;
  if ( CVisual::GetContentAsCompositionSurfaceBitmapNoRef(a2, v21) )
  {
    v6 = v21[0];
    v7 = *((_QWORD *)v21[0] + 12);
    if ( v7 )
    {
      *(_QWORD *)v23 = 0LL;
      v23[2] = 0;
      v22 = 0LL;
      if ( (*(unsigned __int8 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v7 + 336LL))(v7, &v22) )
      {
        if ( (_DWORD)v22 )
        {
          if ( *(_QWORD *)&v23[1] )
          {
            v18 = 0;
            CVisual::EnsureWorldTransform(a2, a3, (struct CMILMatrix *)v17, &v16, 0LL);
            if ( CMILMatrix::IsTranslateAndScale<1>((__int64)v17) )
            {
              v20 = 0;
              v8 = (float)(DWORD1(v22) - v23[1]);
              v9 = (float)(DWORD2(v22) - v23[2]);
              v10 = (float)(HIDWORD(v22) - v23[1]);
              v11 = (float)(v23[0] - v23[2]);
              v12 = (float)SDWORD1(v22);
              v13 = (float)SDWORD2(v22);
              v14 = (float)SHIDWORD(v22);
              v15 = (float)v23[0];
              v24.left = v8;
              v24.top = v9;
              v24.right = v10;
              v24.bottom = v11;
              v25.left = (float)SDWORD1(v22);
              v25.top = (float)SDWORD2(v22);
              v25.right = (float)SHIDWORD(v22);
              v25.bottom = (float)v23[0];
              v27 = 0LL;
              *(_OWORD *)v21 = 0LL;
              v26 = 0LL;
              if ( (unsigned __int8)CCompositionSurfaceBitmap::CalcImageTransform(
                                      v6,
                                      (float *)a2 + 36,
                                      (__int64)v19,
                                      &v27) )
              {
                CMILMatrix::Transform2DBoundsHelper<0>((__int64)v19, &v24, (float *)v21);
                CMILMatrix::Transform2DBoundsHelper<0>((__int64)v19, &v25, &v26.left);
              }
              else
              {
                v21[0] = (struct CCompositionSurfaceBitmap *)__PAIR64__(LODWORD(v9), LODWORD(v8));
                v21[1] = (struct CCompositionSurfaceBitmap *)__PAIR64__(LODWORD(v11), LODWORD(v10));
                v26.left = v12;
                v26.top = v13;
                v26.right = v14;
                v26.bottom = v15;
              }
              v24 = 0LL;
              v25 = 0LL;
              CMILMatrix::Transform2DBoundsHelper<0>((__int64)v17, (const struct D2D_RECT_F *)v21, &v24.left);
              CMILMatrix::Transform2DBoundsHelper<0>((__int64)v17, &v26, &v25.left);
              CPreComputeContext::ConsiderMoveRectHintCandidate((__int64 *)this, (__int64)a2, &v24, (__int64)&v25);
            }
          }
        }
      }
    }
  }
}
