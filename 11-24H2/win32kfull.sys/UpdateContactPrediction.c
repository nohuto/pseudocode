/*
 * XREFs of ?UpdateContactPrediction@@YAXPEAUtagHID_POINTER_DEVICE_INFO@@UtagPOINT@@1PEAUtagHPD_PREDICTION_INFO@@PEAU2@3@Z
 * Callers:
 *     DoPrediction
 * Callees:
 *     ?DeltaOvershootCompensation@Prediction@@YA_J_J0@Z
 *     ?Div128by64@@YA_J_J_K0AEA_J@Z
 *     ?FastMul64by64@@YA_J_J0@Z
 *     ?Filter@tagRlsFilter@Prediction@@QEAA?AVCFixPred@2@V32@0PEAH@Z
 *     ?Smooth@tagExpoSmoother@Prediction@@QEAA?AVCFixPred@2@V32@@Z
 */

void __fastcall UpdateContactPrediction(
        struct tagHID_POINTER_DEVICE_INFO *a1,
        struct tagPOINT a2,
        struct tagPOINT a3,
        struct tagHPD_PREDICTION_INFO *a4,
        struct tagPOINT *a5,
        struct tagPOINT *a6)
{
  int v7; // r13d
  __int64 v9; // rcx
  __int64 v10; // r15
  __int64 v11; // r13
  __int64 v12; // rsi
  __int64 v13; // r14
  __int64 v14; // r12
  __int64 UserSessionState; // rax
  struct tagHPD_PREDICTION_INFO *v16; // r10
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rdi
  __int64 *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rbx
  __int64 v24; // rbx
  __int64 *v25; // rax
  __int64 v26; // rdx
  struct tagPOINT *v27; // r14
  __int64 v28; // rbx
  __int64 v29; // rbx
  __int64 *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rbx
  LONG *p_y; // rcx
  __int64 v34; // rbx
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // rax
  char *v37; // rax
  char *v38; // rdi
  char *v39; // rax
  __int64 v40; // rax
  __int64 v41; // r9
  __int64 v42; // rdx
  __int64 v43; // rdx
  __int64 *v44; // rax
  __int64 v45; // rcx
  LONG v46; // eax
  LONG x; // edx
  LONG *v48; // r8
  LONG v49; // eax
  LONG v50; // edx
  LONG v51; // eax
  int v52; // eax
  LONG v53; // eax
  LONG v54; // ecx
  LONG v55; // ecx
  LONG v56; // eax
  LONG v57; // ecx
  LONG v58; // ecx
  unsigned __int64 v59; // rax
  unsigned __int64 v60; // rax
  char *v61; // rax
  char *v62; // r14
  char *v63; // rax
  __int64 v64; // rax
  __int64 v65; // r9
  __int64 v66; // rdx
  __int64 v67; // rcx
  unsigned __int64 v68; // rdi
  signed __int64 v69; // rax
  __int64 v70; // rbx
  __int64 v71; // r8
  __int64 v72; // rcx
  unsigned __int64 v73; // rax
  unsigned __int64 v74; // rcx
  struct tagHPD_PREDICTION_INFO *v75; // rax
  __int64 v76; // rax
  __int64 v77; // r14
  unsigned __int64 v78; // rax
  unsigned __int64 v79; // rax
  char *v80; // rax
  char *v81; // r14
  char *v82; // rax
  __int64 v83; // rax
  __int64 v84; // r9
  __int64 v85; // rdx
  __int64 v86; // rcx
  unsigned __int64 v87; // rdi
  signed __int64 v88; // rax
  __int64 v89; // rbx
  __int64 v90; // r8
  __int64 v91; // rcx
  unsigned __int64 v92; // rax
  unsigned __int64 v93; // rcx
  struct tagHPD_PREDICTION_INFO *v94; // rax
  __int64 v95; // rax
  __int64 v96; // r12
  unsigned __int64 v97; // rax
  unsigned __int64 v98; // rax
  char *v99; // rax
  char *v100; // rax
  __int64 v101; // rax
  __int64 v102; // r9
  __int64 v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // [rsp+38h] [rbp-99h] BYREF
  struct tagPOINT v106; // [rsp+40h] [rbp-91h] BYREF
  __int64 v107; // [rsp+48h] [rbp-89h] BYREF
  __int64 v108; // [rsp+50h] [rbp-81h] BYREF
  char v109; // [rsp+58h] [rbp-79h] BYREF
  __int64 v110; // [rsp+60h] [rbp-71h]
  __int64 v111; // [rsp+68h] [rbp-69h]
  __int64 v112; // [rsp+70h] [rbp-61h]
  __int64 v113; // [rsp+78h] [rbp-59h]
  char v114; // [rsp+80h] [rbp-51h] BYREF
  char v115; // [rsp+88h] [rbp-49h] BYREF
  char v116; // [rsp+90h] [rbp-41h] BYREF
  char v117; // [rsp+98h] [rbp-39h] BYREF
  char v118; // [rsp+A0h] [rbp-31h] BYREF
  char v119; // [rsp+A8h] [rbp-29h] BYREF
  char v120; // [rsp+B0h] [rbp-21h] BYREF
  char v121; // [rsp+B8h] [rbp-19h] BYREF
  char v122; // [rsp+C0h] [rbp-11h] BYREF
  char v123; // [rsp+C8h] [rbp-9h] BYREF
  char v124; // [rsp+D0h] [rbp-1h] BYREF
  LONG v126; // [rsp+134h] [rbp+63h]
  LONG y; // [rsp+13Ch] [rbp+6Bh]

  y = a3.y;
  v126 = a2.y;
  v7 = *((_DWORD *)a1 + 213) - *((_DWORD *)a1 + 214);
  if ( *(_DWORD *)(W32GetUserSessionState(a1) + 20112) != 1 || !v7 )
  {
    v7 = *(_DWORD *)(W32GetUserSessionState(v9) + 20108);
    if ( !v7 )
    {
      *a5 = a2;
      *a6 = a3;
      return;
    }
  }
  v10 = 0LL;
  v11 = (__int64)v7 << 32;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  UserSessionState = W32GetUserSessionState(v9);
  v16 = a4;
  v106.x = 0;
  v108 = (__int64)*(int *)(UserSessionState + 20104) << 32;
  v111 = (__int64)a3.x << 32;
  v112 = (__int64)y << 32;
  v17 = (__int64)v126 << 32;
  v113 = (__int64)a2.x << 32;
  v110 = v17;
  v18 = v113 - *((_QWORD *)a4 + 270);
  if ( v18 )
  {
    v68 = (Div128by64(v18 >> 32, v18 << 32, v11, &v105) + 0x80000000) & 0xFFFFFFFF00000000uLL;
    v69 = Div128by64((__int64)(v68 - *((_QWORD *)a4 + 262)) >> 32, (v68 - *((_QWORD *)a4 + 262)) << 32, v11, &v105);
    v70 = v69;
    if ( v69 < 0 )
    {
      v69 = -v69;
    }
    v16 = a4;
    v71 = *((_QWORD *)a4 + 266);
    if ( v69 > v71 )
    {
      v71 = v70;
      if ( v70 < 0 )
      {
        v71 = -v70;
      }
      *((_QWORD *)a4 + 266) = v71;
    }
    if ( v71 )
    {
      v72 = v70;
      if ( v70 < 0 )
      {
        v72 = -v70;
      }
      v73 = Div128by64(v72 >> 32, v72 << 32, v71, &v105);
      v16 = a4;
      v74 = v73;
      v75 = (struct tagHPD_PREDICTION_INFO *)((char *)a4 + 1888);
      if ( (char *)a4 + 1888 != &v115 )
      {
        *(_QWORD *)v75 = v74;
      }
      if ( (struct tagHPD_PREDICTION_INFO *)((char *)a4 + 1856) != v75 )
      {
        *((_QWORD *)a4 + 232) = *(_QWORD *)v75;
      }
    }
    v76 = *((_QWORD *)v16 + 264);
    v77 = v70;
    if ( v70 < 0 )
    {
      v77 = -v70;
    }
    if ( v76 < 0 )
    {
      v76 = -v76;
    }
    v13 = v77 - v76;
    *((_QWORD *)v16 + 262) = v68;
    v17 = v110;
    *((_QWORD *)v16 + 264) = v70;
  }
  if ( v17 != *((_QWORD *)v16 + 271) )
  {
    v87 = (Div128by64((v17 - *((_QWORD *)v16 + 271)) >> 32, (v17 - *((_QWORD *)v16 + 271)) << 32, v11, &v105)
         + 0x80000000) & 0xFFFFFFFF00000000uLL;
    v88 = Div128by64((__int64)(v87 - *((_QWORD *)a4 + 263)) >> 32, (v87 - *((_QWORD *)a4 + 263)) << 32, v11, &v105);
    v89 = v88;
    if ( v88 < 0 )
    {
      v88 = -v88;
    }
    v16 = a4;
    v90 = *((_QWORD *)a4 + 267);
    if ( v88 > v90 )
    {
      v90 = v89;
      if ( v89 < 0 )
      {
        v90 = -v89;
      }
      *((_QWORD *)a4 + 267) = v90;
    }
    if ( v90 )
    {
      v91 = v89;
      if ( v89 < 0 )
      {
        v91 = -v89;
      }
      v92 = Div128by64(v91 >> 32, v91 << 32, v90, &v105);
      v16 = a4;
      v93 = v92;
      v94 = (struct tagHPD_PREDICTION_INFO *)((char *)a4 + 1904);
      if ( (char *)a4 + 1904 != &v116 )
      {
        *(_QWORD *)v94 = v93;
      }
      if ( (struct tagHPD_PREDICTION_INFO *)((char *)a4 + 1872) != v94 )
      {
        *((_QWORD *)a4 + 234) = *(_QWORD *)v94;
      }
    }
    v95 = *((_QWORD *)v16 + 265);
    v96 = v89;
    if ( v89 < 0 )
    {
      v96 = -v89;
    }
    if ( v95 < 0 )
    {
      v95 = -v95;
    }
    v14 = v96 - v95;
    *((_QWORD *)v16 + 263) = v87;
    *((_QWORD *)v16 + 265) = v89;
  }
  v19 = v111 - *((_QWORD *)v16 + 268);
  if ( v111 == *((_QWORD *)v16 + 268) )
  {
    v20 = v108;
    v21 = (__int64 *)((char *)v16 + 2176);
    v22 = *((_QWORD *)v16 + 272);
  }
  else
  {
    v97 = Div128by64(v19 >> 32, v19 << 32, v11, &v105);
    v20 = v108;
    v98 = FastMul64by64(v97, v108);
    if ( v13 < 0 )
    {
      v98 = FastMul64by64(v98, 0x100000000LL - *((_QWORD *)a4 + 232));
    }
    v108 = v98;
    v105 = v19;
    v99 = (char *)Prediction::tagRlsFilter::Filter(a4, &v107, (unsigned __int64)&v105, &v108, &v106);
    if ( &v114 != v99 )
    {
      v10 = *(_QWORD *)v99;
    }
    v105 = v10;
    v100 = (char *)Prediction::tagExpoSmoother::Smooth((__int64)a4 + 1856, &v107, &v105);
    if ( v106.x )
    {
      if ( &v109 != v100 )
      {
        v12 = *(_QWORD *)v100;
      }
      v16 = a4;
      *((_QWORD *)a4 + 276) += v12;
      v21 = (__int64 *)((char *)a4 + 2176);
      v22 = v111 + *((_QWORD *)a4 + 276);
      *((_QWORD *)a4 + 272) = v22;
      if ( (char *)a4 + 1856 != &v117 )
      {
        *((_QWORD *)a4 + 232) = 0LL;
      }
      if ( (char *)a4 + 1864 != &v118 )
      {
        *((_QWORD *)a4 + 233) = 0LL;
      }
    }
    else
    {
      if ( &v109 != v100 )
      {
        v12 = *(_QWORD *)v100;
      }
      v101 = Prediction::DeltaOvershootCompensation(*((_QWORD *)a4 + 276), v19);
      v103 = v101 + v102 + v111;
      *((_QWORD *)v16 + 276) = v101 + v102;
      v22 = v12 + v103;
      v21 = (__int64 *)((char *)v16 + 2176);
    }
    v104 = *v21;
    if ( v19 >= 0 )
    {
      if ( v22 <= v104 )
      {
        v22 = *v21;
        v21 = (__int64 *)((char *)v16 + 2176);
      }
    }
    else if ( v22 >= v104 )
    {
      v22 = *v21;
    }
  }
  v23 = v113;
  *v21 = v22;
  a6->x = (unsigned __int64)(v22 + 0x80000000LL) >> 32;
  v24 = v23 - *((_QWORD *)v16 + 270);
  if ( v24 )
  {
    v78 = Div128by64(v24 >> 32, v24 << 32, v11, &v107);
    v79 = FastMul64by64(v78, v20);
    if ( v13 < 0 )
    {
      v79 = FastMul64by64(v79, 0x100000000LL - *((_QWORD *)a4 + 236));
    }
    v105 = v79;
    v108 = v24;
    v80 = (char *)Prediction::tagRlsFilter::Filter((_QWORD *)a4 + 108, &v107, (unsigned __int64)&v108, &v105, &v106);
    if ( &v114 != v80 )
    {
      v10 = *(_QWORD *)v80;
    }
    v81 = (char *)a4 + 1888;
    v105 = v10;
    v82 = (char *)Prediction::tagExpoSmoother::Smooth((__int64)a4 + 1888, &v107, &v105);
    if ( v106.x )
    {
      if ( &v109 != v82 )
      {
        v12 = *(_QWORD *)v82;
      }
      v16 = a4;
      *((_QWORD *)a4 + 278) += v12;
      v25 = (__int64 *)((char *)a4 + 2192);
      v26 = v113 + *((_QWORD *)a4 + 278);
      *((_QWORD *)a4 + 274) = v26;
      if ( v81 != &v119 )
      {
        *(_QWORD *)v81 = 0LL;
      }
      if ( (char *)a4 + 1896 != &v120 )
      {
        *((_QWORD *)a4 + 237) = 0LL;
      }
    }
    else
    {
      if ( &v109 != v82 )
      {
        v12 = *(_QWORD *)v82;
      }
      v83 = Prediction::DeltaOvershootCompensation(*((_QWORD *)a4 + 278), v24);
      v85 = v83 + v84 + v113;
      *((_QWORD *)v16 + 278) = v83 + v84;
      v26 = v12 + v85;
      v25 = (__int64 *)((char *)v16 + 2192);
    }
    v86 = *v25;
    if ( v24 < 0 )
    {
      if ( v26 >= v86 )
      {
        v26 = *v25;
      }
    }
    else if ( v26 <= v86 )
    {
      v26 = *v25;
      v25 = (__int64 *)((char *)v16 + 2192);
    }
  }
  else
  {
    v25 = (__int64 *)((char *)v16 + 2192);
    v26 = *((_QWORD *)v16 + 274);
  }
  v27 = a5;
  v28 = v112;
  *v25 = v26;
  a5->x = (unsigned __int64)(v26 + 0x80000000LL) >> 32;
  v29 = v28 - *((_QWORD *)v16 + 269);
  if ( !v29 )
  {
    v30 = (__int64 *)((char *)v16 + 2184);
    v31 = *((_QWORD *)v16 + 273);
    goto LABEL_11;
  }
  v59 = Div128by64(v29 >> 32, v29 << 32, v11, &v107);
  v60 = FastMul64by64(v59, v20);
  if ( v14 < 0 )
  {
    v60 = FastMul64by64(v60, 0x100000000LL - *((_QWORD *)a4 + 234));
  }
  v105 = v60;
  v108 = v29;
  v61 = (char *)Prediction::tagRlsFilter::Filter((_QWORD *)a4 + 54, &v107, (unsigned __int64)&v108, &v105, &v106);
  if ( &v114 != v61 )
  {
    v10 = *(_QWORD *)v61;
  }
  v62 = (char *)a4 + 1872;
  v105 = v10;
  v63 = (char *)Prediction::tagExpoSmoother::Smooth((__int64)a4 + 1872, &v107, &v105);
  if ( v106.x )
  {
    if ( &v109 != v63 )
    {
      v12 = *(_QWORD *)v63;
    }
    v16 = a4;
    *((_QWORD *)a4 + 277) += v12;
    v30 = (__int64 *)((char *)a4 + 2184);
    v31 = v112 + *((_QWORD *)a4 + 277);
    *((_QWORD *)a4 + 273) = v31;
    if ( v62 != &v121 )
    {
      *(_QWORD *)v62 = 0LL;
    }
    if ( (char *)a4 + 1880 != &v122 )
    {
      *((_QWORD *)a4 + 235) = 0LL;
    }
  }
  else
  {
    if ( &v109 != v63 )
    {
      v12 = *(_QWORD *)v63;
    }
    v64 = Prediction::DeltaOvershootCompensation(*((_QWORD *)a4 + 277), v29);
    v66 = v64 + v65 + v112;
    *((_QWORD *)v16 + 277) = v64 + v65;
    v31 = v12 + v66;
    v30 = (__int64 *)((char *)v16 + 2184);
  }
  v67 = *v30;
  if ( v29 >= 0 )
  {
    if ( v31 > v67 )
    {
      goto LABEL_117;
    }
    v30 = (__int64 *)((char *)v16 + 2184);
  }
  else if ( v31 < v67 )
  {
    goto LABEL_117;
  }
  v31 = v67;
LABEL_117:
  v27 = a5;
LABEL_11:
  v32 = v110;
  p_y = &a6->y;
  *v30 = v31;
  a6->y = (unsigned __int64)(v31 + 0x80000000LL) >> 32;
  v34 = v32 - *((_QWORD *)v16 + 271);
  if ( !v34 )
  {
    v44 = (__int64 *)((char *)v16 + 2200);
    v43 = *((_QWORD *)v16 + 275);
    goto LABEL_25;
  }
  v35 = Div128by64(v34 >> 32, v34 << 32, v11, &v107);
  v36 = FastMul64by64(v35, v20);
  if ( v14 < 0 )
  {
    v36 = FastMul64by64(v36, 0x100000000LL - *((_QWORD *)a4 + 238));
  }
  v105 = v36;
  v108 = v34;
  v37 = (char *)Prediction::tagRlsFilter::Filter((_QWORD *)a4 + 162, &v107, (unsigned __int64)&v108, &v105, &v106);
  if ( &v114 != v37 )
  {
    v10 = *(_QWORD *)v37;
  }
  v38 = (char *)a4 + 1904;
  v105 = v10;
  v39 = (char *)Prediction::tagExpoSmoother::Smooth((__int64)a4 + 1904, &v107, &v105);
  if ( v106.x )
  {
    if ( &v109 != v39 )
    {
      v12 = *(_QWORD *)v39;
    }
    v16 = a4;
    *((_QWORD *)a4 + 279) += v12;
    v44 = (__int64 *)((char *)a4 + 2200);
    v43 = v110 + *((_QWORD *)a4 + 279);
    *((_QWORD *)a4 + 275) = v43;
    if ( v38 != &v123 )
    {
      *(_QWORD *)v38 = 0LL;
    }
    if ( (char *)a4 + 1912 != &v124 )
    {
      *((_QWORD *)a4 + 239) = 0LL;
    }
  }
  else
  {
    if ( &v109 != v39 )
    {
      v12 = *(_QWORD *)v39;
    }
    v40 = Prediction::DeltaOvershootCompensation(*((_QWORD *)a4 + 279), v34);
    v42 = v40 + v41 + v110;
    *((_QWORD *)v16 + 279) = v40 + v41;
    v43 = v12 + v42;
    v44 = (__int64 *)((char *)v16 + 2200);
  }
  v45 = *v44;
  if ( v34 < 0 )
  {
    if ( v43 < v45 )
    {
      goto LABEL_24;
    }
    goto LABEL_23;
  }
  if ( v43 <= v45 )
  {
    v44 = (__int64 *)((char *)v16 + 2200);
LABEL_23:
    v43 = v45;
  }
LABEL_24:
  p_y = &a6->y;
LABEL_25:
  *v44 = v43;
  v27->y = (unsigned __int64)(v43 + 0x80000000LL) >> 32;
  *((_QWORD *)v16 + 268) = v111;
  *((_QWORD *)v16 + 269) = v112;
  *((_QWORD *)v16 + 270) = v113;
  *((_QWORD *)v16 + 271) = v110;
  v46 = *((_DWORD *)a1 + 40);
  x = a6->x;
  if ( a6->x < v46 )
  {
    a6->x = v46;
    x = v46;
  }
  v48 = p_y;
  v49 = *((_DWORD *)a1 + 42) - 1;
  if ( x > v49 )
  {
    a6->x = v49;
    v48 = &a6->y;
  }
  v50 = a6->y;
  v51 = *((_DWORD *)a1 + 41);
  if ( v50 < v51 )
  {
    *p_y = v51;
    v50 = v51;
    p_y = v48;
  }
  v52 = *((_DWORD *)a1 + 43) - 1;
  if ( v50 > v52 )
  {
    *p_y = v52;
  }
  v53 = v27->x;
  v54 = *((_DWORD *)a1 + 44);
  if ( v27->x < v54 )
  {
    v27->x = v54;
    v53 = v54;
  }
  v55 = *((_DWORD *)a1 + 46);
  if ( v53 > v55 )
  {
    v27->x = v55;
  }
  v56 = v27->y;
  v57 = *((_DWORD *)a1 + 45);
  if ( v56 < v57 )
  {
    v27->y = v57;
    v56 = v57;
  }
  v58 = *((_DWORD *)a1 + 47);
  if ( v56 > v58 )
  {
    v27->y = v58;
  }
}
