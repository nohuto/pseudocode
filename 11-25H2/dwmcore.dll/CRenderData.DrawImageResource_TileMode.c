/*
 * XREFs of ?DrawImageResource_TileMode@CRenderData@@CAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@PEAVCImageSource@@MAEBUD2D_POINT_2F@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?TryDrawCommandAsDrawList@CRenderData@@AEAAJPEAVCDrawingContext@@PEAVCDrawListCache@@PEAVCDrawListEntryBuilder@@IV?$span@$$CBE$0?0@gsl@@PEA_N@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?DrawImageResource_FillMode@CRenderData@@CAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@PEAVCImageSource@@PEBUD2D_RECT_F@@3M@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     fmodf_0
 */

__int64 __fastcall CRenderData::DrawImageResource_TileMode(
        const struct CVisualTree **a1,
        struct CDrawListEntryBuilder *a2,
        struct CImageSource *a3,
        float a4,
        float *a5,
        float *a6)
{
  __int64 v7; // rax
  __int64 (__fastcall *v11)(char *, __int64 *); // rax
  signed __int32 v12; // eax
  unsigned __int32 v13; // ebx
  float left; // xmm1_4
  float top; // xmm0_4
  float right; // xmm8_4
  float bottom; // xmm7_4
  float v18; // xmm8_4
  float v19; // xmm7_4
  float v20; // xmm0_4
  float v21; // xmm11_4
  float v22; // xmm0_4
  float v23; // xmm10_4
  float v24; // xmm13_4
  float v25; // xmm12_4
  float i; // xmm9_4
  float v28; // xmm6_4
  float v29; // xmm2_4
  float v30; // xmm3_4
  float v31; // xmm0_4
  float v32; // xmm0_4
  float v33; // xmm0_4
  float v34; // xmm1_4
  float v35; // xmm3_4
  float v36; // xmm4_4
  float v37; // xmm1_4
  bool v38; // zf
  float v39; // xmm0_4
  signed __int32 v40; // eax
  float v41; // xmm0_4
  __int64 v42; // [rsp+30h] [rbp-D0h] BYREF
  struct D2D_RECT_F v43; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v44[64]; // [rsp+50h] [rbp-B0h] BYREF
  int v45; // [rsp+90h] [rbp-70h]
  struct D2D_RECT_F v46; // [rsp+A0h] [rbp-60h] BYREF
  struct D2D_RECT_F v47; // [rsp+B0h] [rbp-50h] BYREF

  v45 = 0;
  v7 = *((_QWORD *)a3 + 9);
  v42 = 0LL;
  v47 = 0LL;
  v11 = *(__int64 (__fastcall **)(char *, __int64 *))(v7 + 64);
  v46 = 0LL;
  v12 = v11((char *)a3 + 72, &v42);
  v13 = v12;
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x3D8u, 0LL);
  }
  else
  {
    if ( (*(unsigned __int8 (__fastcall **)(__int64, _BYTE *, struct D2D_RECT_F *))(*(_QWORD *)v42 + 40LL))(
           v42,
           v44,
           &v47) )
    {
      CMILMatrix::Transform2DBoundsHelper<0>((__int64)v44, &v47, &v46.left);
      top = v46.top;
      left = v46.left;
      bottom = v46.bottom;
      right = v46.right;
    }
    else
    {
      left = v47.left;
      top = v47.top;
      right = v47.right;
      bottom = v47.bottom;
    }
    v18 = right - left;
    v19 = bottom - top;
    v20 = fmodf_0(*a5, v18);
    v21 = v20;
    if ( v20 < 0.0 )
    {
      v21 = v20 + v18;
    }
    v22 = fmodf_0(a5[1], v19);
    v23 = v22;
    if ( v22 < 0.0 )
    {
      v23 = v22 + v19;
    }
    v24 = v18 - v21;
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v18 - v21) & _xmm) < 0.0000011920929 )
    {
      v24 = v18;
    }
    v25 = v19 - v23;
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v19 - v23) & _xmm) < 0.0000011920929 )
    {
      v25 = v19;
    }
    for ( i = a6[1]; a6[3] > i; i = i + v31 )
    {
      v28 = *a6;
      v29 = *a6;
      while ( 1 )
      {
        v30 = a6[2];
        if ( v30 <= v28 )
        {
          break;
        }
        *(_QWORD *)&v46.left = 0LL;
        v43.left = v28;
        v43.top = i;
        if ( v28 == v29 )
        {
          v32 = v24;
        }
        else
        {
          v32 = v18;
        }
        v33 = v32 + v28;
        if ( i == a6[1] )
        {
          v34 = v25;
        }
        else
        {
          v34 = v19;
        }
        v35 = fminf(v30, v33);
        v36 = fminf(a6[3], v34 + i);
        v43.right = v35;
        v43.bottom = v36;
        if ( v28 == v29 )
        {
          v37 = v21;
        }
        else
        {
          v37 = 0.0;
        }
        v38 = i == a6[1];
        v46.left = v37;
        if ( v38 )
        {
          v39 = v23;
        }
        else
        {
          v39 = 0.0;
        }
        v46.top = v39;
        v46.right = (float)(v35 - v28) + v37;
        v46.bottom = (float)(v36 - i) + v39;
        v40 = CRenderData::DrawImageResource_FillMode(a1, a2, a3, &v46, &v43, a4);
        v13 = v40;
        if ( v40 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v40, 0x426u, 0LL);
          goto LABEL_14;
        }
        v29 = *a6;
        if ( v28 == *a6 )
        {
          v41 = v24;
        }
        else
        {
          v41 = v18;
        }
        v28 = v28 + v41;
      }
      if ( i == a6[1] )
      {
        v31 = v25;
      }
      else
      {
        v31 = v19;
      }
    }
  }
LABEL_14:
  if ( v42 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
  }
  return v13;
}
