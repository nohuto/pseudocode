/*
 * XREFs of ?GrepSetDIBitsToDeviceInternalImpl@@YAHAEAVXDCOBJ@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 * Callers:
 *     ?GrepSetDIBits@@YAHAEAVOPTAPIDCOBJ@@PEAUHBITMAP__@@IIAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@IIPEAX@Z
 *     ?GreSetDIBitsToDeviceInternalImpl@@YAHPEAUHDC__@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bClipSrcDstRectsAndValidate@@YA_NPEAU_SURFOBJ@@0PEAVXDCOBJ@@1PEAU_CLIPOBJ@@PEAU_RECTL@@3@Z
 *     ?bDpiScaleTransform@DC@@QEBAHXZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bIsCMYKColor@DC@@QEBAHXZ
 *     ?bMakeXlate@EXLATEOBJ@@QEAAHPEBGVXEPALOBJ@@PEAVSURFACE@@KK@Z
 *     ?bSupportsPassthroughImage@XDCOBJ@@QEAAHK@Z
 *     ?CreateXlateObject@@YAPEAVXLATE@@PEAXJVXEPALOBJ@@111KKKK@Z
 *     ?MulCopyBits@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?SpCopyBits@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vGetEntriesFrom@XEPALOBJ@@QEAAXV1@0PEAGK@Z
 *     ?vScale@EPOINTL@@QEAAXAEBVPOINTFL@@@Z
 *     ?vScale@ERECTL@@QEAAXAEBVPOINTFL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bCvtPts1
 *     EngCopyBits
 *     memmove
 */

__int64 __fastcall GrepSetDIBitsToDeviceInternalImpl(
        XDCOBJ *a1,
        LONG a2,
        LONG top,
        int a4,
        int a5,
        LONG a6,
        int a7,
        int a8,
        unsigned int a9,
        _QWORD *a10,
        unsigned int *a11,
        unsigned int a12,
        unsigned int a13,
        int a14,
        POINTL a15)
{
  int left; // edi
  int v16; // r14d
  __int64 v18; // r11
  __int64 v19; // rax
  unsigned int v20; // r10d
  unsigned int v21; // r13d
  __int64 v22; // rsi
  int v23; // r8d
  unsigned int v24; // ecx
  __int64 v25; // r9
  unsigned int v26; // eax
  unsigned int v27; // r12d
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rdx
  unsigned int v30; // r9d
  unsigned __int64 v31; // rdx
  ULONG v32; // ecx
  unsigned int v34; // ecx
  bool v35; // zf
  __int64 v36; // rsi
  unsigned int v37; // r13d
  __int64 v38; // rax
  XDCOBJ *v39; // rbx
  int v40; // eax
  int v41; // edx
  _DWORD *v42; // r8
  int v43; // ecx
  LONG v44; // ecx
  LONG v45; // eax
  _DWORD *v46; // rax
  int v47; // ecx
  __int64 v48; // rdx
  XLATE *v49; // rbx
  __int64 v50; // r15
  POINTL v51; // rax
  __int64 v52; // rdi
  int IsPalDefault; // eax
  _QWORD *v54; // r8
  int v55; // r13d
  __int64 v56; // r8
  XLATE *XlateObject; // rax
  _DWORD *v58; // rcx
  unsigned int v59; // eax
  unsigned int v60; // r8d
  XDCOBJ *v61; // rsi
  int v62; // eax
  __int64 v63; // rax
  int v64; // ecx
  int v65; // ecx
  __int64 (__fastcall *v66)(struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *); // r10
  struct _SURFOBJ *v67; // rcx
  struct _SURFOBJ *v68; // rdx
  int v69; // eax
  Gre::Base *v70; // rcx
  int v71; // eax
  DC **v72; // r13
  __int64 v73; // r11
  __int64 v74; // r10
  __int64 v75; // rsi
  unsigned int v76; // edx
  _BYTE *v77; // rcx
  char *v78; // rdx
  char v79; // al
  __int64 v80; // rdi
  LONG v81; // edx
  int right; // ecx
  int v83; // r9d
  int bottom; // r8d
  __int64 v85; // rdi
  LONG v86; // eax
  LONG v87; // r11d
  LONG v88; // r10d
  LONG v89; // r12d
  LONG v90; // r13d
  LONG v91; // esi
  __int64 v92; // r13
  int v93; // eax
  int v94; // r10d
  int v95; // r11d
  int v96; // esi
  LONG v97; // esi
  LONG v98; // ecx
  LONG v99; // edx
  LONG v100; // r13d
  int v101; // eax
  struct REGION *v102; // rax
  struct ECLIPOBJ *v103; // rdx
  XDCOBJ *v104; // r10
  LONG v105; // esi
  int v106; // r9d
  int v107; // r11d
  RECTL v108; // xmm1
  LONG v109; // r8d
  __int64 v110; // rdx
  LONG v111; // r12d
  __int64 v112; // rax
  __int64 v113; // rax
  __int64 v114; // rax
  __int64 v115; // rax
  int v116; // ecx
  int v117; // ecx
  LONG v118; // r10d
  int v119; // eax
  int v120; // r8d
  int v121; // esi
  __m128i v122; // xmm0
  bool v123; // cc
  __m128i v124; // xmm1
  LONG v125; // ecx
  int v126; // eax
  int v127; // r11d
  int v128; // eax
  LONG v129; // eax
  LONG v130; // r8d
  LONG v131; // r9d
  LONG v132; // ecx
  struct _RECTL v133; // xmm3
  LONG v134; // eax
  LONG v135; // ecx
  RECTL v136; // xmm0
  __int64 v137; // rax
  int v138; // eax
  unsigned int v139; // ecx
  struct REGION *v140; // rax
  struct ECLIPOBJ *v141; // rdx
  __int64 v142; // rax
  __int16 v143; // r8
  __int64 v144; // r9
  __int64 v145; // r8
  int v146; // eax
  _DWORD *v147; // rax
  _QWORD *v148; // rax
  _DWORD *v149; // rax
  float v150; // xmm2_4
  RECTL *prclDest; // [rsp+20h] [rbp-E0h]
  RECTL *prclDesta; // [rsp+20h] [rbp-E0h]
  POINTL *pptlSrc; // [rsp+28h] [rbp-D8h]
  POINTL *pptlSrca; // [rsp+28h] [rbp-D8h]
  struct _RECTL *v155; // [rsp+30h] [rbp-D0h]
  struct _RECTL *v156; // [rsp+30h] [rbp-D0h]
  __int64 v157; // [rsp+38h] [rbp-C8h]
  __int64 v158; // [rsp+40h] [rbp-C0h]
  __int64 v159; // [rsp+48h] [rbp-B8h]
  __int64 v160; // [rsp+50h] [rbp-B0h]
  unsigned int v161; // [rsp+60h] [rbp-A0h]
  unsigned int v162; // [rsp+64h] [rbp-9Ch]
  int v163; // [rsp+68h] [rbp-98h]
  XLATEOBJ *pxlo; // [rsp+70h] [rbp-90h]
  LONG v166; // [rsp+80h] [rbp-80h]
  int v167; // [rsp+90h] [rbp-70h]
  LONG v168; // [rsp+90h] [rbp-70h]
  int v169; // [rsp+90h] [rbp-70h]
  unsigned int v170; // [rsp+94h] [rbp-6Ch]
  int v171; // [rsp+94h] [rbp-6Ch]
  LONG v172; // [rsp+94h] [rbp-6Ch]
  int v173; // [rsp+98h] [rbp-68h]
  int v174; // [rsp+9Ch] [rbp-64h]
  int v175; // [rsp+A0h] [rbp-60h]
  LONG v176; // [rsp+A0h] [rbp-60h]
  POINTL v177; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v178; // [rsp+B0h] [rbp-50h]
  unsigned int v179; // [rsp+B4h] [rbp-4Ch]
  unsigned int v180; // [rsp+B8h] [rbp-48h]
  unsigned int v181; // [rsp+BCh] [rbp-44h]
  RECTL v182; // [rsp+C0h] [rbp-40h] BYREF
  int v183; // [rsp+D0h] [rbp-30h]
  void *Src; // [rsp+D8h] [rbp-28h] BYREF
  struct _RECTL v185; // [rsp+E0h] [rbp-20h] BYREF
  XDCOBJ *v186; // [rsp+F0h] [rbp-10h]
  __int64 v187; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v188; // [rsp+100h] [rbp+0h]
  __int64 v189; // [rsp+108h] [rbp+8h]
  __int64 v190; // [rsp+110h] [rbp+10h]
  unsigned int v191; // [rsp+118h] [rbp+18h]
  __int64 v192; // [rsp+120h] [rbp+20h] BYREF
  int v193; // [rsp+128h] [rbp+28h]
  __int64 v194; // [rsp+130h] [rbp+30h] BYREF
  char v195; // [rsp+138h] [rbp+38h]
  int v196; // [rsp+13Ch] [rbp+3Ch]
  XLATE *v197; // [rsp+140h] [rbp+40h] BYREF
  _QWORD *v198; // [rsp+148h] [rbp+48h] BYREF
  unsigned __int64 v199; // [rsp+150h] [rbp+50h] BYREF
  int v200; // [rsp+158h] [rbp+58h]
  int v201; // [rsp+15Ch] [rbp+5Ch]
  struct _RECTL v202; // [rsp+160h] [rbp+60h] BYREF
  int v203; // [rsp+170h] [rbp+70h] BYREF
  LONG v204; // [rsp+174h] [rbp+74h]
  int v205; // [rsp+178h] [rbp+78h] BYREF
  int v206; // [rsp+17Ch] [rbp+7Ch]
  __int64 v207; // [rsp+180h] [rbp+80h] BYREF
  __int64 v208; // [rsp+188h] [rbp+88h]
  __int64 v209; // [rsp+190h] [rbp+90h] BYREF
  __m128i v210; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v211; // [rsp+1B0h] [rbp+B0h] BYREF
  __m128i rclBounds; // [rsp+1B8h] [rbp+B8h] BYREF
  _BYTE v213[144]; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _RECTL v214; // [rsp+260h] [rbp+160h] BYREF
  RECTL v215; // [rsp+270h] [rbp+170h] BYREF
  CLIPOBJ pco; // [rsp+280h] [rbp+180h] BYREF
  __int64 v217; // [rsp+2B8h] [rbp+1B8h]
  __int64 v218; // [rsp+2D0h] [rbp+1D0h]
  int v219; // [rsp+2D8h] [rbp+1D8h]
  int v220; // [rsp+300h] [rbp+200h]
  __int64 v221; // [rsp+310h] [rbp+210h]
  _BYTE v222[4]; // [rsp+320h] [rbp+220h] BYREF
  __m128i v223[3]; // [rsp+324h] [rbp+224h] BYREF
  __int64 v224; // [rsp+358h] [rbp+258h]
  __int64 v225; // [rsp+370h] [rbp+270h]
  int v226; // [rsp+378h] [rbp+278h]
  int v227; // [rsp+3A0h] [rbp+2A0h]
  __int64 v228; // [rsp+3B0h] [rbp+2B0h]
  unsigned int v229; // [rsp+470h] [rbp+370h]

  v186 = a1;
  left = a2;
  v16 = 1;
  v18 = *(_QWORD *)a1;
  v177 = a15;
  v19 = *(_QWORD *)(v18 + 976);
  v183 = a4;
  *(_QWORD *)&v185.left = a10;
  if ( (*(_DWORD *)(v19 + 108) & 1) != 0 )
  {
    left = a4 + a2 - 1;
  }
  v20 = 0;
  v207 = 0LL;
  if ( !a11 )
  {
    goto LABEL_144;
  }
  if ( !*a10 )
  {
    goto LABEL_144;
  }
  v21 = a12;
  if ( a12 > 2 )
  {
    goto LABEL_144;
  }
  if ( a13 < 0x28 )
  {
    goto LABEL_144;
  }
  v22 = *a11;
  if ( (unsigned int)v22 < 0x28 )
  {
    goto LABEL_144;
  }
  v174 = a11[1];
  if ( v174 <= 0 )
  {
    goto LABEL_144;
  }
  v23 = a11[2];
  v173 = v23;
  if ( !v23 )
  {
    goto LABEL_144;
  }
  v24 = a11[4];
  v25 = *((unsigned __int16 *)a11 + 7);
  v170 = a11[8];
  Src = (char *)a11 + v22;
  v187 = 0LL;
  v188 = 0LL;
  v190 = 0LL;
  v189 = 0LL;
  v181 = v24;
  if ( v23 < 0 )
  {
    LODWORD(v190) = 1;
    if ( v24 > 0xC )
    {
      goto LABEL_144;
    }
    v138 = 7225;
    if ( !_bittest(&v138, v24) )
    {
      goto LABEL_144;
    }
    v23 = -v23;
    v173 = v23;
  }
  v180 = 0;
  v179 = 0;
  v178 = 0;
  v167 = 0;
  v208 = 24LL;
  if ( v24 == 3 )
  {
    if ( a13 < 0x34 )
    {
      goto LABEL_144;
    }
    v59 = 0;
    if ( a12 != 1 )
    {
      v59 = a12;
    }
    a12 = v59;
    v21 = v59;
    if ( (_DWORD)v25 == 16 )
    {
      LODWORD(v187) = 4;
    }
    else
    {
      if ( (_DWORD)v25 != 32 )
      {
        goto LABEL_144;
      }
      LODWORD(v187) = 6;
    }
    v163 = 512;
    v27 = 2;
    v180 = a11[10];
    v179 = a11[11];
    v178 = a11[12];
    Src = a11 + 10;
    goto LABEL_97;
  }
  if ( v24 )
  {
    if ( v24 != 10 )
    {
      if ( v24 != 2 )
      {
        if ( v24 != 12 )
        {
          if ( v24 != 1 )
          {
            if ( v24 != 11 )
            {
              if ( v24 == 4 )
              {
                LODWORD(v187) = 9;
              }
              else
              {
                if ( v24 != 5 )
                {
                  goto LABEL_144;
                }
                LODWORD(v187) = 10;
              }
              v30 = a9;
              v163 = 512;
              v27 = 8;
              v162 = 0;
              v161 = a9;
LABEL_36:
              LODWORD(v31) = a11[5];
              a8 = 0;
              goto LABEL_37;
            }
            if ( !(unsigned int)DC::bIsCMYKColor((DC *)v18) )
            {
              goto LABEL_144;
            }
            v23 = v173;
          }
          if ( (_DWORD)v25 != 8 )
          {
            goto LABEL_144;
          }
          v20 = 256;
          LODWORD(v187) = 8;
          v162 = 256;
LABEL_35:
          v167 = 1;
          v30 = v23;
          v161 = v23;
          v27 = 1;
          v163 = 1024;
          goto LABEL_36;
        }
        if ( !v18 || !(unsigned int)DC::bIsCMYKColor((DC *)v18) )
        {
          goto LABEL_144;
        }
        v23 = v173;
      }
      if ( (_DWORD)v25 != 4 )
      {
        goto LABEL_144;
      }
      LODWORD(v187) = 7;
      v20 = 16;
      v162 = 16;
      goto LABEL_35;
    }
    if ( !(unsigned int)DC::bIsCMYKColor((DC *)v18) )
    {
      goto LABEL_144;
    }
    switch ( (_DWORD)v25 )
    {
      case 1:
        goto LABEL_138;
      case 4:
        goto LABEL_254;
      case 8:
        goto LABEL_253;
    }
    if ( (_DWORD)v25 != 32 )
    {
      goto LABEL_144;
    }
    LODWORD(v187) = 6;
    v163 = 512;
    v27 = 16;
LABEL_97:
    v162 = v20;
    goto LABEL_22;
  }
  switch ( (_DWORD)v25 )
  {
    case 1:
LABEL_138:
      LODWORD(v187) = 1;
      v20 = 2;
LABEL_139:
      v27 = 1;
      v163 = 1024;
      goto LABEL_97;
    case 4:
LABEL_254:
      LODWORD(v187) = 2;
      v20 = 16;
      goto LABEL_139;
    case 8:
LABEL_253:
      LODWORD(v187) = 3;
      v20 = 256;
      goto LABEL_139;
  }
  v162 = 0;
  v26 = 0;
  if ( a12 != 1 )
  {
    v26 = a12;
  }
  a12 = v26;
  v21 = v26;
  v163 = 512;
  if ( (_DWORD)v25 == 16 )
  {
    LODWORD(v187) = 4;
    v27 = 2;
    v180 = 31744;
    v179 = 992;
    v178 = 31;
    goto LABEL_223;
  }
  if ( (_DWORD)v25 == 24 )
  {
    LODWORD(v187) = 5;
    v27 = 8;
LABEL_223:
    a12 = v26;
    goto LABEL_22;
  }
  if ( (_DWORD)v25 != 32 )
  {
LABEL_144:
    v32 = 87;
    goto LABEL_28;
  }
  LODWORD(v187) = 6;
  v27 = 8;
LABEL_22:
  v28 = v25 * (unsigned int)v174;
  if ( v28 > 0xFFFFFFFF )
  {
    goto LABEL_27;
  }
  v29 = (unsigned int)(v28 + 31);
  if ( (unsigned int)v29 < (unsigned int)v28 )
  {
    goto LABEL_27;
  }
  v30 = a9;
  v161 = a9;
  v31 = a9 * ((v29 >> 3) & 0x1FFFFFFC);
  if ( v31 > 0xFFFFFFFF )
  {
    HIDWORD(v188) = -1;
LABEL_27:
    v32 = 534;
LABEL_28:
    EngSetLastError(v32);
    return 0LL;
  }
LABEL_37:
  v229 = a13 - v22;
  HIDWORD(v188) = v31;
  if ( v170 )
  {
    v60 = v20;
    if ( v170 <= v20 )
    {
      v60 = v170;
    }
    v191 = v60;
  }
  else
  {
    v191 = v20;
  }
  if ( *(_QWORD *)(*(_QWORD *)&v185.left + 8LL) - *(_QWORD *)(*(_QWORD *)&v185.left + 16LL) < (unsigned __int64)(unsigned int)v31 )
  {
    goto LABEL_144;
  }
  v34 = v173;
  HIDWORD(v187) = v174;
  if ( v181 - 4 > 1 )
  {
    v34 = v30;
  }
  LODWORD(v188) = v34;
  v35 = (*(_DWORD *)(v18 + 36) & 0x10000) == 0;
  *(_QWORD *)&v214.left = *((_QWORD *)v186 + 2);
  if ( !v35 )
  {
    goto LABEL_144;
  }
  v36 = *(_QWORD *)(v18 + 48);
  v203 = left;
  v204 = top;
  if ( v181 - 4 <= 1 && (!(unsigned int)XDCOBJ::bSupportsPassthroughImage(v186, v181) || v21 || *(_QWORD *)&v177) )
  {
    v37 = 0;
    v161 = 0;
  }
  else
  {
    v37 = v161;
  }
  if ( a14 )
  {
    DC::QuickInitXform(v18, (__int64)&v209, 516LL);
    v38 = v209;
    if ( (*(_BYTE *)(v209 + 32) & 0x43) != 0x43 )
    {
      bCvtPts1(v209, (__int64)&v203, 1LL);
      v38 = v209;
      top = v204;
      left = v203;
    }
    if ( v37 && a11[4] - 4 <= 1 )
    {
      v37 &= -((*(_BYTE *)(v38 + 32) & 1) != 0);
      v161 = v37;
    }
  }
  v39 = v186;
  v40 = v183;
  v41 = a5;
  v205 = v183;
  v42 = *(_DWORD **)v186;
  v206 = a5;
  v43 = v42[130];
  if ( (v43 & 1) != 0 && (v43 & 2) == 0 )
  {
    v211 = *(_QWORD *)(v42 + 131);
    EPOINTL::vScale((EPOINTL *)&v205, (const struct POINTFL *)&v211);
    v41 = v206;
    v40 = v205;
  }
  v44 = v40 + left;
  v215.left = left;
  v215.top = top;
  v45 = v41 + top;
  v215.bottom = v41 + top;
  v215.right = v44;
  if ( left > v44 )
  {
    v215.right = left;
    left = v44;
    v215.left = v44;
  }
  if ( top > v45 )
  {
    v215.bottom = top;
    top += v41;
    v215.top = v45;
  }
  if ( top == v215.bottom || left == v215.right || !v37 )
  {
    return v37;
  }
  v46 = *(_DWORD **)v186;
  v47 = *(_DWORD *)(*(_QWORD *)v186 + 36LL);
  if ( (v47 & 0xE0) != 0 )
  {
    if ( (v47 & 0x20) != 0 )
    {
      if ( left < v46[266] )
      {
        v46[266] = left;
        top = v215.top;
        left = v215.left;
      }
      if ( top < v46[267] )
      {
        v46[267] = top;
        top = v215.top;
        left = v215.left;
      }
      if ( v215.right > v46[268] )
      {
        v46[268] = v215.right;
        top = v215.top;
        left = v215.left;
      }
      if ( v215.bottom > v46[269] )
      {
        v46[269] = v215.bottom;
        top = v215.top;
        left = v215.left;
      }
    }
    v58 = *(_DWORD **)v39;
    if ( (*(_DWORD *)(*(_QWORD *)v39 + 36LL) & 0x80u) != 0 )
    {
      if ( left < v58[274] )
      {
        v58[274] = left;
        top = v215.top;
      }
      if ( top < v58[275] )
      {
        v58[275] = top;
      }
      if ( v215.right > v58[276] )
      {
        v58[276] = v215.right;
      }
      if ( v215.bottom > v58[277] )
      {
        v58[277] = v215.bottom;
      }
    }
  }
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v213);
  if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v213, (__int64)v39, 0LL) )
  {
    v48 = *(_QWORD *)v39;
    v49 = 0LL;
    v50 = *(_QWORD *)(v48 + 496);
    *(_QWORD *)&v182.left = v50;
    if ( v50 )
    {
      v51 = v177;
      if ( !*(_QWORD *)&v177 )
      {
        v51 = *(POINTL *)(*(_QWORD *)(v48 + 976) + 248LL);
        v177 = v51;
      }
      v175 = *(_DWORD *)(v48 + 120);
      if ( (v175 & 0x10000000) != 0 && (!*(_QWORD *)&v51 || v181 - 10 > 2) )
      {
        v175 = v175 & 0xFFFFFFF | 0x20000000;
      }
      v52 = *(_QWORD *)(v50 + 128);
      v193 = 0;
      v192 = 0LL;
      v198 = *(_QWORD **)(v48 + 88);
      IsPalDefault = XEPALOBJ::bIsPalDefault((__int64)&v198);
      v54 = v198;
      if ( !IsPalDefault )
      {
        *(_QWORD *)(v50 + 176) = *v198;
      }
      v55 = 1;
      v171 = 0;
      pxlo = 0LL;
      v197 = 0LL;
      if ( a12 )
      {
        if ( a12 == 1 )
        {
          if ( v229 >= 2 * (unsigned __int64)v191 )
          {
            if ( (unsigned int)EXLATEOBJ::bMakeXlate(&v197, (unsigned __int16 *)Src, (__int64)v54, v50, v191, v162) )
            {
              v49 = v197;
              pxlo = (XLATEOBJ *)v197;
              if ( *(_DWORD *)(*(_QWORD *)&v214.left + 3072LL) )
              {
                if ( (*(_DWORD *)(v36 + 40) & 1) != 0 )
                {
                  LODWORD(v158) = 1;
                  LODWORD(v157) = v163;
                  LODWORD(v155) = v178;
                  LODWORD(pptlSrca) = v179;
                  LODWORD(prclDest) = v180;
                  if ( (unsigned int)PALMEMOBJ::bCreatePalette(
                                       (__int64)&v192,
                                       v27,
                                       v162,
                                       0LL,
                                       (__int64)prclDest,
                                       (__int64)pptlSrca,
                                       (__int64)v155,
                                       v157,
                                       v158) )
                  {
                    v145 = *(_QWORD *)(v50 + 128);
                    if ( !v145 )
                    {
                      v145 = *(_QWORD *)(v36 + 1792);
                    }
                    XEPALOBJ::vGetEntriesFrom((__int64)&v192, (__int64)v198, v145, (__int64)Src, v191);
                    v171 = 1;
                  }
                }
              }
            }
            else
            {
              v55 = 0;
              v49 = v197;
            }
LABEL_103:
            v194 = 0LL;
            v195 = 0;
            v196 = 0;
            LODWORD(v160) = 0;
            LODWORD(v159) = 0;
            LODWORD(v158) = 1;
            LODWORD(v157) = 0;
            LODWORD(prclDest) = 0;
            SURFMEM::bCreateDIB(
              (__int64)&v194,
              (__int64)&v187,
              **(_QWORD **)&v185.left + *(_QWORD *)(*(_QWORD *)&v185.left + 16LL),
              0LL,
              (__int64)prclDest,
              0LL,
              0LL,
              v157,
              v158,
              v159,
              v160);
            if ( v55 && v194 )
            {
              *(_DWORD *)(v194 + 92) = 0;
              if ( (v213[24] & 1) != 0 )
              {
                v72 = (DC **)v186;
                v73 = *(_QWORD *)v186;
                v74 = *(_DWORD *)(*(_QWORD *)v186 + 40LL) & 1LL;
                v75 = *(int *)(*(_QWORD *)v186 + 8 * v74 + 1016);
                if ( (unsigned __int64)(v75 + v215.left + 0x80000000LL) <= 0xFFFFFFFF
                  && (unsigned __int64)(v75 + v215.right + 0x80000000LL) <= 0xFFFFFFFF )
                {
                  v80 = *(int *)(v73 + 8 * v74 + 1020);
                  if ( (unsigned __int64)(v80 + v215.top + 0x80000000LL) <= 0xFFFFFFFF
                    && (unsigned __int64)(v80 + v215.bottom + 0x80000000LL) <= 0xFFFFFFFF )
                  {
                    v81 = v75 + v215.left;
                    v215.left += v75;
                    right = *(_DWORD *)(v73 + 8 * v74 + 1016) + v215.right;
                    v215.right = right;
                    v83 = *(_DWORD *)(v73 + 8 * v74 + 1020) + v215.top;
                    v215.top = v83;
                    bottom = *(_DWORD *)(v73 + 8 * v74 + 1020) + v215.bottom;
                    v215.bottom = bottom;
                    if ( v171 )
                    {
                      v137 = v192;
                      if ( v192 )
                      {
                        INC_SHARE_REF_CNT(v192);
                        v137 = v192;
                      }
                      *(_QWORD *)(v194 + 128) = v137;
                      bottom = v215.bottom;
                      right = v215.right;
                      v83 = v215.top;
                      v81 = v215.left;
                    }
                    v85 = *(_QWORD *)(v50 + 48);
                    v86 = v173 - a5 - a7;
                    v87 = v173 - a7;
                    v214.left = a6;
                    v88 = v183 + a6;
                    v214.top = v86;
                    v214.right = v183 + a6;
                    v214.bottom = v173 - a7;
                    if ( v167 )
                    {
                      v140 = XDCOBJ::prgnEffRao(v72);
                      v227 = 1;
                      v224 = 0LL;
                      v225 = 0LL;
                      v226 = 0;
                      v228 = 0LL;
                      XCLIPOBJ::vSetup((__int64)v222, (__int64)v140, (__int64)&v215, 0LL);
                      if ( !ERECTL::bEmpty((ERECTL *)v223) )
                      {
                        if ( (*((_DWORD *)*v72 + 9) & 0xE0) != 0 )
                        {
                          v210 = v223[0];
                          XDCOBJ::vAccumulateTight((XDCOBJ *)v72, v141, &v210);
                        }
                        v142 = v194;
                        ++*(_DWORD *)(v50 + 92);
                        if ( bClipSrcDstRectsAndValidate(
                               (struct _SURFOBJ *)(v50 + 24),
                               (struct _SURFOBJ *)((v142 + 24) & -(__int64)(v142 != 0)),
                               (struct XDCOBJ *)v72,
                               0LL,
                               (struct _CLIPOBJ *)prclDesta,
                               &v215,
                               &v214) )
                        {
                          if ( (unsigned int)DC::bDpiScaleTransform(*v72) )
                          {
                            if ( (v143 & 2) != 0 )
                            {
                              (*(void (__fastcall **)(__int64, __int64, _QWORD, _BYTE *, XLATEOBJ *, __int64, __int64, RECTL *, struct _RECTL *, __int64, int))(v85 + 2840))(
                                v50 + 24,
                                (v194 + 24) & -(__int64)(v194 != 0),
                                0LL,
                                v222,
                                pxlo,
                                v144,
                                v144,
                                &v215,
                                &v214,
                                v144,
                                3);
                            }
                            else
                            {
                              ((void (__fastcall *)(__int64, __int64, _QWORD, _BYTE *, XLATEOBJ *, __int64, __int64, RECTL *, struct _RECTL *, __int64, int))EngStretchBlt)(
                                v50 + 24,
                                (v194 + 24) & -(__int64)(v194 != 0),
                                0LL,
                                v222,
                                pxlo,
                                v144,
                                v144,
                                &v215,
                                &v214,
                                v144,
                                3);
                            }
                          }
                          else
                          {
                            *(_QWORD *)&v185.left = *(_QWORD *)&v214.left;
                            if ( (v143 & 0x400) != 0 )
                            {
                              (*(void (__fastcall **)(__int64, __int64, _BYTE *, XLATEOBJ *, RECTL *, struct _RECTL *))(v85 + 2832))(
                                v50 + 24,
                                (v194 + 24) & -(__int64)(v194 != 0),
                                v222,
                                pxlo,
                                &v215,
                                &v185);
                            }
                            else
                            {
                              ((void (__fastcall *)(__int64, __int64, _BYTE *, XLATEOBJ *, RECTL *, struct _RECTL *))EngCopyBits)(
                                v50 + 24,
                                (v194 + 24) & -(__int64)(v194 != 0),
                                v222,
                                pxlo,
                                &v215,
                                &v185);
                            }
                          }
                        }
                      }
                    }
                    else
                    {
                      v89 = v173 - a8 - v161;
                      v90 = a6;
                      v202 = v214;
                      if ( a6 < 0 )
                      {
                        v90 = v207;
                      }
                      if ( v89 > v86 )
                      {
                        v86 = v173 - a8 - v161;
                      }
                      v214.left = v90;
                      v214.top = v86;
                      if ( v174 < v88 )
                      {
                        v88 = v174;
                      }
                      v214.right = v88;
                      if ( v173 - a8 < v87 )
                      {
                        v87 = v173 - a8;
                      }
                      v91 = v90;
                      v214.bottom = v87;
                      if ( v88 < v90 )
                      {
                        v214.left = v88;
                      }
                      else
                      {
                        if ( v87 < v86 )
                        {
                          v86 = v87;
                        }
                        v214.top = v86;
                        if ( v86 != v87 && v90 != v88 )
                        {
                          v92 = *(_QWORD *)v186;
                          v185 = v214;
                          v93 = v214.right - v202.right;
                          v94 = v214.top - v202.top;
                          v95 = v214.bottom - v202.bottom;
                          v166 = v91 - v202.left;
                          v185.left = v91 - v202.left;
                          v96 = *(_DWORD *)(v92 + 520);
                          v185.right = v214.right - v202.right;
                          v185.top = v214.top - v202.top;
                          v185.bottom = v214.bottom - v202.bottom;
                          if ( (v96 & 1) == 0 || (v96 & 2) != 0 )
                          {
                            v97 = v166;
                          }
                          else
                          {
                            v207 = *(_QWORD *)(v92 + 524);
                            ERECTL::vScale((ERECTL *)&v185, (const struct POINTFL *)&v207);
                            bottom = v215.bottom;
                            right = v215.right;
                            v83 = v215.top;
                            v81 = v215.left;
                            v95 = v185.bottom;
                            v93 = v185.right;
                            v94 = v185.top;
                            v97 = v185.left;
                          }
                          v98 = v93 + right;
                          v99 = v97 + v81;
                          v215.left = v99;
                          v215.right = v98;
                          v215.top = v94 + v83;
                          v215.bottom = v95 + bottom;
                          if ( v94 + v83 == v95 + bottom || v99 == v98 )
                          {
                            v101 = 1;
                            v100 = 0;
                          }
                          else
                          {
                            v100 = 0;
                            v101 = 0;
                          }
                          if ( !v101 )
                          {
                            v102 = XDCOBJ::prgnEffRao((DC **)v186);
                            v217 = 0LL;
                            v218 = 0LL;
                            v219 = 0;
                            v220 = 1;
                            v221 = 0LL;
                            XCLIPOBJ::vSetup((__int64)&pco, (__int64)v102, (__int64)&v215, 0LL);
                            if ( pco.rclBounds.left != pco.rclBounds.right && pco.rclBounds.top != pco.rclBounds.bottom )
                            {
                              v104 = v186;
                              if ( (*(_DWORD *)(*(_QWORD *)v186 + 36LL) & 0xE0) != 0 )
                              {
                                rclBounds = (__m128i)pco.rclBounds;
                                XDCOBJ::vAccumulateTight(v186, v103, &rclBounds);
                                v104 = v186;
                              }
                              if ( v181 - 4 <= 1 )
                              {
                                v105 = v173 - a8 - v161;
                                v214.bottom += v89 - v214.top;
                                v214.top = v105;
                              }
                              else
                              {
                                v214.bottom -= v89;
                                v105 = v214.top - v89;
                                v214.top -= v89;
                              }
                              ++*(_DWORD *)(v50 + 92);
                              v106 = 0;
                              v199 = 0LL;
                              v107 = 0;
                              v108 = v215;
                              v109 = v214.left;
                              v202 = v215;
                              v168 = v214.left;
                              if ( *(int *)(v50 + 112) < 0 )
                              {
                                v147 = *(_DWORD **)(v50 + 48);
                                if ( v147 )
                                {
                                  if ( (v147[10] & 0x20000) != 0 )
                                  {
                                    v106 = v147[644];
                                    v107 = v147[645];
                                    v199 = __PAIR64__(v107, v106);
                                  }
                                }
                              }
                              v110 = v194;
                              v200 = v106 + *(_DWORD *)(v50 + 56);
                              v111 = 0;
                              v201 = v107 + *(_DWORD *)(v50 + 60);
                              v112 = v194 + 112;
                              if ( !v194 )
                              {
                                v112 = 88LL;
                              }
                              if ( *(int *)v112 < 0 )
                              {
                                v148 = (_QWORD *)(v194 + 48);
                                if ( !v194 )
                                {
                                  v148 = (_QWORD *)v208;
                                }
                                v149 = (_DWORD *)*v148;
                                if ( v149 && (v149[10] & 0x20000) != 0 )
                                {
                                  v111 = v149[644];
                                  v100 = v149[645];
                                }
                              }
                              v113 = v194 + 56;
                              if ( !v194 )
                              {
                                v113 = 32LL;
                              }
                              v172 = v111 + *(_DWORD *)v113;
                              v114 = v194 + 60;
                              if ( !v194 )
                              {
                                v114 = 36LL;
                              }
                              v176 = v100 + *(_DWORD *)v114;
                              v115 = *(_QWORD *)v104;
                              v116 = *(_DWORD *)(*(_QWORD *)v104 + 520LL);
                              if ( (v116 & 1) != 0 && (v116 & 2) == 0 )
                              {
                                v208 = *(_QWORD *)(v115 + 524);
                                v150 = 1.0 / *(float *)(v115 + 528);
                                *(float *)&Src = 1.0 / *(float *)&v208;
                                *((float *)&Src + 1) = v150;
                                ERECTL::vScale((ERECTL *)&v199, (const struct POINTFL *)&Src);
                                ERECTL::vScale((ERECTL *)&v202, (const struct POINTFL *)&Src);
                                v110 = v194;
                                v107 = HIDWORD(v199);
                                v106 = v199;
                                v108 = v202;
                                v109 = v168;
                              }
                              v117 = _mm_cvtsi128_si32((__m128i)v108);
                              v182 = v108;
                              v118 = v108.top;
                              v119 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v108, 4));
                              v169 = v109 - v117;
                              v120 = v117;
                              v121 = v105 - v119;
                              v122 = _mm_srli_si128((__m128i)v108, 8);
                              v123 = v106 <= v117;
                              v124 = _mm_srli_si128((__m128i)v108, 12);
                              v125 = v182.bottom;
                              if ( !v123 )
                              {
                                v120 = v106;
                              }
                              v123 = v107 <= v119;
                              v126 = _mm_cvtsi128_si32(v122);
                              if ( !v123 )
                              {
                                v118 = v107;
                              }
                              v127 = v182.right;
                              v123 = v200 < v126;
                              v128 = _mm_cvtsi128_si32(v124);
                              if ( v123 )
                              {
                                v127 = v200;
                              }
                              v183 = v127;
                              if ( v201 < v128 )
                              {
                                v125 = v201;
                              }
                              if ( v127 < v120 )
                              {
                                v120 = v127;
                              }
                              else if ( v125 < v118 )
                              {
                                v118 = v125;
                              }
                              v129 = v118 + v121;
                              v130 = v169 + v120;
                              v131 = v169 + v183;
                              v132 = v121 + v125;
                              if ( v111 > v130 )
                              {
                                v130 = v111;
                              }
                              v182.left = v130;
                              if ( v100 > v129 )
                              {
                                v129 = v100;
                              }
                              v182.top = v129;
                              if ( v172 < v131 )
                              {
                                v131 = v172;
                              }
                              v182.right = v131;
                              if ( v176 < v132 )
                              {
                                v132 = v176;
                              }
                              v182.bottom = v132;
                              if ( v131 < v130 )
                              {
                                v130 = v131;
                                v182.left = v131;
                              }
                              else
                              {
                                if ( v132 < v129 )
                                {
                                  v129 = v132;
                                }
                                v182.top = v129;
                              }
                              v133 = v182;
                              v182.left = v130 - v169;
                              v134 = v129 - v121;
                              v182.right = v131 - v169;
                              v135 = v132 - v121;
                              v182.top = v134;
                              v182.bottom = v135;
                              v136 = v182;
                              v202 = v182;
                              v210 = (__m128i)v133;
                              if ( v130 - v169 < v131 - v169 && v134 < v135 )
                              {
                                v61 = v186;
                                v62 = *(_DWORD *)(*(_QWORD *)v186 + 520LL);
                                if ( (v62 & 1) != 0 && (v62 & 2) == 0 )
                                {
                                  *(_QWORD *)&v182.left = *(_QWORD *)(*(_QWORD *)v186 + 524LL);
                                  ERECTL::vScale((ERECTL *)&v202, (const struct POINTFL *)&v182);
                                  v110 = v194;
                                  v136 = v202;
                                }
                                v63 = *(_QWORD *)v61;
                                v214 = v133;
                                v215 = v136;
                                v64 = *(_DWORD *)(v63 + 520);
                                if ( (v64 & 1) == 0 || (v64 & 2) != 0 )
                                {
                                  v37 = 0;
                                  v16 = 0;
                                }
                                else
                                {
                                  v37 = 0;
                                }
                                v65 = *(_DWORD *)(v50 + 112);
                                if ( v16 )
                                {
                                  v69 = (v65 & 2) != 0
                                      ? (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, CLIPOBJ *, XLATEOBJ *, _QWORD, _QWORD, RECTL *, struct _RECTL *, _QWORD, int))(v85 + 2840))(
                                          v50 + 24,
                                          (v110 + 24) & -(__int64)(v110 != 0),
                                          0LL,
                                          &pco,
                                          pxlo,
                                          0LL,
                                          0LL,
                                          &v215,
                                          &v214,
                                          0LL,
                                          3)
                                      : ((__int64 (__fastcall *)(__int64, __int64, _QWORD, CLIPOBJ *, XLATEOBJ *, _QWORD, _QWORD, RECTL *, struct _RECTL *, _QWORD, int))EngStretchBlt)(
                                          v50 + 24,
                                          (v110 + 24) & -(__int64)(v110 != 0),
                                          0LL,
                                          &pco,
                                          pxlo,
                                          0LL,
                                          0LL,
                                          &v215,
                                          &v214,
                                          0LL,
                                          3);
                                }
                                else
                                {
                                  v177 = (POINTL)v210.m128i_i64[0];
                                  v66 = (v65 & 0x400) != 0
                                      ? *(__int64 (__fastcall **)(struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *))(v85 + 2832)
                                      : (__int64 (__fastcall *)(struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *))EngCopyBits;
                                  v67 = (struct _SURFOBJ *)(v50 + 24);
                                  v68 = (struct _SURFOBJ *)((v110 + 24) & -(__int64)(v110 != 0));
                                  if ( (char *)v66 == (char *)EngCopyBits )
                                  {
                                    v69 = EngCopyBits(v67, v68, &pco, pxlo, &v215, &v177);
                                  }
                                  else if ( v66 == SpCopyBits )
                                  {
                                    v69 = SpCopyBits(v67, v68, &pco, pxlo, &v215, &v177);
                                  }
                                  else
                                  {
                                    v69 = v66 == MulCopyBits
                                        ? MulCopyBits(v67, v68, &pco, pxlo, &v215, &v177)
                                        : ((__int64 (__fastcall *)(struct _SURFOBJ *, struct _SURFOBJ *, CLIPOBJ *, XLATEOBJ *))v66)(
                                            v67,
                                            v68,
                                            &pco,
                                            pxlo);
                                  }
                                }
                                if ( !v69 )
                                {
                                  goto LABEL_116;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              v37 = v161;
            }
            else
            {
              v37 = 0;
            }
LABEL_116:
            SURFMEM::~SURFMEM((__int64)&v194);
            if ( v49 )
            {
              v71 = *((_DWORD *)v49 + 9);
              if ( v71 >= 0 )
              {
                _InterlockedDecrement((volatile signed __int32 *)Gre::Base::Globals(v70) + 8 * *((int *)v49 + 9) + 1072);
              }
              else if ( v71 == -1 )
              {
                FreeThreadBufferWithTag((__int64)v49);
              }
            }
            PALMEMOBJ::~PALMEMOBJ((__int64)&v192);
            goto LABEL_121;
          }
        }
        else
        {
          v146 = *(_DWORD *)(v50 + 96);
          if ( v146 == (_DWORD)v187 || v146 == 2 && (_DWORD)v187 == 7 || v146 == 3 && (_DWORD)v187 == 8 )
          {
            pxlo = (XLATEOBJ *)(*(_QWORD *)&v214.left + 4552LL);
            goto LABEL_103;
          }
        }
      }
      else
      {
        LODWORD(v158) = 1;
        LODWORD(v157) = v163;
        LODWORD(v155) = v178;
        LODWORD(pptlSrc) = v179;
        LODWORD(prclDest) = v180;
        if ( !(unsigned int)PALMEMOBJ::bCreatePalette(
                              (__int64)&v192,
                              v27,
                              v162,
                              0LL,
                              (__int64)prclDest,
                              (__int64)pptlSrc,
                              (__int64)v155,
                              v157,
                              v158) )
        {
          goto LABEL_221;
        }
        v56 = v191;
        if ( !v191 )
        {
LABEL_70:
          LODWORD(v158) = 0xFFFFFF;
          LODWORD(v157) = 0;
          LODWORD(v156) = 0;
          XlateObject = CreateXlateObject(*(_QWORD *)&v177, v175, v192, v52, v198, v198, v156, v157, v158, 0);
          v197 = XlateObject;
          v49 = XlateObject;
          if ( XlateObject )
          {
            pxlo = (XLATEOBJ *)XlateObject;
            goto LABEL_103;
          }
LABEL_221:
          v55 = 0;
          goto LABEL_103;
        }
        if ( v229 >= 4 * v191 )
        {
          if ( v181 - 10 <= 2 )
          {
            v139 = *(_DWORD *)(v192 + 28);
            if ( v191 > v139 )
            {
              v56 = v139;
            }
            memmove(*(void **)(v192 + 112), Src, 4 * v56);
          }
          else
          {
            v76 = *(_DWORD *)(v192 + 28);
            v77 = *(_BYTE **)(v192 + 112);
            if ( v191 <= v76 || (LODWORD(v56) = *(_DWORD *)(v192 + 28), v76) )
            {
              v78 = (char *)Src + 1;
              do
              {
                v77[3] = 0;
                v77[2] = *(v78 - 1);
                *v77 = v78[1];
                v77 += 4;
                v79 = *v78;
                v78 += 4;
                *(v77 - 3) = v79;
                LODWORD(v56) = v56 - 1;
              }
              while ( (_DWORD)v56 );
              v50 = *(_QWORD *)&v182.left;
            }
          }
          XEPALOBJ::vUpdateTime((__int64)&v192);
          goto LABEL_70;
        }
      }
      EngSetLastError(0x57u);
      goto LABEL_221;
    }
  }
LABEL_121:
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v213, v48);
  return v37;
}
