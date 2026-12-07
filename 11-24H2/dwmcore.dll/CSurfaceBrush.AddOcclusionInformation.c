/*
 * XREFs of ?AddOcclusionInformation@CSurfaceBrush@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CMILMatrix@@QEAA@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ??1?$out_param_t@V?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAA@XZ
 *     ?CheckAndRecordOverlayCandidate@COcclusionContext@@QEAAJPEAVCVisual@@PEAVCCompositionSurfaceInfo@@AEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 *     ?CollectRectangleForOcclusion@COcclusionContext@@AEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEAV2@@Z
 *     ?ComputeLayout@CSurfaceBrush@@QEBAJAEBUD2D_SIZE_F@@PEAULayoutData@CContent@@PEAPEAVCShape@@@Z
 *     ?IsAxisAlignedRectangle@CShape@@QEBA_NXZ
 *     ?IsEmptyDrawing@CBrush@@UEBA_NXZ
 *     ?IsOverlayCandidateCollectionEnabled@COcclusionContext@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSurfaceBrush::AddOcclusionInformation(
        CSurfaceBrush *this,
        struct COcclusionContext *a2,
        const struct D2D_SIZE_F *a3)
{
  int v6; // ebx
  char v7; // r12
  __int64 v8; // rax
  CGlobalCompositionSurfaceInfo *v9; // r14
  char v10; // si
  __int64 v11; // rcx
  int v12; // eax
  DWORD v14; // r9d
  FLOAT width; // xmm0_4
  FLOAT height; // xmm1_4
  unsigned int v17; // [rsp+20h] [rbp-99h]
  __int64 v18; // [rsp+28h] [rbp-91h]
  CShape *v19; // [rsp+30h] [rbp-89h] BYREF
  _BYTE v20[32]; // [rsp+38h] [rbp-81h] BYREF
  __int64 v21; // [rsp+58h] [rbp-61h]
  _BYTE v22[80]; // [rsp+60h] [rbp-59h] BYREF
  __int128 v23; // [rsp+B0h] [rbp-9h] BYREF
  struct CShape *v24[2]; // [rsp+C0h] [rbp+7h] BYREF
  char v25; // [rsp+D0h] [rbp+17h]

  v6 = 0;
  if ( !CBrush::IsEmptyDrawing(this) && a3->width > 0.0 && a3->height > 0.0 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, CSurfaceBrush *))(**((_QWORD **)this + 17) + 8LL))(
           *((_QWORD *)this + 17),
           this);
    v8 = (*(__int64 (__fastcall **)(_QWORD, CSurfaceBrush *))(**((_QWORD **)this + 17) + 56LL))(
           *((_QWORD *)this + 17),
           this);
    v9 = (CGlobalCompositionSurfaceInfo *)v8;
    if ( v7 || v8 )
    {
      v24[1] = 0LL;
      v19 = 0LL;
      v21 = 0LL;
      v10 = 1;
      v25 = 1;
      v24[0] = (struct CShape *)&v19;
      memset(v20, 0, sizeof(v20));
      v6 = CSurfaceBrush::ComputeLayout(this, a3, (struct CContent::LayoutData *)v20, &v24[1]);
      wil::details::out_param_t<std::unique_ptr<CShape>>::~out_param_t<std::unique_ptr<CShape>>((__int64)v24);
      if ( v6 == -2003304441 )
      {
        v6 = 0;
        goto LABEL_15;
      }
      if ( v6 < 0 )
      {
        v14 = v6;
        v17 = 528;
LABEL_18:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, v17, 0LL);
        goto LABEL_15;
      }
      if ( !CShape::IsAxisAlignedRectangle(v19) )
      {
LABEL_15:
        std::unique_ptr<CShape>::~unique_ptr<CShape>(&v19);
        return (unsigned int)v6;
      }
      if ( !v9 || !(*(unsigned __int8 (__fastcall **)(CGlobalCompositionSurfaceInfo *))(*(_QWORD *)v9 + 296LL))(v9) )
      {
        v10 = 0;
      }
      if ( v7 )
      {
        v11 = *((_QWORD *)this + 17);
        *(_OWORD *)v24 = 0LL;
        v23 = 0LL;
        if ( (*(unsigned __int8 (__fastcall **)(__int64, CSurfaceBrush *, struct CShape **))(*(_QWORD *)v11 + 24LL))(
               v11,
               this,
               v24)
          && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v24[1] + 1) - 1.0) & _xmm) < 0.0000011920929 )
        {
          width = a3->width;
          height = a3->height;
          *(_QWORD *)&v23 = 0LL;
          *((_QWORD *)&v23 + 1) = __PAIR64__(LODWORD(height), LODWORD(width));
        }
        else
        {
          v12 = (*(__int64 (__fastcall **)(CShape *, __int128 *, _QWORD))(*(_QWORD *)v19 + 48LL))(v19, &v23, 0LL);
          v6 = v12;
          if ( v12 < 0 )
          {
            v17 = 552;
LABEL_30:
            v14 = v12;
            goto LABEL_18;
          }
        }
        COcclusionContext::CollectRectangleForOcclusion((__int64)a2, (float *)&v23, v10, 0LL);
      }
      if ( !v10 )
      {
        goto LABEL_15;
      }
      if ( !COcclusionContext::IsOverlayCandidateCollectionEnabled(a2) )
      {
        goto LABEL_15;
      }
      CMILMatrix::CMILMatrix((CMILMatrix *)v22, (const struct D2D_MATRIX_3X2_F *)v20);
      LODWORD(v18) = 0;
      v12 = COcclusionContext::CheckAndRecordOverlayCandidate(
              (__int64)a2,
              *((_QWORD *)a2 + 188),
              v9,
              (struct CMILMatrix *)v22,
              v19,
              v18);
      v6 = v12;
      if ( v12 >= 0 )
      {
        goto LABEL_15;
      }
      v17 = 569;
      goto LABEL_30;
    }
  }
  return (unsigned int)v6;
}
