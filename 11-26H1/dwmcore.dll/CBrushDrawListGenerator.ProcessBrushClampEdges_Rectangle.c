/*
 * XREFs of ?ProcessBrushClampEdges_Rectangle@CBrushDrawListGenerator@@CAXV?$span@PEBVCDrawListBrush@@$0?0@gsl@@AEBUD2D_RECT_F@@PEAW4D2D1_EDGE_FLAGS@@@Z
 * Callers:
 *     ?GenerateDrawListPrimitive@CBrushDrawListGenerator@@AEBAJPEAUGenerateDrawListParameters@1@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CBrushDrawListGenerator::ProcessBrushClampEdges_Rectangle(__int64 *a1, float *a2, _DWORD *a3)
{
  __int64 *v3; // rbx
  __int64 result; // rax
  int v7; // r11d
  __int64 *v8; // rbp
  unsigned __int32 v9; // xmm13_4
  __int64 v10; // r9
  int v11; // xmm1_4
  int v12; // ecx
  int v13; // edx
  float v14; // xmm9_4
  float v15; // xmm12_4
  float v16; // xmm8_4
  float v17; // xmm3_4
  float v18; // xmm10_4
  float v19; // xmm12_4
  float v20; // xmm1_4
  int v21; // ecx
  int v22; // eax
  unsigned int v23; // ecx
  int v24; // eax
  bool v25; // cc
  float v26; // xmm0_4
  int v27; // eax
  int v28; // eax
  int v29; // eax
  _DWORD *v30; // r8
  int *v31; // r10
  __int64 v32; // rdi
  int v33; // eax
  bool v34; // cc
  float v35; // xmm0_4
  int v36; // eax
  int v37; // eax
  int v38; // [rsp+0h] [rbp-F8h] BYREF
  int v39; // [rsp+4h] [rbp-F4h]
  int v40; // [rsp+8h] [rbp-F0h]
  int v41; // [rsp+Ch] [rbp-ECh]
  int v42; // [rsp+10h] [rbp-E8h]
  _DWORD v43[7]; // [rsp+14h] [rbp-E4h] BYREF

  v3 = (__int64 *)a1[1];
  result = *a1;
  v7 = 0;
  v8 = &v3[*a1];
  if ( v3 == v8 )
  {
    *a3 = 0;
  }
  else
  {
    v9 = _mm_load_si128((const __m128i *)&_xmm).m128i_u32[0];
    do
    {
      v10 = *v3;
      if ( *v3 && *(_BYTE *)(v10 + 52) )
      {
        if ( (v11 = *(_DWORD *)(v10 + 12) & v9, *(float *)&v11 < 0.000081380211)
          && COERCE_FLOAT(*(_DWORD *)(v10 + 16) & v9) < 0.000081380211
          || COERCE_FLOAT(*(_DWORD *)(v10 + 8) & v9) < 0.000081380211
          && COERCE_FLOAT(*(_DWORD *)(v10 + 20) & v9) < 0.000081380211 )
        {
          v12 = *(_DWORD *)(v10 + 48);
          if ( v12 == 50529027 || !v12 )
          {
            v13 = *(_DWORD *)(v10 + 48);
          }
          else
          {
            v42 = 0x1000000;
            v43[0] = 0x2000000;
            v43[1] = 1;
            v43[2] = 2;
            v43[3] = 256;
            v43[4] = 512;
            v43[5] = 0x10000;
            v43[6] = 0x20000;
            if ( *(float *)&v11 >= 0.000081380211 || COERCE_FLOAT(*(_DWORD *)(v10 + 16) & v9) >= 0.000081380211 )
            {
              v24 = 3;
              v25 = *(float *)(v10 + 16) <= 0.0;
              v26 = *(float *)(v10 + 12);
              if ( *(float *)(v10 + 16) > 0.0 )
              {
                v24 = 1;
              }
              v38 = v24;
              v27 = 1;
              if ( !v25 )
              {
                v27 = 3;
              }
              v40 = v27;
              v28 = 2;
              if ( v26 > 0.0 )
              {
                v28 = 0;
              }
              v39 = v28;
              v29 = 0;
              if ( v26 > 0.0 )
              {
                v29 = 2;
              }
            }
            else
            {
              v33 = 2;
              v34 = *(float *)(v10 + 8) <= 0.0;
              v35 = *(float *)(v10 + 20);
              if ( *(float *)(v10 + 8) > 0.0 )
              {
                v33 = 0;
              }
              v38 = v33;
              v36 = 0;
              if ( !v34 )
              {
                v36 = 2;
              }
              v40 = v36;
              v37 = 3;
              if ( v35 > 0.0 )
              {
                v37 = 1;
              }
              v39 = v37;
              v29 = 1;
              if ( v35 > 0.0 )
              {
                v29 = 3;
              }
            }
            v41 = v29;
            v30 = v43;
            v13 = 0;
            v31 = &v38;
            v32 = 4LL;
            do
            {
              result = (unsigned int)*v31;
              if ( (v12 & v43[2 * result - 1]) != 0 )
              {
                v13 |= *(v30 - 1);
              }
              if ( (v12 & v43[2 * result]) != 0 )
              {
                v13 |= *v30;
              }
              ++v31;
              v30 += 2;
              --v32;
            }
            while ( v32 );
          }
          if ( v13 != v7 )
          {
            v14 = *(float *)(v10 + 8);
            v15 = (float)((float)(*(float *)(v10 + 20) * *(float *)(v10 + 36))
                        + (float)(*(float *)(v10 + 12) * *(float *)(v10 + 32)))
                + *(float *)(v10 + 28);
            v16 = (float)((float)(*(float *)(v10 + 44) * *(float *)(v10 + 20))
                        + (float)(*(float *)(v10 + 40) * *(float *)(v10 + 12)))
                + *(float *)(v10 + 28);
            v17 = fminf(v15, v16);
            v18 = (float)((float)(*(float *)(v10 + 44) * *(float *)(v10 + 16)) + (float)(*(float *)(v10 + 40) * v14))
                + *(float *)(v10 + 24);
            v19 = fmaxf(v15, v16);
            v20 = (float)((float)(*(float *)(v10 + 16) * *(float *)(v10 + 36)) + (float)(v14 * *(float *)(v10 + 32)))
                + *(float *)(v10 + 24);
            v21 = COERCE_FLOAT(COERCE_UNSIGNED_INT(*a2 - fminf(v20, v18)) & v9) <= 0.0000011920929 ? 0x3000000 : 0;
            v22 = v21 | 0x300;
            if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(a2[2] - fmaxf(v20, v18)) & v9) > 0.0000011920929 )
            {
              v22 = v21;
            }
            v23 = v22 | 3;
            if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(a2[1] - v17) & v9) > 0.0000011920929 )
            {
              v23 = v22;
            }
            result = v23 | 0x30000;
            if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(a2[3] - v19) & v9) > 0.0000011920929 )
            {
              result = v23;
            }
            if ( (_DWORD)result )
            {
              result = v13 & (unsigned int)result;
              v7 |= result;
              if ( v7 == 50529027 )
              {
                break;
              }
            }
          }
        }
      }
      ++v3;
    }
    while ( v3 != v8 );
    *a3 = v7;
  }
  return result;
}
