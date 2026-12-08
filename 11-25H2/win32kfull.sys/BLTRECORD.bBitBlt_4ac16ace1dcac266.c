/*
 * XREFs of ?bBitBlt@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0K@Z
 * Callers:
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@K@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0KE@Z
 *     ?GrepRectBlt@@YAHAEAVXDCOBJ@@PEAVERECTL@@@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 * Callees:
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bOffsetSubtract@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bTightenRao@DC@@QEAAHXZ
 *     ?pfnBitBlt@SURFACE@@QEAAP6AHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@ZXZ
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?pSurfaceEff@PROXYDCOBJ@BLTRECORD@@QEAAPEAVSURFACE@@XZ
 *     ?pSurfMskOut@BLTRECORD@@QEAAPEAVSURFACE@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall BLTRECORD::bBitBlt(BLTRECORD *this, DC **a2, struct BLTRECORD::PROXYDCOBJ *a3, char a4)
{
  ERECTL *v4; // rdi
  DC *v10; // rcx
  int v11; // r14d
  __int64 v12; // rax
  __int64 v13; // rbx
  struct REGION *v14; // rax
  int v15; // ecx
  int v16; // ecx
  int v17; // edx
  int v18; // r8d
  int v19; // r9d
  int v20; // ecx
  __int64 v21; // r10
  __int32 v22; // r9d
  struct ECLIPOBJ *v23; // rdx
  __int64 v24; // rax
  SURFACE *v25; // rbx
  int (*v26)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // rax
  int v27; // edi
  __int64 v28; // rsi
  int (*v29)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // r14
  struct SURFACE *v30; // rax
  __int64 v31; // r8
  int (*v32)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // rax
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int32 *v35; // r14
  int v36; // edx
  int *v37; // r12
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  struct SURFACE *v41; // rdi
  __int64 v42; // rcx
  int v43; // r9d
  int v44; // r10d
  __int64 v45; // rax
  int v46; // r8d
  int v47; // edx
  __int64 v48; // rcx
  struct REGION *v49; // rax
  __m128i v50; // xmm1
  int v51; // edx
  int v52; // r8d
  __int64 v53; // r9
  int v54; // r11d
  int v55; // r10d
  struct ECLIPOBJ *v56; // rdx
  __int64 v57; // rax
  __int32 v58; // r8d
  __int32 v59; // ecx
  __int32 v60; // edx
  __int32 v61; // eax
  __int32 v62; // eax
  int v63; // esi
  __int64 v64; // rdi
  BOOL (__stdcall *v65)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r10
  _BYTE *v66; // r8
  __int64 v67; // rdx
  __int64 v68; // rcx
  __m128i *v69; // rax
  __int64 v70; // r9
  int (*v71)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // rbx
  struct SURFACE *v72; // rax
  __int64 v73; // r11
  int v74; // r9d
  char v75; // cl
  __int64 v76; // rcx
  int v77; // r9d
  int v78; // r10d
  __int64 v79; // rax
  int v80; // r8d
  int v81; // edx
  __int64 v82; // rcx
  struct REGION *v83; // rax
  __m128i v84; // xmm1
  struct SURFACE *v85; // rax
  int v86; // r10d
  int v87; // r9d
  int v88; // edx
  int v89; // r8d
  __int64 v90; // r11
  int v91; // edi
  struct ECLIPOBJ *v92; // rdx
  __int64 v93; // rax
  int v94; // r12d
  __int64 v95; // rsi
  __int64 v96; // rax
  __int64 v97; // rcx
  bool v98; // cf
  int (*v99)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // rax
  __int64 v100; // rbx
  int (*v101)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // rdi
  struct SURFACE *v102; // rax
  __int64 v103; // r11
  __m128i *v104; // [rsp+28h] [rbp-D8h]
  char *v105; // [rsp+30h] [rbp-D0h]
  char *v106; // [rsp+38h] [rbp-C8h]
  __int64 v107; // [rsp+40h] [rbp-C0h]
  char *v108; // [rsp+48h] [rbp-B8h]
  int v109; // [rsp+50h] [rbp-B0h]
  __m128i v110; // [rsp+68h] [rbp-98h] BYREF
  __m128i v111; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v112[4]; // [rsp+90h] [rbp-70h] BYREF
  __m128i v113; // [rsp+94h] [rbp-6Ch] BYREF
  _BYTE v114[4]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v115[9]; // [rsp+134h] [rbp+34h] BYREF

  v4 = (BLTRECORD *)((char *)this + 128);
  ERECTL::vOrder((BLTRECORD *)((char *)this + 128));
  if ( !DC::bTightenRao(*a2) )
  {
    return 0LL;
  }
  v10 = *a2;
  if ( !*((_QWORD *)*a2 + 62) )
  {
    return 1LL;
  }
  v11 = a4 & 0xD4;
  if ( v11 )
  {
    if ( !*(_QWORD *)a3 || !*(_QWORD *)(*(_QWORD *)a3 + 496LL) )
    {
      return 1LL;
    }
  }
  v12 = *((_DWORD *)v10 + 10) & 1;
  v110 = *(__m128i *)v4;
  if ( !(unsigned int)ERECTL::bOffsetAdd(v4, (const struct _POINTL *)v10 + v12 + 127, 1) )
  {
    goto LABEL_34;
  }
  if ( (*((_DWORD *)*a2 + 9) & 0xE0) != 0 )
  {
    XDCOBJ::vAccumulate((XDCOBJ *)a2, (struct ERECTL *)&v110);
  }
  v13 = *(_QWORD *)(*((_QWORD *)this + 6) + 48LL);
  if ( !v11 )
  {
    v14 = XDCOBJ::prgnEffRao(a2);
    ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v112, v14, v4, 0LL);
    if ( !ERECTL::bEmpty((ERECTL *)&v113) )
    {
      if ( *((int *)this + 40) < 0 )
      {
        v15 = *((_DWORD *)this + 42);
        *((_DWORD *)this + 42) = *((_DWORD *)this + 44);
        *((_DWORD *)this + 44) = v15;
      }
      if ( *((int *)this + 41) < 0 )
      {
        v16 = *((_DWORD *)this + 43);
        *((_DWORD *)this + 43) = *((_DWORD *)this + 45);
        *((_DWORD *)this + 45) = v16;
      }
      if ( !BLTRECORD::pSurfMskOut(this) )
      {
        goto LABEL_26;
      }
      v19 = *((_DWORD *)this + 42);
      if ( v19 >= 0 )
      {
        v20 = *((_DWORD *)this + 43);
        if ( v20 >= 0 )
        {
          if ( v17 < 0 )
          {
            v17 = -v17;
          }
          v21 = *((_QWORD *)this + 8);
          if ( *(_DWORD *)(v21 + 56) - v19 >= v17 )
          {
            if ( v18 < 0 )
            {
              v18 = -v18;
            }
            if ( *(_DWORD *)(v21 + 60) - v20 >= v18 )
            {
              v22 = v113.m128i_i32[0] + v19 - *((_DWORD *)this + 32);
              *((_DWORD *)this + 43) = v113.m128i_i32[1] + v20 - *((_DWORD *)this + 33);
              *((_DWORD *)this + 42) = v22;
LABEL_26:
              if ( (*((_DWORD *)*a2 + 9) & 0xE0) != 0 )
              {
                v23 = (struct ECLIPOBJ *)(unsigned __int8)*((_DWORD *)this + 48);
                if ( ((gajRop3[*((unsigned __int8 *)this + 193)] | gajRop3[(_QWORD)v23]) & 0xE8) == 0
                  || (v24 = *((_QWORD *)this + 10)) != 0 && (*(_DWORD *)(v24 + 120) & 0x100) == 0 )
                {
                  v110 = v113;
                  XDCOBJ::vAccumulateTight((XDCOBJ *)a2, v23, &v110);
                }
              }
              ++*(_DWORD *)(*((_QWORD *)this + 6) + 92LL);
              v25 = (SURFACE *)*((_QWORD *)this + 6);
              v26 = SURFACE::pfnBitBlt(v25);
              v27 = *((_DWORD *)this + 48);
              v28 = *((_QWORD *)this + 10);
              v29 = v26;
              v30 = BLTRECORD::pSurfMskOut(this);
              v109 = v27;
              v108 = (char *)this + 184;
              v107 = v28;
              v106 = (char *)this + 168;
              v105 = 0LL;
              v104 = (__m128i *)((char *)this + 128);
              v31 = ((unsigned __int64)v30 + 24) & -(__int64)(v30 != 0LL);
              v32 = v29;
              v33 = ((unsigned __int64)v25 + 24) & -(__int64)(v25 != 0LL);
              v34 = 0LL;
              return ((__int64 (__fastcall *)(__int64, __int64, __int64, _BYTE *, _QWORD, __m128i *, char *, char *, __int64, char *, int))v32)(
                       v33,
                       v34,
                       v31,
                       v112,
                       0LL,
                       v104,
                       v105,
                       v106,
                       v107,
                       v108,
                       v109);
            }
          }
        }
      }
LABEL_34:
      EngSetLastError(0x57u);
      return 0LL;
    }
    return 1LL;
  }
  v35 = (__int32 *)((char *)this + 160);
  v36 = *((_DWORD *)this + 40);
  v37 = (int *)((char *)this + 152);
  v38 = *((_DWORD *)this + 41);
  if ( v36 >= *((_DWORD *)this + 38) )
  {
    v36 = *((_DWORD *)this + 38);
  }
  *v35 = v36;
  if ( v38 >= *((_DWORD *)this + 39) )
  {
    v38 = *((_DWORD *)this + 39);
  }
  *((_DWORD *)this + 41) = v38;
  if ( *v37 > v36 )
  {
    v39 = *((_DWORD *)this + 42);
    *((_DWORD *)this + 42) = *((_DWORD *)this + 44);
    *((_DWORD *)this + 44) = v39;
  }
  if ( *((_DWORD *)this + 39) > *((_DWORD *)this + 41) )
  {
    v40 = *((_DWORD *)this + 43);
    *((_DWORD *)this + 43) = *((_DWORD *)this + 45);
    *((_DWORD *)this + 45) = v40;
  }
  v41 = BLTRECORD::PROXYDCOBJ::pSurfaceEff(a3);
  if ( v41 != BLTRECORD::PROXYDCOBJ::pSurfaceEff((BLTRECORD::PROXYDCOBJ *)a2) )
  {
    v74 = *((_DWORD *)*a2 + 9);
    if ( (v74 & 0x200) == 0 || !v13 || (v75 = 1, !_bittest((const signed __int32 *)(v13 + 40), 0x11u)) )
    {
      v75 = 0;
    }
    if ( *((_QWORD *)*a2 + 6) != *(_QWORD *)(*(_QWORD *)a3 + 48LL)
      && (v74 & 0x4000) == 0
      && !_bittest((const signed __int32 *)(*(_QWORD *)a3 + 36LL), 0xEu)
      && !v75
      && (*((_WORD *)BLTRECORD::PROXYDCOBJ::pSurfaceEff((BLTRECORD::PROXYDCOBJ *)a2) + 50)
       || *((_QWORD *)BLTRECORD::PROXYDCOBJ::pSurfaceEff((BLTRECORD::PROXYDCOBJ *)a2) + 3))
      && (*((_WORD *)BLTRECORD::PROXYDCOBJ::pSurfaceEff(a3) + 50)
       || *((_QWORD *)BLTRECORD::PROXYDCOBJ::pSurfaceEff(a3) + 3)) )
    {
      goto LABEL_34;
    }
    v76 = *((_QWORD *)this + 7);
    v77 = 0;
    v78 = 0;
    v79 = *(_QWORD *)(v76 + 48);
    if ( v79 && v76 == *(_QWORD *)(v79 + 2544) && _bittest((const signed __int32 *)(v79 + 40), 0x11u) )
    {
      v77 = *(_DWORD *)(v79 + 2576);
      v78 = *(_DWORD *)(v79 + 2580);
    }
    v80 = *((_DWORD *)this + 32)
        - *(_DWORD *)(*(_QWORD *)a3 + 8LL * (*(_DWORD *)(*(_QWORD *)a3 + 40LL) & 1) + 1016)
        - *v35;
    *v37 = v80;
    v81 = *((_DWORD *)this + 33)
        - *(_DWORD *)(*(_QWORD *)a3 + 8LL * (*(_DWORD *)(*(_QWORD *)a3 + 40LL) & 1) + 1020)
        - *((_DWORD *)this + 41);
    v111.m128i_i32[0] = v77 + v80;
    *((_DWORD *)this + 39) = v81;
    v82 = *((_QWORD *)this + 7);
    v111.m128i_i32[1] = v81 + v78;
    v111.m128i_i32[2] = v80 + v77 + *(_DWORD *)(v82 + 56);
    v111.m128i_i32[3] = v78 + v81 + *(_DWORD *)(v82 + 60);
    ERECTL::operator*=(v111.m128i_i32, (int *)this + 32);
    v83 = XDCOBJ::prgnEffRao(a2);
    ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v114, v83, (struct ERECTL *)&v111, 0LL);
    v84 = (__m128i)v115[0];
    v111 = (__m128i)v115[0];
    if ( ERECTL::bEmpty((ERECTL *)&v111) )
    {
      return 1LL;
    }
    v85 = BLTRECORD::pSurfMskOut(this);
    v86 = _mm_cvtsi128_si32(v84);
    v87 = _mm_cvtsi128_si32(_mm_srli_si128(v84, 4));
    if ( v85 )
    {
      v88 = *((_DWORD *)this + 42);
      if ( v88 < 0 )
      {
        goto LABEL_34;
      }
      v89 = *((_DWORD *)this + 43);
      if ( v89 < 0 )
      {
        goto LABEL_34;
      }
      v90 = *((_QWORD *)this + 8);
      if ( *(_DWORD *)(v90 + 56) - v88 < *((_DWORD *)this + 34) - *((_DWORD *)this + 32) )
      {
        goto LABEL_34;
      }
      v91 = *((_DWORD *)this + 33);
      if ( *(_DWORD *)(v90 + 60) - v89 < *((_DWORD *)this + 35) - v91 )
      {
        goto LABEL_34;
      }
      *((_DWORD *)this + 42) = v86 + v88 - *((_DWORD *)this + 32);
      *((_DWORD *)this + 43) = v87 + v89 - v91;
    }
    *v35 = v86 - *v37;
    *((_DWORD *)this + 41) = v87 - *((_DWORD *)this + 39);
    if ( (*((_DWORD *)*a2 + 9) & 0xE0) != 0 )
    {
      v92 = (struct ECLIPOBJ *)(unsigned __int8)*((_DWORD *)this + 48);
      if ( ((gajRop3[*((unsigned __int8 *)this + 193)] | gajRop3[(_QWORD)v92]) & 0xE8) == 0
        || (v93 = *((_QWORD *)this + 10)) != 0 && (*(_DWORD *)(v93 + 120) & 0x100) == 0 )
      {
        v110 = v84;
        XDCOBJ::vAccumulateTight((XDCOBJ *)a2, v92, &v110);
      }
    }
    if ( (*(_DWORD *)(*(_QWORD *)a3 + 36LL) & 1) != 0 )
    {
      ERECTL::bOffsetSubtract((ERECTL *)&v111, (const struct _POINTL *)this + 19, 0);
    }
    ++*(_DWORD *)(*((_QWORD *)this + 6) + 92LL);
    v94 = *((_DWORD *)this + 48);
    v95 = *((_QWORD *)this + 6);
    if ( v94 != 52428 )
    {
      v99 = SURFACE::pfnBitBlt(*((SURFACE **)this + 6));
      v100 = *((_QWORD *)this + 9);
      v101 = v99;
      v102 = BLTRECORD::pSurfMskOut(this);
      return ((__int64 (__fastcall *)(__int64, __int64, unsigned __int64, _BYTE *, __int64, _OWORD *, char *, char *, __int64, char *, int))v101)(
               (v95 + 24) & -(__int64)(v95 != 0),
               (*((_QWORD *)this + 7) + 24LL) & -(__int64)(*((_QWORD *)this + 7) != 0LL),
               ((unsigned __int64)v102 + 24) & -(__int64)(v102 != 0LL),
               v114,
               v100,
               v115,
               (char *)this + 160,
               (char *)this + 168,
               v103,
               (char *)this + 184,
               v94);
    }
    if ( (*(_DWORD *)(v95 + 112) & 0x400) != 0 )
    {
      v65 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v13 + 2832);
    }
    else
    {
      v65 = EngCopyBits;
    }
    v96 = *((_QWORD *)this + 7);
    v70 = *((_QWORD *)this + 9);
    v97 = v96 + 24;
    v98 = v96 != 0;
    v69 = (__m128i *)v115;
    v67 = v97 & -(__int64)v98;
    v68 = (v95 + 24) & -(__int64)(v95 != 0);
    v66 = v114;
    return ((__int64 (__fastcall *)(__int64, __int64, _BYTE *, __int64, __m128i *, char *))v65)(
             v68,
             v67,
             v66,
             v70,
             v69,
             (char *)this + 160);
  }
  v42 = *((_QWORD *)this + 7);
  v43 = 0;
  v44 = 0;
  v45 = *(_QWORD *)(v42 + 48);
  if ( v45 && v42 == *(_QWORD *)(v45 + 2544) && _bittest((const signed __int32 *)(v45 + 40), 0x11u) )
  {
    v43 = *(_DWORD *)(v45 + 2576);
    v44 = *(_DWORD *)(v45 + 2580);
  }
  v46 = *((_DWORD *)this + 32)
      - *(_DWORD *)(*(_QWORD *)a3 + 8LL * (*(_DWORD *)(*(_QWORD *)a3 + 40LL) & 1) + 1016)
      - *v35;
  *v37 = v46;
  v47 = *((_DWORD *)this + 33)
      - *(_DWORD *)(*(_QWORD *)a3 + 8LL * (*(_DWORD *)(*(_QWORD *)a3 + 40LL) & 1) + 1020)
      - *((_DWORD *)this + 41);
  v111.m128i_i32[0] = v46 + v43;
  *((_DWORD *)this + 39) = v47;
  v48 = *((_QWORD *)this + 6);
  v111.m128i_i32[1] = v47 + v44;
  v111.m128i_i32[2] = v43 + v46 + *(_DWORD *)(v48 + 56);
  v111.m128i_i32[3] = v44 + v47 + *(_DWORD *)(v48 + 60);
  ERECTL::operator*=(v111.m128i_i32, (int *)this + 32);
  v49 = XDCOBJ::prgnEffRao(a2);
  ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v112, v49, (struct ERECTL *)&v111, 0LL);
  v50 = v113;
  v111 = v113;
  if ( ERECTL::bEmpty((ERECTL *)&v111) )
  {
    return 1LL;
  }
  if ( BLTRECORD::pSurfMskOut(this) )
  {
    v51 = *((_DWORD *)this + 42);
    if ( v51 < 0 )
    {
      goto LABEL_34;
    }
    v52 = *((_DWORD *)this + 43);
    if ( v52 < 0 )
    {
      goto LABEL_34;
    }
    v53 = *((_QWORD *)this + 8);
    v54 = *((_DWORD *)this + 32);
    if ( *(_DWORD *)(v53 + 56) - v51 < *((_DWORD *)this + 34) - v54 )
    {
      goto LABEL_34;
    }
    v55 = *((_DWORD *)this + 33);
    if ( *(_DWORD *)(v53 + 60) - v52 < *((_DWORD *)this + 35) - v55 )
    {
      goto LABEL_34;
    }
    *((_DWORD *)this + 42) = _mm_cvtsi128_si32(v50) + v51 - v54;
    *((_DWORD *)this + 43) = _mm_cvtsi128_si32(_mm_srli_si128(v50, 4)) + v52 - v55;
  }
  if ( (*((_DWORD *)*a2 + 9) & 0xE0) != 0 )
  {
    v56 = (struct ECLIPOBJ *)(unsigned __int8)*((_DWORD *)this + 48);
    if ( ((gajRop3[*((unsigned __int8 *)this + 193)] | gajRop3[(_QWORD)v56]) & 0xE8) == 0
      || (v57 = *((_QWORD *)this + 10)) != 0 && (*(_DWORD *)(v57 + 120) & 0x100) == 0 )
    {
      v110 = v50;
      XDCOBJ::vAccumulateTight((XDCOBJ *)a2, v56, &v110);
    }
  }
  v58 = v111.m128i_i32[0];
  v59 = v111.m128i_i32[0] - *v37;
  v60 = v111.m128i_i32[1];
  v61 = v111.m128i_i32[1];
  *v35 = v59;
  v62 = v61 - *((_DWORD *)this + 39);
  *((_DWORD *)this + 41) = v62;
  if ( v59 >= v58 )
  {
    v111.m128i_i32[2] += v59 - v58;
  }
  else
  {
    v111.m128i_i32[0] = v59;
  }
  if ( v62 >= v60 )
  {
    v111.m128i_i32[3] += v62 - v60;
  }
  else
  {
    v111.m128i_i32[1] = v62;
  }
  ++*(_DWORD *)(*((_QWORD *)this + 6) + 92LL);
  v63 = *((_DWORD *)this + 48);
  v64 = *((_QWORD *)this + 6);
  if ( v63 == 52428 )
  {
    if ( (*(_DWORD *)(v64 + 112) & 0x400) != 0 )
    {
      v65 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v13 + 2832);
    }
    else
    {
      v65 = EngCopyBits;
    }
    v66 = v112;
    v67 = (*((_QWORD *)this + 7) + 24LL) & -(__int64)(*((_QWORD *)this + 7) != 0LL);
    v68 = (v64 + 24) & -(__int64)(v64 != 0);
    v69 = &v113;
    v70 = 0LL;
    return ((__int64 (__fastcall *)(__int64, __int64, _BYTE *, __int64, __m128i *, char *))v65)(
             v68,
             v67,
             v66,
             v70,
             v69,
             (char *)this + 160);
  }
  v71 = SURFACE::pfnBitBlt(*((SURFACE **)this + 6));
  v72 = BLTRECORD::pSurfMskOut(this);
  v109 = v63;
  v108 = (char *)this + 184;
  v107 = v73;
  v106 = (char *)this + 168;
  v105 = (char *)this + 160;
  v31 = ((unsigned __int64)v72 + 24) & -(__int64)(v72 != 0LL);
  v34 = (*((_QWORD *)this + 7) + 24LL) & -(__int64)(*((_QWORD *)this + 7) != 0LL);
  v33 = (v64 + 24) & -(__int64)(v64 != 0);
  v104 = &v113;
  v32 = v71;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _BYTE *, _QWORD, __m128i *, char *, char *, __int64, char *, int))v32)(
           v33,
           v34,
           v31,
           v112,
           0LL,
           v104,
           v105,
           v106,
           v107,
           v108,
           v109);
}
