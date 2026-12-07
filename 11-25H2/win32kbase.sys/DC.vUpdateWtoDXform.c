/*
 * XREFs of ?vUpdateWtoDXform@DC@@QEAAXXZ
 * Callers:
 *     ?InitXform@DC@@QEAAPEAUMATRIX@@K@Z
 *     ?QuickInitXform@DC@@QEAA?AVEXFORMOBJ@@K@Z
 *     GreIntersectClipRect
 * Callees:
 *     ?bDpiScaleTransform@DC@@QEBAHXZ
 *     ?bIs16@EFLOAT@@QEBAHXZ
 *     ?bIsZero@EFLOAT@@QEBAHXZ
 *     ?vMakeIso@DC@@QEAAXXZ
 *     bFToL
 */

void __fastcall DC::vUpdateWtoDXform(DC *this)
{
  __int64 v1; // r8
  char *v2; // rdi
  int v3; // esi
  int v5; // eax
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  float v10; // xmm0_4
  __int64 v11; // rcx
  int v12; // eax
  int v13; // xmm1_4
  __int64 v14; // rcx
  int v15; // ecx
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  _DWORD *v19; // rcx
  __int64 v20; // r10
  unsigned int v21; // r8d
  DC *v22; // rcx
  __int64 v23; // r8
  EFLOAT *v24; // r15
  EFLOAT *v25; // rbp
  float v26; // xmm2_4
  double v27; // xmm0_8
  double v28; // xmm0_8
  unsigned int v29; // r8d
  float v30; // xmm2_4
  float v31; // xmm4_4
  float v32; // xmm1_4
  int v33; // eax
  double v34; // xmm3_8
  unsigned int v35; // r8d
  float v36; // xmm0_4
  __int64 v37; // rcx
  float v38; // xmm0_4
  __int64 v39; // rax
  float *v40; // rcx
  int v41; // r8d
  int v42; // edx
  float v43; // xmm1_4
  __int64 v44; // rcx
  float v45; // xmm1_4
  __int64 v46; // rdx
  int v47; // ecx
  unsigned int v48; // ecx
  __int64 v49; // rdx
  int v50; // ecx
  unsigned int v51; // ecx
  float v52; // xmm0_4
  __int64 v53; // rcx
  float v54; // xmm0_4
  __int64 v55; // rax
  unsigned int v56; // r8d
  __int64 v57; // rax
  float v58; // xmm3_4
  float v59; // xmm4_4
  float v60; // xmm0_4
  __int64 v61; // rcx
  float v62; // xmm0_4

  v1 = *((_QWORD *)this + 122);
  v2 = (char *)this + 320;
  v3 = 11;
  v5 = *(_DWORD *)(v1 + 340);
  if ( (v5 & 0xE000) != 0 )
  {
    if ( (v5 & 0x4000) != 0 )
    {
      if ( *(_DWORD *)(v1 + 104) == 7 )
      {
        DC::vMakeIso(this);
      }
      v40 = (float *)*((_QWORD *)this + 122);
      v41 = *((_DWORD *)v40 + 79);
      v42 = *((_DWORD *)v40 + 83);
      if ( v41 == v42 && *((_DWORD *)v40 + 80) == *((_DWORD *)v40 + 84) )
      {
        v40[98] = 16.0;
        v57 = *((_QWORD *)this + 122);
        *((float *)this + 107) = FLOAT_16_0;
        *(_DWORD *)(v57 + 396) = 1098907648;
        *((float *)this + 108) = FLOAT_16_0;
        *((_DWORD *)v2 + 8) = 11;
        *(_DWORD *)(*((_QWORD *)this + 122) + 340LL) |= 0x1000u;
      }
      else
      {
        v43 = (float)(16 * v42) / (float)v41;
        v40[98] = v43;
        v44 = *((_QWORD *)this + 122);
        *((float *)this + 107) = v43;
        v45 = (float)(16 * *(_DWORD *)(v44 + 336)) / (float)*(int *)(v44 + 320);
        *(float *)(v44 + 396) = v45;
        *((float *)this + 108) = v45;
        *((_DWORD *)v2 + 8) = 9;
        *(_DWORD *)(*((_QWORD *)this + 122) + 340LL) &= 0xFFFFE7FF;
      }
      v46 = *((_QWORD *)this + 122);
      v47 = *(_DWORD *)(v46 + 340);
      if ( *((float *)this + 107) < 0.0 )
      {
        v48 = v47 | 0x100;
      }
      else
      {
        v48 = v47 & 0xFFFFFEFF;
      }
      *(_DWORD *)(v46 + 340) = v48;
      v49 = *((_QWORD *)this + 122);
      v50 = *(_DWORD *)(v49 + 340);
      if ( *((float *)this + 108) < 0.0 )
      {
        v51 = v50 | 0x200;
      }
      else
      {
        v51 = v50 & 0xFFFFFDFF;
      }
      *(_DWORD *)(v49 + 340) = v51;
    }
    v6 = *((_QWORD *)this + 122);
    if ( !*(_DWORD *)(v6 + 308) && !*(_DWORD *)(v6 + 312) )
    {
      v15 = *(_DWORD *)(v6 + 324);
      if ( v15 || *(_DWORD *)(v6 + 328) )
      {
        v36 = (float)(16 * v15);
        *(float *)(v6 + 400) = v36;
        v37 = *((_QWORD *)this + 122);
        *((float *)this + 109) = v36;
        v38 = (float)(16 * *(_DWORD *)(v37 + 328));
        *(float *)(v37 + 404) = v38;
        v39 = *((_QWORD *)this + 122);
        *((float *)this + 110) = v38;
        *((_DWORD *)v2 + 6) = 16 * *(_DWORD *)(v39 + 324);
        LODWORD(v37) = *(_DWORD *)(*((_QWORD *)this + 122) + 328LL);
        *((_DWORD *)v2 + 8) &= ~0x40u;
        *((_DWORD *)v2 + 7) = 16 * v37;
        *(_DWORD *)(*((_QWORD *)this + 122) + 340LL) &= ~0x800u;
      }
      else
      {
        *(_DWORD *)(v6 + 400) = 0;
        v16 = *((_QWORD *)this + 122);
        *((_DWORD *)this + 109) = 0;
        *(_DWORD *)(v16 + 404) = 0;
        *((_DWORD *)this + 110) = 0;
        *((_QWORD *)v2 + 3) = 0LL;
        *((_DWORD *)v2 + 8) |= 0x40u;
        v17 = *((_QWORD *)this + 122);
        v18 = *(_DWORD *)(v17 + 340);
        if ( (v18 & 0x1000) != 0 )
        {
          *(_DWORD *)(v17 + 340) = v18 | 0x800;
        }
      }
LABEL_8:
      if ( (*(_DWORD *)(*((_QWORD *)this + 122) + 340LL) & 2) != 0 )
      {
        v12 = *((_DWORD *)this + 130);
        if ( (v12 & 1) == 0 || (v12 & 2) != 0 )
        {
          *(_DWORD *)v2 = *((_DWORD *)this + 107);
          v13 = *((_DWORD *)this + 108);
          *(_QWORD *)(v2 + 4) = 0LL;
          *((_DWORD *)v2 + 3) = v13;
          *((_DWORD *)v2 + 4) = *((_DWORD *)this + 109);
          *((_DWORD *)v2 + 5) = *((_DWORD *)this + 110);
          if ( (*(_DWORD *)(*((_QWORD *)this + 122) + 340LL) & 0x800) == 0 )
          {
            *((_DWORD *)v2 + 8) = (*(_DWORD *)(*((_QWORD *)this + 122) + 340LL) & 0x1000 | 0x4800u) >> 11;
LABEL_12:
            *(_DWORD *)(*((_QWORD *)this + 122) + 340LL) &= 0xFFFF1FFF;
LABEL_13:
            v14 = *((_QWORD *)this + 122);
            *(_OWORD *)(v14 + 32) = *(_OWORD *)v2;
            *(_OWORD *)(v14 + 48) = *((_OWORD *)v2 + 1);
            *(_DWORD *)(v14 + 64) = *((_DWORD *)v2 + 8);
            return;
          }
LABEL_21:
          *((_DWORD *)v2 + 8) = 75;
          goto LABEL_12;
        }
      }
      goto LABEL_23;
    }
    *(_DWORD *)(v6 + 340) &= ~0x800u;
    *((_DWORD *)v2 + 8) &= ~0x40u;
    v7 = *((_QWORD *)this + 122);
    v8 = -*(_DWORD *)(v7 + 308);
    if ( (*(_DWORD *)(v7 + 340) & 0x1000) != 0 )
    {
      *(float *)(v7 + 400) = (float)(-16 * *(_DWORD *)(v7 + 308));
      v9 = *((_QWORD *)this + 122);
      *((float *)this + 109) = (float)(16 * v8);
      v10 = (float)(-16 * *(_DWORD *)(v9 + 312));
      *(float *)(v9 + 404) = v10;
      v11 = *((_QWORD *)this + 122);
      *((float *)this + 110) = v10;
      if ( !*(_DWORD *)(v11 + 324) && !*(_DWORD *)(v11 + 328) )
      {
        *((_DWORD *)v2 + 6) = -16 * *(_DWORD *)(v11 + 308);
        *((_DWORD *)v2 + 7) = -16 * *(_DWORD *)(*((_QWORD *)this + 122) + 312LL);
        goto LABEL_8;
      }
    }
    else
    {
      v52 = (float)v8 * *((float *)this + 107);
      *(float *)(v7 + 400) = v52;
      v53 = *((_QWORD *)this + 122);
      *((float *)this + 109) = v52;
      v54 = (float)-*(_DWORD *)(v53 + 312) * *((float *)this + 108);
      *(float *)(v53 + 404) = v54;
      v55 = *((_QWORD *)this + 122);
      *((float *)this + 110) = v54;
      v11 = v55;
      if ( !*(_DWORD *)(v55 + 324) && !*(_DWORD *)(v55 + 328) )
      {
        goto LABEL_51;
      }
    }
    v60 = (float)(16 * *(_DWORD *)(v11 + 324)) + *((float *)this + 109);
    *(float *)(v11 + 400) = v60;
    v61 = *((_QWORD *)this + 122);
    *((float *)this + 109) = v60;
    v62 = (float)(16 * *(_DWORD *)(v61 + 328)) + *((float *)this + 110);
    *(float *)(v61 + 404) = v62;
    *((float *)this + 110) = v62;
LABEL_51:
    bFToL(COERCE_DOUBLE((unsigned __int64)*((_DWORD *)this + 109)), (int *)v2 + 6, 6u);
    bFToL(COERCE_DOUBLE((unsigned __int64)*((_DWORD *)this + 110)), (int *)v2 + 7, v56);
    goto LABEL_8;
  }
  if ( (v5 & 2) != 0 && !(unsigned int)DC::bDpiScaleTransform(this) )
  {
    *(_DWORD *)v2 = v19[107];
    *((_DWORD *)v2 + 3) = v19[108];
    *(_QWORD *)(v2 + 4) = v20;
    *((_DWORD *)v2 + 4) = v19[109];
    *((_DWORD *)v2 + 5) = v19[110];
    bFToL(COERCE_DOUBLE((unsigned __int64)v19[109]), (int *)v2 + 6, 6u);
    bFToL(COERCE_DOUBLE((unsigned __int64)*((_DWORD *)this + 110)), (int *)v2 + 7, v21);
    if ( (*(_DWORD *)(*((_QWORD *)this + 122) + 340LL) & 0x800) == 0 )
    {
      *((_DWORD *)v2 + 8) = (*(_DWORD *)(*((_QWORD *)this + 122) + 340LL) & 0x1000 | 0x4800u) >> 11;
      goto LABEL_12;
    }
    goto LABEL_21;
  }
LABEL_23:
  if ( (unsigned int)DC::bDpiScaleTransform(this) )
  {
    *(_DWORD *)(v23 + 340) &= 0xFFFFE7FF;
  }
  if ( (*(_DWORD *)(*((_QWORD *)this + 122) + 340LL) & 0x1000) != 0 )
  {
    v24 = (EFLOAT *)(v2 + 4);
    v25 = (EFLOAT *)(v2 + 8);
    *(_OWORD *)v2 = *(_OWORD *)((char *)this + 392);
    *((_OWORD *)v2 + 1) = *(_OWORD *)((char *)this + 408);
    *(float *)v2 = *(float *)v2 * 16.0;
    *((float *)v2 + 1) = *((float *)v2 + 1) * 16.0;
    *((float *)v2 + 2) = *((float *)v2 + 2) * 16.0;
    *((float *)v2 + 3) = *((float *)v2 + 3) * 16.0;
    v26 = *((float *)v2 + 4) * 16.0;
    *((float *)v2 + 4) = v26;
    *((float *)v2 + 5) = *((float *)v2 + 5) * 16.0;
  }
  else
  {
    v58 = *((float *)this + 107);
    if ( (unsigned int)DC::bDpiScaleTransform(v22) )
    {
      v58 = v58 * *((float *)this + 131);
      v59 = v59 * *((float *)this + 132);
    }
    v25 = (EFLOAT *)(v2 + 8);
    v24 = (EFLOAT *)(v2 + 4);
    *(float *)v2 = v58 * *((float *)this + 98);
    *((float *)v2 + 2) = v58 * *((float *)this + 100);
    *((float *)v2 + 1) = v59 * *((float *)this + 99);
    *((float *)v2 + 3) = v59 * *((float *)this + 101);
    v26 = *((float *)this + 107) * *((float *)this + 102);
    *((float *)v2 + 4) = v26;
    *((float *)v2 + 5) = *((float *)this + 108) * *((float *)this + 103);
  }
  *(_QWORD *)&v27 = *((unsigned int *)this + 109);
  *(float *)&v27 = *(float *)&v27 + v26;
  *((_DWORD *)v2 + 4) = LODWORD(v27);
  bFToL(v27, (int *)v2 + 6, 6u);
  *(_QWORD *)&v28 = *((unsigned int *)this + 110);
  *(float *)&v28 = *(float *)&v28 + *((float *)v2 + 5);
  *((_DWORD *)v2 + 5) = LODWORD(v28);
  bFToL(v28, (int *)v2 + 7, v29);
  if ( (unsigned int)DC::bDpiScaleTransform(this) )
  {
    v30 = *((float *)this + 131) * *((float *)v2 + 4);
    *((float *)v2 + 4) = v30;
    v31 = *((float *)this + 132) * *((float *)v2 + 5);
    *((float *)v2 + 5) = v31;
    v32 = *((float *)this + 132);
    v33 = *((_DWORD *)this + 2 * (*((_DWORD *)this + 10) & 1) + 255);
    *(_QWORD *)&v34 = COERCE_UNSIGNED_INT((float)*((int *)this + 2 * (*((_DWORD *)this + 10) & 1) + 254));
    *(float *)&v34 = (float)((float)((float)(*(float *)&v34 * *((float *)this + 131)) - *(float *)&v34) * 16.0) + v30;
    *((_DWORD *)v2 + 4) = LODWORD(v34);
    *((float *)v2 + 5) = (float)((float)((float)((float)v33 * v32) - (float)v33) * 16.0) + v31;
    bFToL(v34, (int *)v2 + 6, 6u);
    bFToL(COERCE_DOUBLE((unsigned __int64)*((_DWORD *)v2 + 5)), (int *)v2 + 7, v35);
  }
  *(_DWORD *)(*((_QWORD *)this + 122) + 340LL) &= ~0x10000u;
  if ( EFLOAT::bIsZero(v24) && EFLOAT::bIsZero(v25) )
  {
    if ( !EFLOAT::bIs16((EFLOAT *)v2) || !EFLOAT::bIs16((EFLOAT *)(v2 + 12)) )
    {
      v3 = 9;
    }
  }
  else
  {
    v3 = 8;
  }
  *((_DWORD *)v2 + 8) = v3;
  if ( !*((_DWORD *)v2 + 6) && !*((_DWORD *)v2 + 7) )
  {
    *((_DWORD *)v2 + 8) = v3 | 0x40;
  }
  *(_DWORD *)(*((_QWORD *)this + 122) + 340LL) &= 0xFFFF1FFF;
  if ( !(unsigned int)DC::bDpiScaleTransform(this) )
  {
    goto LABEL_13;
  }
}
