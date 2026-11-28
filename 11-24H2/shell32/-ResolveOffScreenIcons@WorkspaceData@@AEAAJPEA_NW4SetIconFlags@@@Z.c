/*
 * XREFs of ?ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z @ 0x1800B8F9C
 * Callers:
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x18004E1A8 (-AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 * Callees:
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x18005A58C (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x18005A5BC (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 *     ?LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QEAAXHAEBUIconGridItem@@@Z @ 0x1800B951C (-LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QEAAXHAEBUIconGridItem@@@Z.c)
 *     ??$LogIconOnScreenAdjust@AEAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SAXAEAVIconGridItemWorker@@@Z @ 0x1800B9C6C (--$LogIconOnScreenAdjust@AEAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SAXAEAVIconGridIte.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WorkspaceData::ResolveOffScreenIcons(__int64 a1, _BYTE *a2)
{
  int v4; // esi
  float v5; // xmm10_4
  float v6; // xmm9_4
  float v7; // xmm7_4
  float v8; // xmm8_4
  unsigned __int64 i; // rbp
  __int64 v10; // r13
  float *v11; // r15
  float v12; // xmm1_4
  float v13; // xmm0_4
  float v14; // xmm14_4
  float v15; // xmm15_4
  __m128 v16; // xmm12
  __m128 v17; // xmm13
  char v18; // al
  char v19; // r14
  char v20; // di
  float v21; // xmm3_4
  float v22; // xmm2_4
  __int64 v23; // rcx
  float v24; // xmm8_4
  float v25; // xmm7_4
  unsigned __int64 v26; // rdx
  float v27; // xmm1_4
  float v28; // xmm5_4
  float v29; // xmm0_4
  float v30; // xmm4_4
  bool v31; // cf
  char v32; // al
  bool v33; // cf
  char v34; // al
  bool v35; // cf
  char v36; // al
  bool v37; // cc
  bool v38; // cf
  char v39; // al
  __int64 v40; // rcx
  DesktopIconLayoutTelemetry *v41; // rcx
  float v43[4]; // [rsp+20h] [rbp-F8h]
  float v44[4]; // [rsp+30h] [rbp-E8h]
  float v45; // [rsp+120h] [rbp+8h]
  float v46; // [rsp+130h] [rbp+18h]

  v4 = 0;
  *a2 = 0;
  v5 = (float)((float)*(int *)(a1 + 24) + *(float *)(a1 + 32)) - 1.0;
  v6 = (float)((float)*(int *)(a1 + 28) + *(float *)(a1 + 36)) - 1.0;
  v7 = 0.0;
  v46 = 0.0;
  v8 = 0.0;
  v45 = 0.0;
  for ( i = 0LL; i < *(_QWORD *)(a1 + 72); ++i )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * i);
    v11 = (float *)(v10 + 8);
    *(_QWORD *)v43 = *(_QWORD *)(v10 + 8);
    if ( v43[0] < 0.0
      || (float)((float)((float)*(int *)(a1 + 24) + *(float *)(a1 + 32)) - 1.0) < v43[0]
      || v43[1] < 0.0
      || (float)((float)((float)*(int *)(a1 + 28) + *(float *)(a1 + 36)) - 1.0) < v43[1] )
    {
      DesktopIconLayoutTelemetry::LogIconOnScreenAdjust<IconGridItemWorker &>(v10);
      v12 = *v11;
      v13 = *(float *)(v10 + 12);
      v14 = *v11;
      v15 = v13;
      v16 = (__m128)LODWORD(FLOAT_1_0);
      v17 = (__m128)LODWORD(FLOAT_1_0);
      v18 = 0;
      v19 = 0;
      if ( *v11 > v5 )
      {
        v14 = v5;
        v16 = (__m128)LODWORD(FLOAT_N1_0);
        goto LABEL_10;
      }
      if ( v12 < 0.0 )
      {
        v14 = 0.0;
        v16 = (__m128)LODWORD(FLOAT_1_0);
LABEL_10:
        v18 = 1;
      }
      if ( v13 > v6 )
      {
        v15 = v6;
        v17 = (__m128)LODWORD(FLOAT_N1_0);
        goto LABEL_13;
      }
      if ( v13 < 0.0 )
      {
        v15 = 0.0;
        v17 = (__m128)LODWORD(FLOAT_1_0);
LABEL_13:
        v19 = 1;
      }
      if ( v18 )
      {
        if ( v13 >= 0.0 )
        {
          if ( v13 > v6 )
          {
            v15 = v6;
            v17 = (__m128)LODWORD(FLOAT_N1_0);
          }
        }
        else
        {
          v15 = 0.0;
        }
      }
      else if ( v19 )
      {
        if ( v12 >= 0.0 )
        {
          if ( v12 > v5 )
          {
            v14 = v5;
            v16 = (__m128)LODWORD(FLOAT_N1_0);
          }
        }
        else
        {
          v14 = 0.0;
        }
      }
      v20 = 1;
      while ( 1 )
      {
        if ( !v20 )
          goto LABEL_7;
        v21 = v14;
        v22 = v15;
        v23 = (unsigned int)(v4 - 1);
        if ( v4 == 1 )
        {
          if ( v19 )
            v16 = _mm_xor_ps(v16, (__m128)_xmm);
          else
            v17 = _mm_xor_ps(v17, (__m128)_xmm);
        }
        else if ( v4 == 2 )
        {
          *v11 = v7;
          *(float *)(v10 + 12) = v8;
          v45 = v8 + 1.0;
          if ( (float)(v8 + 1.0) >= (float)((float)*(int *)(a1 + 28) + *(float *)(a1 + 36)) )
          {
            v45 = 0.0;
            v46 = v7 + 1.0;
            if ( (float)(v7 + 1.0) >= (float)((float)*(int *)(a1 + 24) + *(float *)(a1 + 32)) )
              v46 = 0.0;
          }
          *a2 = 1;
          v20 = 0;
        }
LABEL_20:
        if ( v20 )
          break;
        v7 = v46;
        v8 = v45;
        if ( !*a2 )
          continue;
        if ( DesktopIconLayoutTelemetry::IsEnabled(v23) )
        {
          wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
            v40,
            (void (__cdecl *)())_lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
          DesktopIconLayoutTelemetry::LogFinalAdjustment_(v41, v4, (const struct IconGridItem *)(v10 + 8));
        }
LABEL_68:
        v7 = v46;
        v8 = v45;
      }
      v20 = 0;
      v24 = v21 + 0.99900001;
      v25 = v22 + 0.99900001;
      v26 = 0LL;
      while ( 2 )
      {
        if ( v26 >= *(_QWORD *)(a1 + 72) )
        {
LABEL_49:
          if ( !v20 )
          {
            *v11 = v21;
            *(float *)(v10 + 12) = v22;
            *a2 = 1;
            goto LABEL_20;
          }
          if ( v19 )
          {
            v21 = v21 + v16.m128_f32[0];
            if ( v21 < 0.0 || v21 > v5 )
            {
              v21 = v14;
              v22 = v22 + v17.m128_f32[0];
              if ( v22 >= 0.0 )
              {
                v37 = v22 <= v6;
                goto LABEL_55;
              }
              goto LABEL_56;
            }
          }
          else
          {
            v22 = v22 + v17.m128_f32[0];
            if ( v22 < 0.0 || v22 > v6 )
            {
              v22 = v15;
              v21 = v21 + v16.m128_f32[0];
              if ( v21 < 0.0 )
                goto LABEL_56;
              v37 = v21 <= v5;
LABEL_55:
              if ( !v37 )
              {
LABEL_56:
                ++v4;
                goto LABEL_68;
              }
            }
          }
          goto LABEL_20;
        }
        v23 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v26);
        *(_QWORD *)v44 = *(_QWORD *)(v23 + 8);
        if ( v44[0] < 0.0
          || (float)((float)((float)*(int *)(a1 + 24) + *(float *)(a1 + 32)) - 1.0) < v44[0]
          || v44[1] < 0.0
          || (float)((float)((float)*(int *)(a1 + 28) + *(float *)(a1 + 36)) - 1.0) < v44[1] )
        {
          goto LABEL_39;
        }
        v27 = *(float *)(v23 + 8);
        v28 = *(float *)(v23 + 12);
        v29 = v27 + 0.99900001;
        v30 = v28 + 0.99900001;
        if ( (float)(v27 + 0.99900001) > v27 )
        {
          if ( v21 >= v27 )
          {
            v31 = v29 < v21;
            goto LABEL_30;
          }
          goto LABEL_40;
        }
        if ( v21 < v29 )
          goto LABEL_40;
        v31 = v27 < v21;
LABEL_30:
        if ( v31 )
LABEL_40:
          v32 = 0;
        else
          v32 = 1;
        if ( !v32 )
        {
          if ( v29 > v27 )
          {
            if ( v24 >= v27 )
            {
              v33 = v29 < v24;
              goto LABEL_36;
            }
            goto LABEL_41;
          }
          if ( v24 < v29 )
            goto LABEL_41;
          v33 = v27 < v24;
LABEL_36:
          if ( v33 )
LABEL_41:
            v34 = 0;
          else
            v34 = 1;
          if ( !v34 )
          {
LABEL_39:
            ++v26;
            continue;
          }
        }
        break;
      }
      if ( v30 > v28 )
      {
        if ( v22 >= v28 )
        {
          v35 = v30 < v22;
          goto LABEL_45;
        }
        goto LABEL_64;
      }
      if ( v22 < v30 )
        goto LABEL_64;
      v35 = v28 < v22;
LABEL_45:
      if ( v35 )
LABEL_64:
        v36 = 0;
      else
        v36 = 1;
      if ( v36 )
        goto LABEL_48;
      if ( v30 > v28 )
      {
        if ( v25 >= v28 )
        {
          v38 = v30 < v25;
          goto LABEL_60;
        }
        goto LABEL_69;
      }
      if ( v25 < v30 )
        goto LABEL_69;
      v38 = v28 < v25;
LABEL_60:
      if ( v38 )
LABEL_69:
        v39 = 0;
      else
        v39 = 1;
      if ( v39 )
      {
LABEL_48:
        v20 = 1;
        goto LABEL_49;
      }
      goto LABEL_39;
    }
LABEL_7:
    ;
  }
  return 0LL;
}
