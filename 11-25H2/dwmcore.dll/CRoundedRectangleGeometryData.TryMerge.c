/*
 * XREFs of ?TryMerge@CRoundedRectangleGeometryData@@SA_NAEBU1@0PEAU1@@Z
 * Callers:
 *     ?TryOptimizedCombinePaths@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 * Callees:
 *     ?IsRoundedCorner@CRoundedRectangleGeometryData@@SA_NAEBUD2D_VECTOR_2F@@@Z
 *     __security_check_cookie
 *     _lambda_fec5e2b47f690f9ab28c17b0593ff0d9_::operator()
 */

char __fastcall CRoundedRectangleGeometryData::TryMerge(
        const struct CRoundedRectangleGeometryData *a1,
        const struct CRoundedRectangleGeometryData *a2,
        struct CRoundedRectangleGeometryData *a3)
{
  float v6; // xmm6_4
  float v7; // xmm7_4
  float v8; // xmm4_4
  float v9; // xmm5_4
  float v10; // xmm3_4
  float v11; // xmm2_4
  float v12; // xmm0_4
  float v13; // xmm1_4
  float v14; // xmm8_4
  float v15; // xmm2_4
  float v16; // xmm0_4
  char v17; // r8
  float v18; // xmm3_4
  float v19; // xmm2_4
  __int64 v20; // rax
  int v21; // xmm1_4
  int v22; // xmm0_4
  int v23; // xmm1_4
  int v24; // xmm0_4
  char v25; // dl
  float *v26; // r12
  struct D2D_VECTOR_2F *v27; // rdi
  const struct D2D_VECTOR_2F *v28; // r9
  float *v29; // r13
  const struct D2D_VECTOR_2F *v30; // r14
  float v31; // xmm2_4
  const struct D2D_VECTOR_2F *v32; // r9
  float *v33; // r10
  float v34; // xmm4_4
  struct D2D_VECTOR_2F *v35; // r9
  float *v36; // r10
  float *v37; // r11
  float v38; // xmm3_4
  float v39; // xmm0_4
  float v40; // xmm1_4
  __int64 v42; // rdx
  __int64 v43; // rcx
  bool v44; // cc
  float v45; // xmm10_4
  float v46; // xmm9_4
  float v47; // xmm7_4
  float v48; // xmm8_4
  float v49; // xmm4_4
  float v50; // xmm5_4
  float v51; // xmm1_4
  float v52; // xmm3_4
  float v53; // xmm2_4
  float v54; // xmm1_4
  float v55; // xmm0_4
  float v56; // xmm0_4
  float v57; // xmm2_4
  float v58; // xmm0_4
  float v59; // xmm10_4
  float v60; // xmm9_4
  float v61; // xmm7_4
  float v62; // xmm2_4
  float v63; // xmm8_4
  float v64; // xmm4_4
  float v65; // xmm5_4
  float v66; // xmm0_4
  float v67; // xmm2_4
  float v68; // xmm1_4
  float v69; // xmm3_4
  float v70; // xmm0_4
  bool v71; // cc
  float v72; // xmm3_4
  float v73; // xmm2_4
  char v74; // [rsp+48h] [rbp-C0h] BYREF
  char v75[3]; // [rsp+49h] [rbp-BFh] BYREF
  int v76; // [rsp+4Ch] [rbp-BCh]
  _DWORD v77[8]; // [rsp+58h] [rbp-B0h] BYREF
  float v78; // [rsp+78h] [rbp-90h] BYREF
  int v79; // [rsp+7Ch] [rbp-8Ch]
  int v80; // [rsp+80h] [rbp-88h]
  int v81; // [rsp+84h] [rbp-84h]
  int v82; // [rsp+88h] [rbp-80h]
  int v83; // [rsp+8Ch] [rbp-7Ch]
  float v84; // [rsp+90h] [rbp-78h]
  int v85; // [rsp+94h] [rbp-74h]
  _DWORD v86[8]; // [rsp+98h] [rbp-70h] BYREF
  _OWORD v87[2]; // [rsp+B8h] [rbp-50h] BYREF

  v6 = *((float *)a1 + 1);
  v7 = *(float *)a1;
  if ( *((_BYTE *)a1 + 52) )
  {
    v8 = v7 + *((float *)a1 + 2);
    v9 = v6 + *((float *)a1 + 3);
  }
  else
  {
    v8 = *((float *)a1 + 2);
    v9 = *((float *)a1 + 3);
  }
  v10 = *((float *)a2 + 1);
  v11 = *(float *)a2;
  if ( *((_BYTE *)a2 + 52) )
  {
    v12 = v11 + *((float *)a2 + 2);
    v13 = v10 + *((float *)a2 + 3);
  }
  else
  {
    v12 = *((float *)a2 + 2);
    v13 = *((float *)a2 + 3);
  }
  if ( v11 > v7 )
  {
    v7 = *(float *)a2;
  }
  v14 = *((float *)a1 + 1);
  if ( v10 > v6 )
  {
    v6 = *((float *)a2 + 1);
    v14 = v6;
  }
  v15 = v8;
  if ( v8 > v12 )
  {
    v8 = v12;
    v15 = v12;
  }
  v16 = v9;
  if ( v9 > v13 )
  {
    v9 = v13;
    v16 = v13;
  }
  if ( v15 > v7 && v16 > v14 && (float)(v8 - 0.0000011920929) > v7 && (float)(v9 - 0.0000011920929) > v6 )
  {
    *((float *)a3 + 1) = v6;
    *(float *)a3 = v7;
    *((float *)a3 + 2) = v8;
    *((float *)a3 + 3) = v9;
    *((_BYTE *)a3 + 52) = 0;
    *((_OWORD *)a3 + 1) = 0LL;
    v74 = 0;
    *((_OWORD *)a3 + 2) = 0LL;
    v17 = 0;
    v75[0] = 0;
    v18 = *(float *)a2;
    v19 = *(float *)a1;
    v87[0] = _xmm_bf8000003f800000bf800000bf800000;
    v20 = 0LL;
    v79 = *((_DWORD *)a1 + 1);
    v81 = v79;
    v83 = *((_DWORD *)a1 + 3);
    v85 = v83;
    v21 = *((_DWORD *)a2 + 1);
    v87[1] = _xmm;
    v22 = *((_DWORD *)a1 + 2);
    v86[1] = v21;
    v86[3] = v21;
    v23 = *((_DWORD *)a2 + 3);
    v80 = v22;
    v82 = v22;
    v24 = *((_DWORD *)a2 + 2);
    v25 = 0;
    *(float *)&v77[1] = v6;
    *(float *)&v77[3] = v6;
    v86[5] = v23;
    v86[7] = v23;
    v78 = v19;
    v84 = v19;
    *(float *)v86 = v18;
    v86[2] = v24;
    v86[4] = v24;
    *(float *)&v86[6] = v18;
    *(float *)v77 = v7;
    *(float *)&v77[2] = v8;
    *(float *)&v77[4] = v8;
    *(float *)&v77[5] = v9;
    *(float *)&v77[6] = v7;
    *(float *)&v77[7] = v9;
    while ( 1 )
    {
      v76 = v20;
      if ( (unsigned int)v20 >= 4 )
      {
        if ( v25 || v17 )
        {
          v39 = FLOAT_3_4028235e38;
          *((_DWORD *)a3 + 12) = 2139095039;
          if ( v25 )
          {
            v39 = *((float *)a1 + 12);
            *((float *)a3 + 12) = v39;
          }
          if ( v17 )
          {
            v40 = *((float *)a2 + 12);
            if ( v39 > v40 )
            {
              *((float *)a3 + 12) = v40;
            }
          }
        }
        return 1;
      }
      v26 = (float *)&v77[2 * v20];
      v27 = (struct D2D_VECTOR_2F *)((char *)a3 + 8 * v20 + 16);
      v28 = (const struct D2D_VECTOR_2F *)((char *)a1 + 16);
      if ( !*((_BYTE *)a1 + 52) )
      {
        v28 += v20;
      }
      v29 = (float *)&v86[2 * v20];
      v30 = (const struct D2D_VECTOR_2F *)((char *)a2 + 16);
      if ( !*((_BYTE *)a2 + 52) )
      {
        v30 += v20;
      }
      v31 = *v26;
      if ( *v29 != *v26 || v29[1] != v26[1] )
      {
        if ( !lambda_fec5e2b47f690f9ab28c17b0593ff0d9_::operator()(
                0LL,
                (__int64)v87 + 8 * v20,
                (__int64)(&v78 + 2 * v20),
                v28,
                (__int64)v26,
                (__int64)v27,
                &v74)
          || !lambda_fec5e2b47f690f9ab28c17b0593ff0d9_::operator()(
                v43,
                v42,
                (__int64)v29,
                v30,
                (__int64)v26,
                (__int64)v27,
                v75) )
        {
          return 0;
        }
        v25 = v74;
        v17 = v75[0];
        goto LABEL_37;
      }
      if ( CRoundedRectangleGeometryData::IsRoundedCorner(v30) )
      {
        if ( v34 == v31 && v29[1] == v26[1] )
        {
          if ( v30->x < v27->x )
          {
            goto LABEL_54;
          }
          if ( v30->y < v27->y )
          {
            if ( v30->x > v27->x )
            {
              return 0;
            }
LABEL_54:
            v44 = v30->y <= v27->y;
LABEL_63:
            if ( !v44 )
            {
              return 0;
            }
            goto LABEL_31;
          }
          *v27 = *v30;
          v75[0] = 1;
        }
        else
        {
          v45 = *v33;
          v46 = v33[1];
          v47 = v46 * v30->y;
          v48 = v29[1] - v47;
          if ( CRoundedRectangleGeometryData::IsRoundedCorner(v27) )
          {
            v51 = v31;
            v52 = (float)(v26[1] - v48) / v47;
            v53 = (float)((float)(v31 - (float)(v45 * v27->x)) - v49) / v50;
            if ( v53 > 0.0 && v52 > 0.0 && (float)((float)(v52 * v52) + (float)(v53 * v53)) > 1.0 )
            {
              return 0;
            }
            v54 = (float)(v51 - v49) / v50;
            v55 = (float)((float)(v26[1] - (float)(v46 * v27->y)) - v48) / v47;
            if ( v54 <= 0.0 || v55 <= 0.0 )
            {
              goto LABEL_31;
            }
            v56 = (float)(v55 * v55) + (float)(v54 * v54);
            goto LABEL_62;
          }
          v57 = (float)(v31 - v49) / v50;
          v58 = (float)(v26[1] - v48) / v47;
          if ( v57 > 0.0 && v58 > 0.0 )
          {
            v56 = (float)(v58 * v58) + (float)(v57 * v57);
LABEL_62:
            v44 = v56 <= 1.0;
            goto LABEL_63;
          }
        }
      }
LABEL_31:
      if ( !CRoundedRectangleGeometryData::IsRoundedCorner(v32) )
      {
        goto LABEL_37;
      }
      v38 = *v26;
      if ( *v37 == *v26 && v37[1] == v26[1] )
      {
        if ( v35->x >= v27->x )
        {
          if ( v35->y >= v27->y )
          {
            v25 = 1;
            *v27 = *v35;
            v74 = 1;
            goto LABEL_37;
          }
          if ( v35->x > v27->x )
          {
            return 0;
          }
        }
        v71 = v35->y <= v27->y;
        goto LABEL_75;
      }
      v59 = *v36;
      v60 = v36[1];
      v61 = v60 * v35->y;
      v62 = v26[1];
      v63 = v37[1] - v61;
      if ( !CRoundedRectangleGeometryData::IsRoundedCorner(v27) )
      {
        v72 = (float)(v38 - v64) / v65;
        v73 = (float)(v62 - v63) / v61;
        if ( v72 <= 0.0 || v73 <= 0.0 )
        {
          goto LABEL_37;
        }
        v71 = (float)((float)(v73 * v73) + (float)(v72 * v72)) <= 1.0;
        goto LABEL_75;
      }
      v66 = v62 - (float)(v60 * v27->y);
      v67 = (float)(v62 - v63) / v61;
      v68 = (float)((float)(v38 - (float)(v59 * v27->x)) - v64) / v65;
      if ( v68 > 0.0 && v67 > 0.0 && (float)((float)(v67 * v67) + (float)(v68 * v68)) > 1.0 )
      {
        return 0;
      }
      v69 = (float)(v38 - v64) / v65;
      v70 = (float)(v66 - v63) / v61;
      if ( v69 > 0.0 && v70 > 0.0 )
      {
        v71 = (float)((float)(v70 * v70) + (float)(v69 * v69)) <= 1.0;
LABEL_75:
        if ( !v71 )
        {
          return 0;
        }
      }
LABEL_37:
      v20 = (unsigned int)(v76 + 1);
    }
  }
  *((_BYTE *)a3 + 52) = 1;
  *(_QWORD *)a3 = 0LL;
  *((_QWORD *)a3 + 1) = 0LL;
  *((_QWORD *)a3 + 2) = 0LL;
  *((_DWORD *)a3 + 12) = 0;
  return 1;
}
