/*
 * XREFs of ?GetLayoutParameters@CSwapchainRenderStrategy@@UEBAJPEBVCSurfaceBrush@@AEBUD2D_SIZE_F@@PEAU3@PEAUD2D_RECT_F@@PEAUD2D_MATRIX_3X2_F@@@Z
 * Callers:
 *     ?ComputeLayout@CSurfaceBrush@@QEBAJAEBUD2D_SIZE_F@@PEAULayoutData@CContent@@PEAPEAVCShape@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?GetCurrentRenderingRealization@CCompositionSurfaceBitmap@@UEAAJPEAPEAVIBitmapRealization@@@Z
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 *     ?GetTransform@CDxHandleBitmapRealization@@UEBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PrependTranslate@CMILMatrix@@QEAAXMMM@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSwapchainRenderStrategy::GetLayoutParameters(
        CSwapchainRenderStrategy *this,
        const struct CSurfaceBrush *a2,
        const struct D2D_SIZE_F *a3,
        struct D2D_SIZE_F *a4,
        struct D2D_RECT_F *a5,
        struct D2D_MATRIX_3X2_F *a6)
{
  struct CResource *Surface; // r14
  CCompositionSurfaceBitmap *v8; // rcx
  __int64 v9; // rdx
  __int64 (__fastcall *v10)(CCompositionSurfaceBitmap *, struct IBitmapRealization **); // rax
  signed __int32 CurrentRenderingRealization; // eax
  unsigned int v12; // ebx
  char (__fastcall *v13)(__int64, __int64, float *); // rax
  char Transform; // al
  __int64 v15; // rcx
  char v16; // di
  float bottom; // xmm1_4
  float right; // xmm0_4
  float top; // xmm3_4
  float left; // xmm2_4
  float v21; // xmm0_4
  float v22; // xmm1_4
  __int128 *v23; // rax
  __int64 v24; // xmm1_8
  struct IBitmapRealization *v26[2]; // [rsp+30h] [rbp-99h] BYREF
  _QWORD v27[6]; // [rsp+40h] [rbp-89h] BYREF
  int v28; // [rsp+70h] [rbp-59h]
  int v29; // [rsp+74h] [rbp-55h]
  int v30; // [rsp+80h] [rbp-49h]
  struct D2D_RECT_F v31; // [rsp+90h] [rbp-39h] BYREF
  __int128 v32; // [rsp+A0h] [rbp-29h] BYREF
  int v33; // [rsp+B0h] [rbp-19h]
  int v34; // [rsp+B4h] [rbp-15h]
  __int128 v35; // [rsp+B8h] [rbp-11h] BYREF
  __int128 v36; // [rsp+C8h] [rbp-1h] BYREF
  int v37; // [rsp+D8h] [rbp+Fh]
  int v38; // [rsp+DCh] [rbp+13h]

  v30 = 0;
  v32 = 0LL;
  v31 = 0LL;
  v35 = 0LL;
  Surface = CSurfaceBrush::GetSurface(a2, (__int64)a2, (__int64)a3);
  v8 = (struct CResource *)((char *)Surface + 72);
  v9 = *((_QWORD *)Surface + 9);
  v26[0] = 0LL;
  v10 = *(__int64 (__fastcall **)(CCompositionSurfaceBitmap *, struct IBitmapRealization **))(v9 + 64);
  if ( v10 == CCompositionSurfaceBitmap::GetCurrentRenderingRealization )
  {
    CurrentRenderingRealization = CCompositionSurfaceBitmap::GetCurrentRenderingRealization(v8, v26);
  }
  else
  {
    CurrentRenderingRealization = v10(v8, v26);
  }
  v12 = CurrentRenderingRealization;
  if ( CurrentRenderingRealization >= 0 )
  {
    v13 = *(char (__fastcall **)(__int64, __int64, float *))(*(_QWORD *)v26[0] + 40LL);
    if ( v13 == CDxHandleBitmapRealization::GetTransform )
    {
      Transform = CDxHandleBitmapRealization::GetTransform((__int64)v26[0], (__int64)v27, &v31.left);
    }
    else
    {
      Transform = v13((__int64)v26[0], (__int64)v27, &v31.left);
    }
    v15 = *((_QWORD *)Surface + 12);
    v16 = Transform;
    if ( v15 && (*(unsigned __int8 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v15 + 488LL))(v15, &v35) )
    {
      CMILMatrix::PrependTranslate((CMILMatrix *)v27, *(float *)&v35, *((float *)&v35 + 1), 0.0);
      v16 = 1;
    }
    else if ( !v16 )
    {
      left = v31.left;
      top = v31.top;
      right = v31.right;
      bottom = v31.bottom;
      goto LABEL_10;
    }
    CMILMatrix::Transform2DBoundsHelper<0>((__int64)v27, &v31, (float *)&v32);
    bottom = *((float *)&v32 + 3);
    right = *((float *)&v32 + 2);
    top = *((float *)&v32 + 1);
    left = *(float *)&v32;
LABEL_10:
    v21 = right - left;
    if ( v21 == 0.0 || (v22 = bottom - top, v22 == 0.0) )
    {
      v12 = -2003304441;
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &`CSwapchainRenderStrategy::GetLayoutParameters'::`2'::MILINSTRUMENTATIONHRESULTLIST,
        2u,
        0x88980007,
        0x52Fu,
        0LL);
    }
    else
    {
      a4->width = v21;
      a4->height = v22;
      *a5 = v31;
      if ( v16 )
      {
        v23 = &v32;
        *(_QWORD *)&v32 = v27[0];
        *((_QWORD *)&v32 + 1) = v27[2];
        v33 = v28;
        v34 = v29;
      }
      else
      {
        v23 = &v36;
        v37 = 0;
        v38 = 0;
        v36 = *(_OWORD *)&_xmm;
      }
      v24 = *((_QWORD *)v23 + 2);
      *(_OWORD *)&a6->m11 = *v23;
      *(_QWORD *)&a6->m[2][0] = v24;
    }
    goto LABEL_15;
  }
  MilInstrumentationCheckHR_MaybeFailFast(
    20,
    &`CSwapchainRenderStrategy::GetLayoutParameters'::`2'::MILINSTRUMENTATIONHRESULTLIST,
    2u,
    CurrentRenderingRealization,
    0x513u,
    0LL);
LABEL_15:
  if ( v26[0] )
  {
    (*(void (__fastcall **)(struct IBitmapRealization *))(*(_QWORD *)v26[0] + 16LL))(v26[0]);
  }
  return v12;
}
