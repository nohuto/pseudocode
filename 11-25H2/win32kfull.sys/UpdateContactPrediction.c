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
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r15
  __int64 v12; // r13
  __int64 v13; // rsi
  __int64 v14; // r14
  __int64 v15; // r12
  __int64 UserSessionState; // rax
  struct tagHPD_PREDICTION_INFO *v17; // r10
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rdi
  __int64 *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rbx
  __int64 v25; // rbx
  __int64 *v26; // rax
  __int64 v27; // rdx
  struct tagPOINT *v28; // r14
  __int64 v29; // rbx
  __int64 v30; // rbx
  __int64 *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rbx
  LONG *p_y; // rcx
  __int64 v35; // rbx
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // rax
  char *v38; // rax
  char *v39; // rdi
  char *v40; // rax
  __int64 v41; // rax
  __int64 v42; // r9
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 *v45; // rax
  __int64 v46; // rcx
  LONG v47; // eax
  LONG x; // edx
  LONG *v49; // r8
  LONG v50; // eax
  LONG v51; // edx
  LONG v52; // eax
  int v53; // eax
  LONG v54; // eax
  LONG v55; // ecx
  LONG v56; // ecx
  LONG v57; // eax
  LONG v58; // ecx
  LONG v59; // ecx
  unsigned __int64 v60; // rax
  unsigned __int64 v61; // rax
  char *v62; // rax
  char *v63; // r14
  char *v64; // rax
  __int64 v65; // rax
  __int64 v66; // r9
  __int64 v67; // rdx
  __int64 v68; // rcx
  unsigned __int64 v69; // rdi
  signed __int64 v70; // rax
  __int64 v71; // rbx
  __int64 v72; // r8
  __int64 v73; // rcx
  unsigned __int64 v74; // rax
  unsigned __int64 v75; // rcx
  struct tagHPD_PREDICTION_INFO *v76; // rax
  __int64 v77; // rax
  __int64 v78; // r14
  unsigned __int64 v79; // rax
  unsigned __int64 v80; // rax
  char *v81; // rax
  char *v82; // r14
  char *v83; // rax
  __int64 v84; // rax
  __int64 v85; // r9
  __int64 v86; // rdx
  __int64 v87; // rcx
  unsigned __int64 v88; // rdi
  signed __int64 v89; // rax
  __int64 v90; // rbx
  __int64 v91; // r8
  __int64 v92; // rcx
  unsigned __int64 v93; // rax
  unsigned __int64 v94; // rcx
  struct tagHPD_PREDICTION_INFO *v95; // rax
  __int64 v96; // rax
  __int64 v97; // r12
  unsigned __int64 v98; // rax
  unsigned __int64 v99; // rax
  char *v100; // rax
  char *v101; // rax
  __int64 v102; // rax
  __int64 v103; // r9
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // [rsp+38h] [rbp-99h] BYREF
  struct tagPOINT v107; // [rsp+40h] [rbp-91h] BYREF
  __int64 v108; // [rsp+48h] [rbp-89h] BYREF
  __int64 v109; // [rsp+50h] [rbp-81h] BYREF
  char v110; // [rsp+58h] [rbp-79h] BYREF
  __int64 v111; // [rsp+60h] [rbp-71h]
  __int64 v112; // [rsp+68h] [rbp-69h]
  __int64 v113; // [rsp+70h] [rbp-61h]
  __int64 v114; // [rsp+78h] [rbp-59h]
  char v115; // [rsp+80h] [rbp-51h] BYREF
  char v116; // [rsp+88h] [rbp-49h] BYREF
  char v117; // [rsp+90h] [rbp-41h] BYREF
  char v118; // [rsp+98h] [rbp-39h] BYREF
  char v119; // [rsp+A0h] [rbp-31h] BYREF
  char v120; // [rsp+A8h] [rbp-29h] BYREF
  char v121; // [rsp+B0h] [rbp-21h] BYREF
  char v122; // [rsp+B8h] [rbp-19h] BYREF
  char v123; // [rsp+C0h] [rbp-11h] BYREF
  char v124; // [rsp+C8h] [rbp-9h] BYREF
  char v125; // [rsp+D0h] [rbp-1h] BYREF
  LONG v127; // [rsp+134h] [rbp+63h]
  LONG y; // [rsp+13Ch] [rbp+6Bh]

  y = a3.y;
  v127 = a2.y;
  v7 = *((_DWORD *)a1 + 213) - *((_DWORD *)a1 + 214);
  if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD, _QWORD))W32GetUserSessionState)(a1, a2) + 20112) != 1 || !v7 )
  {
    v7 = *(_DWORD *)(W32GetUserSessionState(v10, v9) + 20108);
    if ( !v7 )
    {
      *a5 = a2;
      *a6 = a3;
      return;
    }
  }
  v11 = 0LL;
  v12 = (__int64)v7 << 32;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  UserSessionState = W32GetUserSessionState(v10, v9);
  v17 = a4;
  v107.x = 0;
  v109 = (__int64)*(int *)(UserSessionState + 20104) << 32;
  v112 = (__int64)a3.x << 32;
  v113 = (__int64)y << 32;
  v18 = (__int64)v127 << 32;
  v114 = (__int64)a2.x << 32;
  v111 = v18;
  v19 = v114 - *((_QWORD *)a4 + 270);
  if ( v19 )
  {
    v69 = (Div128by64(v19 >> 32, v19 << 32, v12, &v106) + 0x80000000) & 0xFFFFFFFF00000000uLL;
    v70 = Div128by64((__int64)(v69 - *((_QWORD *)a4 + 262)) >> 32, (v69 - *((_QWORD *)a4 + 262)) << 32, v12, &v106);
    v71 = v70;
    if ( v70 < 0 )
    {
      v70 = -v70;
    }
    v17 = a4;
    v72 = *((_QWORD *)a4 + 266);
    if ( v70 > v72 )
    {
      v72 = v71;
      if ( v71 < 0 )
      {
        v72 = -v71;
      }
      *((_QWORD *)a4 + 266) = v72;
    }
    if ( v72 )
    {
      v73 = v71;
      if ( v71 < 0 )
      {
        v73 = -v71;
      }
      v74 = Div128by64(v73 >> 32, v73 << 32, v72, &v106);
      v17 = a4;
      v75 = v74;
      v76 = (struct tagHPD_PREDICTION_INFO *)((char *)a4 + 1888);
      if ( (char *)a4 + 1888 != &v116 )
      {
        *(_QWORD *)v76 = v75;
      }
      if ( (struct tagHPD_PREDICTION_INFO *)((char *)a4 + 1856) != v76 )
      {
        *((_QWORD *)a4 + 232) = *(_QWORD *)v76;
      }
    }
    v77 = *((_QWORD *)v17 + 264);
    v78 = v71;
    if ( v71 < 0 )
    {
      v78 = -v71;
    }
    if ( v77 < 0 )
    {
      v77 = -v77;
    }
    v14 = v78 - v77;
    *((_QWORD *)v17 + 262) = v69;
    v18 = v111;
    *((_QWORD *)v17 + 264) = v71;
  }
  if ( v18 != *((_QWORD *)v17 + 271) )
  {
    v88 = (Div128by64((v18 - *((_QWORD *)v17 + 271)) >> 32, (v18 - *((_QWORD *)v17 + 271)) << 32, v12, &v106)
         + 0x80000000) & 0xFFFFFFFF00000000uLL;
    v89 = Div128by64((__int64)(v88 - *((_QWORD *)a4 + 263)) >> 32, (v88 - *((_QWORD *)a4 + 263)) << 32, v12, &v106);
    v90 = v89;
    if ( v89 < 0 )
    {
      v89 = -v89;
    }
    v17 = a4;
    v91 = *((_QWORD *)a4 + 267);
    if ( v89 > v91 )
    {
      v91 = v90;
      if ( v90 < 0 )
      {
        v91 = -v90;
      }
      *((_QWORD *)a4 + 267) = v91;
    }
    if ( v91 )
    {
      v92 = v90;
      if ( v90 < 0 )
      {
        v92 = -v90;
      }
      v93 = Div128by64(v92 >> 32, v92 << 32, v91, &v106);
      v17 = a4;
      v94 = v93;
      v95 = (struct tagHPD_PREDICTION_INFO *)((char *)a4 + 1904);
      if ( (char *)a4 + 1904 != &v117 )
      {
        *(_QWORD *)v95 = v94;
      }
      if ( (struct tagHPD_PREDICTION_INFO *)((char *)a4 + 1872) != v95 )
      {
        *((_QWORD *)a4 + 234) = *(_QWORD *)v95;
      }
    }
    v96 = *((_QWORD *)v17 + 265);
    v97 = v90;
    if ( v90 < 0 )
    {
      v97 = -v90;
    }
    if ( v96 < 0 )
    {
      v96 = -v96;
    }
    v15 = v97 - v96;
    *((_QWORD *)v17 + 263) = v88;
    *((_QWORD *)v17 + 265) = v90;
  }
  v20 = v112 - *((_QWORD *)v17 + 268);
  if ( v112 == *((_QWORD *)v17 + 268) )
  {
    v21 = v109;
    v22 = (__int64 *)((char *)v17 + 2176);
    v23 = *((_QWORD *)v17 + 272);
  }
  else
  {
    v98 = Div128by64(v20 >> 32, v20 << 32, v12, &v106);
    v21 = v109;
    v99 = FastMul64by64(v98, v109);
    if ( v14 < 0 )
    {
      v99 = FastMul64by64(v99, 0x100000000LL - *((_QWORD *)a4 + 232));
    }
    v109 = v99;
    v106 = v20;
    v100 = (char *)Prediction::tagRlsFilter::Filter(a4, &v108, (unsigned __int64)&v106, &v109, &v107);
    if ( &v115 != v100 )
    {
      v11 = *(_QWORD *)v100;
    }
    v106 = v11;
    v101 = (char *)Prediction::tagExpoSmoother::Smooth((__int64)a4 + 1856, &v108, &v106);
    if ( v107.x )
    {
      if ( &v110 != v101 )
      {
        v13 = *(_QWORD *)v101;
      }
      v17 = a4;
      *((_QWORD *)a4 + 276) += v13;
      v22 = (__int64 *)((char *)a4 + 2176);
      v23 = v112 + *((_QWORD *)a4 + 276);
      *((_QWORD *)a4 + 272) = v23;
      if ( (char *)a4 + 1856 != &v118 )
      {
        *((_QWORD *)a4 + 232) = 0LL;
      }
      if ( (char *)a4 + 1864 != &v119 )
      {
        *((_QWORD *)a4 + 233) = 0LL;
      }
    }
    else
    {
      if ( &v110 != v101 )
      {
        v13 = *(_QWORD *)v101;
      }
      v102 = Prediction::DeltaOvershootCompensation(*((_QWORD *)a4 + 276), v20);
      v104 = v102 + v103 + v112;
      *((_QWORD *)v17 + 276) = v102 + v103;
      v23 = v13 + v104;
      v22 = (__int64 *)((char *)v17 + 2176);
    }
    v105 = *v22;
    if ( v20 >= 0 )
    {
      if ( v23 <= v105 )
      {
        v23 = *v22;
        v22 = (__int64 *)((char *)v17 + 2176);
      }
    }
    else if ( v23 >= v105 )
    {
      v23 = *v22;
    }
  }
  v24 = v114;
  *v22 = v23;
  a6->x = (unsigned __int64)(v23 + 0x80000000LL) >> 32;
  v25 = v24 - *((_QWORD *)v17 + 270);
  if ( v25 )
  {
    v79 = Div128by64(v25 >> 32, v25 << 32, v12, &v108);
    v80 = FastMul64by64(v79, v21);
    if ( v14 < 0 )
    {
      v80 = FastMul64by64(v80, 0x100000000LL - *((_QWORD *)a4 + 236));
    }
    v106 = v80;
    v109 = v25;
    v81 = (char *)Prediction::tagRlsFilter::Filter((_QWORD *)a4 + 108, &v108, (unsigned __int64)&v109, &v106, &v107);
    if ( &v115 != v81 )
    {
      v11 = *(_QWORD *)v81;
    }
    v82 = (char *)a4 + 1888;
    v106 = v11;
    v83 = (char *)Prediction::tagExpoSmoother::Smooth((__int64)a4 + 1888, &v108, &v106);
    if ( v107.x )
    {
      if ( &v110 != v83 )
      {
        v13 = *(_QWORD *)v83;
      }
      v17 = a4;
      *((_QWORD *)a4 + 278) += v13;
      v26 = (__int64 *)((char *)a4 + 2192);
      v27 = v114 + *((_QWORD *)a4 + 278);
      *((_QWORD *)a4 + 274) = v27;
      if ( v82 != &v120 )
      {
        *(_QWORD *)v82 = 0LL;
      }
      if ( (char *)a4 + 1896 != &v121 )
      {
        *((_QWORD *)a4 + 237) = 0LL;
      }
    }
    else
    {
      if ( &v110 != v83 )
      {
        v13 = *(_QWORD *)v83;
      }
      v84 = Prediction::DeltaOvershootCompensation(*((_QWORD *)a4 + 278), v25);
      v86 = v84 + v85 + v114;
      *((_QWORD *)v17 + 278) = v84 + v85;
      v27 = v13 + v86;
      v26 = (__int64 *)((char *)v17 + 2192);
    }
    v87 = *v26;
    if ( v25 < 0 )
    {
      if ( v27 >= v87 )
      {
        v27 = *v26;
      }
    }
    else if ( v27 <= v87 )
    {
      v27 = *v26;
      v26 = (__int64 *)((char *)v17 + 2192);
    }
  }
  else
  {
    v26 = (__int64 *)((char *)v17 + 2192);
    v27 = *((_QWORD *)v17 + 274);
  }
  v28 = a5;
  v29 = v113;
  *v26 = v27;
  a5->x = (unsigned __int64)(v27 + 0x80000000LL) >> 32;
  v30 = v29 - *((_QWORD *)v17 + 269);
  if ( !v30 )
  {
    v31 = (__int64 *)((char *)v17 + 2184);
    v32 = *((_QWORD *)v17 + 273);
    goto LABEL_11;
  }
  v60 = Div128by64(v30 >> 32, v30 << 32, v12, &v108);
  v61 = FastMul64by64(v60, v21);
  if ( v15 < 0 )
  {
    v61 = FastMul64by64(v61, 0x100000000LL - *((_QWORD *)a4 + 234));
  }
  v106 = v61;
  v109 = v30;
  v62 = (char *)Prediction::tagRlsFilter::Filter((_QWORD *)a4 + 54, &v108, (unsigned __int64)&v109, &v106, &v107);
  if ( &v115 != v62 )
  {
    v11 = *(_QWORD *)v62;
  }
  v63 = (char *)a4 + 1872;
  v106 = v11;
  v64 = (char *)Prediction::tagExpoSmoother::Smooth((__int64)a4 + 1872, &v108, &v106);
  if ( v107.x )
  {
    if ( &v110 != v64 )
    {
      v13 = *(_QWORD *)v64;
    }
    v17 = a4;
    *((_QWORD *)a4 + 277) += v13;
    v31 = (__int64 *)((char *)a4 + 2184);
    v32 = v113 + *((_QWORD *)a4 + 277);
    *((_QWORD *)a4 + 273) = v32;
    if ( v63 != &v122 )
    {
      *(_QWORD *)v63 = 0LL;
    }
    if ( (char *)a4 + 1880 != &v123 )
    {
      *((_QWORD *)a4 + 235) = 0LL;
    }
  }
  else
  {
    if ( &v110 != v64 )
    {
      v13 = *(_QWORD *)v64;
    }
    v65 = Prediction::DeltaOvershootCompensation(*((_QWORD *)a4 + 277), v30);
    v67 = v65 + v66 + v113;
    *((_QWORD *)v17 + 277) = v65 + v66;
    v32 = v13 + v67;
    v31 = (__int64 *)((char *)v17 + 2184);
  }
  v68 = *v31;
  if ( v30 >= 0 )
  {
    if ( v32 > v68 )
    {
      goto LABEL_117;
    }
    v31 = (__int64 *)((char *)v17 + 2184);
  }
  else if ( v32 < v68 )
  {
    goto LABEL_117;
  }
  v32 = v68;
LABEL_117:
  v28 = a5;
LABEL_11:
  v33 = v111;
  p_y = &a6->y;
  *v31 = v32;
  a6->y = (unsigned __int64)(v32 + 0x80000000LL) >> 32;
  v35 = v33 - *((_QWORD *)v17 + 271);
  if ( !v35 )
  {
    v45 = (__int64 *)((char *)v17 + 2200);
    v44 = *((_QWORD *)v17 + 275);
    goto LABEL_25;
  }
  v36 = Div128by64(v35 >> 32, v35 << 32, v12, &v108);
  v37 = FastMul64by64(v36, v21);
  if ( v15 < 0 )
  {
    v37 = FastMul64by64(v37, 0x100000000LL - *((_QWORD *)a4 + 238));
  }
  v106 = v37;
  v109 = v35;
  v38 = (char *)Prediction::tagRlsFilter::Filter((_QWORD *)a4 + 162, &v108, (unsigned __int64)&v109, &v106, &v107);
  if ( &v115 != v38 )
  {
    v11 = *(_QWORD *)v38;
  }
  v39 = (char *)a4 + 1904;
  v106 = v11;
  v40 = (char *)Prediction::tagExpoSmoother::Smooth((__int64)a4 + 1904, &v108, &v106);
  if ( v107.x )
  {
    if ( &v110 != v40 )
    {
      v13 = *(_QWORD *)v40;
    }
    v17 = a4;
    *((_QWORD *)a4 + 279) += v13;
    v45 = (__int64 *)((char *)a4 + 2200);
    v44 = v111 + *((_QWORD *)a4 + 279);
    *((_QWORD *)a4 + 275) = v44;
    if ( v39 != &v124 )
    {
      *(_QWORD *)v39 = 0LL;
    }
    if ( (char *)a4 + 1912 != &v125 )
    {
      *((_QWORD *)a4 + 239) = 0LL;
    }
  }
  else
  {
    if ( &v110 != v40 )
    {
      v13 = *(_QWORD *)v40;
    }
    v41 = Prediction::DeltaOvershootCompensation(*((_QWORD *)a4 + 279), v35);
    v43 = v41 + v42 + v111;
    *((_QWORD *)v17 + 279) = v41 + v42;
    v44 = v13 + v43;
    v45 = (__int64 *)((char *)v17 + 2200);
  }
  v46 = *v45;
  if ( v35 < 0 )
  {
    if ( v44 < v46 )
    {
      goto LABEL_24;
    }
    goto LABEL_23;
  }
  if ( v44 <= v46 )
  {
    v45 = (__int64 *)((char *)v17 + 2200);
LABEL_23:
    v44 = v46;
  }
LABEL_24:
  p_y = &a6->y;
LABEL_25:
  *v45 = v44;
  v28->y = (unsigned __int64)(v44 + 0x80000000LL) >> 32;
  *((_QWORD *)v17 + 268) = v112;
  *((_QWORD *)v17 + 269) = v113;
  *((_QWORD *)v17 + 270) = v114;
  *((_QWORD *)v17 + 271) = v111;
  v47 = *((_DWORD *)a1 + 40);
  x = a6->x;
  if ( a6->x < v47 )
  {
    a6->x = v47;
    x = v47;
  }
  v49 = p_y;
  v50 = *((_DWORD *)a1 + 42) - 1;
  if ( x > v50 )
  {
    a6->x = v50;
    v49 = &a6->y;
  }
  v51 = a6->y;
  v52 = *((_DWORD *)a1 + 41);
  if ( v51 < v52 )
  {
    *p_y = v52;
    v51 = v52;
    p_y = v49;
  }
  v53 = *((_DWORD *)a1 + 43) - 1;
  if ( v51 > v53 )
  {
    *p_y = v53;
  }
  v54 = v28->x;
  v55 = *((_DWORD *)a1 + 44);
  if ( v28->x < v55 )
  {
    v28->x = v55;
    v54 = v55;
  }
  v56 = *((_DWORD *)a1 + 46);
  if ( v54 > v56 )
  {
    v28->x = v56;
  }
  v57 = v28->y;
  v58 = *((_DWORD *)a1 + 45);
  if ( v57 < v58 )
  {
    v28->y = v58;
    v57 = v58;
  }
  v59 = *((_DWORD *)a1 + 47);
  if ( v57 > v59 )
  {
    v28->y = v59;
  }
}
