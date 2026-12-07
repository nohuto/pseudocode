/*
 * XREFs of ?ApplyTransformToDrawingContext@CShapeDrawingContext@@AEAAJPEBUD2D_MATRIX_3X2_F@@@Z
 * Callers:
 *     ?Render@CShapeDrawingContext@@QEAAJXZ
 * Callees:
 *     ?Grow@?$CWatermarkStack@_N$0EA@$01$09@@AEAAJ_KIIPEAPEAX@Z
 *     ?Grow@?$CWatermarkStack@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0EA@$01$09@@AEAAJ_KIIPEAPEAX@Z
 *     ?Grow@?$CWatermarkStack@VCMILMatrix@@$07$01$07@@AEAAJ_KIIPEAPEAX@Z
 *     ?Is2DAffineOrNaN@CMILMatrix@@QEBA_N_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     ?Push@?$CWatermarkStack@VCMILMatrix@@$07$01$07@@QEAAJAEBVCMILMatrix@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CShapeDrawingContext::ApplyTransformToDrawingContext(
        CShapeDrawingContext *this,
        const struct D2D_MATRIX_3X2_F *a2,
        __int64 a3,
        __int64 a4)
{
  const struct D2D_MATRIX_3X2_F *v4; // r8
  __m128i v6; // xmm0
  FLOAT m21; // eax
  __int64 v8; // rcx
  FLOAT v9; // eax
  FLOAT v10; // eax
  FLOAT v11; // eax
  FLOAT m11; // xmm0_4
  FLOAT m12; // xmm1_4
  __int64 v14; // r15
  FLOAT m22; // xmm0_4
  FLOAT dy; // xmm1_4
  int v17; // eax
  unsigned int v18; // eax
  __int64 *v19; // rdi
  int v20; // eax
  __int64 v21; // rcx
  __int128 v22; // xmm1
  __int64 v23; // rdx
  int v24; // eax
  __int128 v25; // xmm0
  unsigned int v26; // eax
  int v27; // eax
  CMILMatrix *v28; // rcx
  __int64 v29; // rdx
  bool v30; // di
  __int64 v31; // r8
  __int64 v32; // r9
  unsigned __int32 v33; // edi
  unsigned int v34; // eax
  int v35; // eax
  int v36; // eax
  _BYTE *v38; // r8
  __int64 v39; // rdx
  __m128i v40; // xmm0
  char *v41; // rcx
  int v42; // eax
  __int64 v43; // rcx
  int v44; // eax
  int v45; // eax
  int v46; // eax
  __int64 v47; // rcx
  __int64 v48; // rax
  __m128 v49; // xmm1
  __m128 v50; // xmm0
  __m128 v51; // xmm1
  int v52; // eax
  signed __int32 v53; // esi
  DWORD v54; // r14d
  unsigned int v55; // eax
  int v56; // eax
  int v57; // eax
  int v58; // eax
  __m128 v59; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v60; // [rsp+40h] [rbp-C0h]
  __int128 v61; // [rsp+50h] [rbp-B0h]
  _BYTE v62[20]; // [rsp+60h] [rbp-A0h]
  __int128 v63; // [rsp+80h] [rbp-80h]
  __m128 v64[4]; // [rsp+90h] [rbp-70h] BYREF
  int v65; // [rsp+D0h] [rbp-30h]
  _BYTE v66[64]; // [rsp+E0h] [rbp-20h] BYREF
  int v67; // [rsp+120h] [rbp+20h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v4 = a2;
  if ( a2 )
  {
    if ( *((_BYTE *)this + 520) && *((_BYTE *)this + 522) )
    {
      a2 = (const struct D2D_MATRIX_3X2_F *)*((_QWORD *)this + 40);
      v6 = 0LL;
      m21 = a2[11].m21;
      if ( m21 != 0.0 )
      {
        v8 = (unsigned int)(LODWORD(m21) - 1);
        LODWORD(a2[11].m21) = v8;
        v6 = *(__m128i *)(*(_QWORD *)&a2[11].m11 + 16 * v8);
      }
      if ( _mm_srli_si128(v6, 8).m128i_u64[0] )
      {
        v9 = a2[14].m21;
        if ( v9 != 0.0 )
        {
          LODWORD(a2[14].m21) = LODWORD(v9) - 1;
        }
      }
      v10 = a2[12].m21;
      if ( v10 != 0.0 )
      {
        LODWORD(a2[12].m21) = LODWORD(v10) - 1;
      }
      v11 = a2[13].m21;
      if ( v11 != 0.0 )
      {
        LODWORD(a2[13].m21) = LODWORD(v11) - 1;
      }
      *((_BYTE *)this + 522) = 0;
    }
    if ( !*((_BYTE *)this + 522) )
    {
      m11 = v4->m11;
      m12 = v4->m12;
      v14 = *((_QWORD *)this + 40);
      *(_QWORD *)&v62[12] = 1065353216LL;
      v59 = (__m128)__PAIR64__(LODWORD(m12), LODWORD(m11));
      m22 = v4->m22;
      *(FLOAT *)&v60 = v4->m21;
      dy = v4->dy;
      *((FLOAT *)&v60 + 1) = m22;
      v17 = *(_DWORD *)(v14 + 276);
      *(FLOAT *)v62 = v4->dx;
      *(_QWORD *)&v62[4] = LODWORD(dy);
      *((_QWORD *)&v60 + 1) = 0LL;
      v61 = _xmm;
      *(_WORD *)&v62[16] = 10248;
      v63 = 5uLL;
      if ( *(_DWORD *)(v14 + 272) == v17 )
      {
        v56 = CWatermarkStack<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,64,2,10>::Grow(
                v14 + 264,
                (__int64)a2,
                (__int64)v4,
                a4,
                (const void **)(v14 + 264));
        v53 = v56;
        if ( v56 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            131LL,
            (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
            (const char *)(unsigned int)v56);
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v53, 0xD98u, 0LL);
          v33 = v53;
LABEL_53:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v53, 0x186u, 0LL);
          return v33;
        }
      }
      *(_OWORD *)(*(_QWORD *)(v14 + 264) + 16LL * (unsigned int)(*(_DWORD *)(v14 + 272))++) = v63;
      v18 = *(_DWORD *)(v14 + 284);
      if ( v18 <= *(_DWORD *)(v14 + 272) )
      {
        v18 = *(_DWORD *)(v14 + 272);
      }
      *(_DWORD *)(v14 + 284) = v18;
      v19 = (__int64 *)(v14 + 288);
      v20 = *(_DWORD *)(v14 + 296);
      if ( v20 )
      {
        v47 = (unsigned int)(v20 - 1);
        v65 = 0;
        v48 = *v19;
        v67 = 0;
        v49 = *(__m128 *)(68 * v47 + v48 + 16);
        v64[0] = *(__m128 *)(68 * v47 + v48);
        v50 = *(__m128 *)(68 * v47 + v48 + 32);
        v64[1] = v49;
        v51 = *(__m128 *)(68 * v47 + v48 + 48);
        LODWORD(v48) = *(_DWORD *)(68 * v47 + v48 + 64);
        v64[2] = v50;
        v64[3] = v51;
        v65 = v48;
        CMILMatrix::Multiply(&v59, v64, (struct CMILMatrix *)v66);
        v52 = CWatermarkStack<CMILMatrix,8,2,8>::Push(v14 + 288, (__int64)v66);
        v53 = v52;
        if ( v52 < 0 )
        {
          v54 = v52;
          v55 = 69;
LABEL_50:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v54, v55, 0LL);
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v53, 0xD9Du, 0LL);
          goto LABEL_31;
        }
      }
      else
      {
        if ( !*(_DWORD *)(v14 + 300) )
        {
          v57 = CWatermarkStack<CMILMatrix,8,2,8>::Grow(
                  v14 + 288,
                  (__int64)a2,
                  (__int64)v4,
                  a4,
                  (const void **)(v14 + 288));
          v53 = v57;
          v54 = v57;
          if ( v57 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              131LL,
              (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
              (const char *)(unsigned int)v57);
            v55 = 54;
            goto LABEL_50;
          }
        }
        v21 = *v19;
        v22 = v60;
        v23 = 68LL * *(unsigned int *)(v14 + 296);
        v24 = *(_DWORD *)&v62[16];
        *(__m128 *)(v23 + v21) = v59;
        v25 = *(_OWORD *)v62;
        *(_OWORD *)(v23 + v21 + 16) = v22;
        *(_OWORD *)(v23 + v21 + 32) = _xmm;
        *(_OWORD *)(v23 + v21 + 48) = v25;
        *(_DWORD *)(v23 + v21 + 64) = v24;
        v26 = *(_DWORD *)(v14 + 308);
        if ( v26 <= ++*(_DWORD *)(v14 + 296) )
        {
          v26 = *(_DWORD *)(v14 + 296);
        }
        *(_DWORD *)(v14 + 308) = v26;
      }
      v27 = *(_DWORD *)(v14 + 296);
      if ( v27 )
      {
        v28 = (CMILMatrix *)(*v19 + 68LL * (unsigned int)(v27 - 1));
      }
      else
      {
        v28 = (CMILMatrix *)&CMILMatrix::Identity;
      }
      v30 = !CMILMatrix::Is2DAffineOrNaN(v28);
      if ( *(_DWORD *)(v14 + 320) != *(_DWORD *)(v14 + 324)
        || (v58 = CWatermarkStack<bool,64,2,10>::Grow(v14 + 312, v29, v31, v32, (const void **)(v14 + 312)),
            v53 = v58,
            v58 >= 0) )
      {
        *(_BYTE *)(*(unsigned int *)(v14 + 320) + *(_QWORD *)(v14 + 312)) = v30;
        v33 = 0;
        v34 = *(_DWORD *)(v14 + 332);
        if ( v34 <= ++*(_DWORD *)(v14 + 320) )
        {
          v34 = *(_DWORD *)(v14 + 320);
        }
        *(_DWORD *)(v14 + 332) = v34;
        goto LABEL_34;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        131LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
        (const char *)(unsigned int)v58);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v53, 0xDA1u, 0LL);
      v35 = *(_DWORD *)(v14 + 296);
      if ( v35 )
      {
        *(_DWORD *)(v14 + 296) = v35 - 1;
      }
LABEL_31:
      v36 = *(_DWORD *)(v14 + 272);
      if ( v36 )
      {
        *(_DWORD *)(v14 + 272) = v36 - 1;
      }
      v33 = v53;
      if ( v53 < 0 )
      {
        goto LABEL_53;
      }
LABEL_34:
      *((_BYTE *)this + 520) = 0;
      *((_BYTE *)this + 522) = 1;
      return v33;
    }
  }
  else
  {
    v38 = (char *)this + 522;
    if ( *((_BYTE *)this + 522) )
    {
      v39 = *((_QWORD *)this + 40);
      v40 = 0LL;
      v41 = (char *)this + 522;
      v42 = *(_DWORD *)(v39 + 272);
      if ( v42 )
      {
        v43 = (unsigned int)(v42 - 1);
        *(_DWORD *)(v39 + 272) = v43;
        v40 = *(__m128i *)(*(_QWORD *)(v39 + 264) + 16 * v43);
        v41 = (char *)this + 522;
      }
      if ( _mm_srli_si128(v40, 8).m128i_u64[0] )
      {
        v44 = *(_DWORD *)(v39 + 344);
        v38 = v41;
        if ( v44 )
        {
          *(_DWORD *)(v39 + 344) = v44 - 1;
        }
      }
      v45 = *(_DWORD *)(v39 + 296);
      if ( v45 )
      {
        *(_DWORD *)(v39 + 296) = v45 - 1;
      }
      v46 = *(_DWORD *)(v39 + 320);
      if ( v46 )
      {
        *(_DWORD *)(v39 + 320) = v46 - 1;
      }
      *v38 = 0;
    }
  }
  return 0LL;
}
