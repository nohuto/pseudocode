/*
 * XREFs of ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 * Callers:
 *     ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     BltIcon
 *     DxgkEngBltViaGDI
 *     GreAlphaBlend
 *     NtGdiStretchBlt
 * Callees:
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GrepAcquireLockValidate@$03@@YAXXZ
 *     ??$GrepAcquireLockValidate@$0N@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$03P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??0UNDORENDERLOCKCOUNTS@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1BLTRECORD@@QEAA@XZ
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0K@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@@Z
 *     ?bRedirHooked@XDCOBJ@@QEAAHXZ
 *     ?bRotate@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?bStretch@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 *     ?bValid@OPTAPIDCOBJ@@QEAA_NXZ
 *     ?bXform@DC@@QEBA_NAEBVEXFORMOBJ@@AEAVERECTL@@@Z
 *     ?CreateXlateObject@@YAPEAVXLATE@@PEAXJVXEPALOBJ@@111KKKK@Z
 *     ?DestSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?GrepPatBlt@@YAHAEAVXDCOBJ@@HHHHK@Z
 *     ?GrepStretchReMapSurface@@YAXAEAVXDCOBJ@@PEAVSURFACE@@@Z
 *     ?pSurfaceEff@XDCOBJ@@QEBAPEAVSURFACE@@XZ
 *     ?ulTime@XEPALOBJ@@QEAAKXZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAddToCache@EXLATEOBJ@@QEAAXVXEPALOBJ@@000@Z
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0N@@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     bCvtPts1
 *     GreMovePointer
 */

__int64 __fastcall GrepStretchBlt(
        struct XDCOBJ *a1,
        LONG a2,
        unsigned int a3,
        int a4,
        int a5,
        struct OPTAPIDCOBJ *a6,
        int a7,
        int a8,
        int a9,
        int a10,
        signed int a11,
        unsigned int a12,
        char a13)
{
  unsigned int v13; // r12d
  unsigned int v16; // esi
  __int64 v17; // r8
  unsigned int v19; // ecx
  int v20; // eax
  char v21; // r14
  int v22; // edi
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 *v27; // rax
  Gre::Base *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // r8
  int v31; // edx
  Gre::Base *v32; // rcx
  char v33; // si
  struct Gre::Base::SESSION_GLOBALS *v34; // rdi
  char v35; // r14
  bool v36; // bl
  int v37; // ecx
  char v38; // r15
  __int64 v39; // rcx
  ULONG v40; // ecx
  __int64 *v42; // rdx
  unsigned int v43; // r14d
  __int64 v44; // rsi
  __int64 v45; // rdx
  struct SURFACE *v46; // rdi
  __int64 v47; // rcx
  struct SURFACE *v48; // rbx
  __int64 v49; // rcx
  __int64 v50; // rcx
  int v51; // eax
  struct SURFACE *v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rdx
  __int64 v55; // r8
  OPTAPIDCOBJ *v56; // rdi
  __int64 v57; // rbx
  _QWORD *v58; // r9
  __int64 v59; // rdx
  __int64 v60; // r8
  Gre::Base *v61; // rcx
  struct Gre::Base::SESSION_GLOBALS *v62; // rax
  __int64 v63; // r14
  __int64 v64; // rbx
  __int64 v65; // r15
  __int64 v66; // rdx
  __int64 v67; // r8
  __int64 v68; // rbx
  __int64 v69; // r14
  unsigned int v70; // eax
  __int64 v71; // r9
  Gre::Base *v72; // rcx
  __int64 v73; // rsi
  __int64 v74; // rdi
  __int64 v75; // rax
  int v76; // r8d
  __int64 v77; // rax
  __int64 v78; // rax
  __int64 v79; // rax
  int v80; // edx
  __int64 v81; // rax
  unsigned int v82; // r10d
  unsigned int v83; // eax
  struct Gre::Base::SESSION_GLOBALS *v84; // r11
  __int64 v85; // rax
  int v86; // ecx
  __int64 v87; // r8
  struct XLATE *XlateObject; // rax
  int v89; // esi
  int v90; // edi
  int v91; // r8d
  LONG v92; // r11d
  unsigned int v93; // ebx
  int v94; // r10d
  int v95; // r9d
  bool v96; // zf
  _OWORD *v97; // rcx
  __int64 v98; // rax
  __int64 v99; // rax
  __int64 v100; // rax
  int v101; // ecx
  __int64 v102; // rax
  int v103; // ecx
  struct XLATE *v104; // r8
  int v105; // r9d
  int v106; // edx
  int v107; // eax
  __int64 v108; // rcx
  __int64 v109; // r8
  struct SURFACE *v110; // rsi
  struct SURFACE *v111; // rdi
  __int64 v112; // rbx
  __int64 v113; // rdx
  __int64 v114; // rcx
  __int64 v115; // rcx
  __int64 v116; // rdx
  __int64 v117; // r8
  BOOL v118; // eax
  __int64 v119; // rcx
  __int64 v120; // r8
  int v121; // edx
  DC *v122; // rcx
  __int64 v123; // [rsp+30h] [rbp-D0h]
  unsigned int v124; // [rsp+50h] [rbp-B0h]
  int v125; // [rsp+50h] [rbp-B0h]
  int v126; // [rsp+54h] [rbp-ACh]
  unsigned int v127; // [rsp+58h] [rbp-A8h]
  int v128; // [rsp+5Ch] [rbp-A4h]
  LONG v129; // [rsp+60h] [rbp-A0h]
  int v130; // [rsp+64h] [rbp-9Ch]
  int v131; // [rsp+68h] [rbp-98h]
  int v132; // [rsp+6Ch] [rbp-94h]
  unsigned int v133; // [rsp+6Ch] [rbp-94h]
  __int64 v134; // [rsp+70h] [rbp-90h]
  int v135; // [rsp+7Ch] [rbp-84h]
  unsigned int v137; // [rsp+90h] [rbp-70h]
  unsigned int v139; // [rsp+9Ch] [rbp-64h]
  int v140; // [rsp+A0h] [rbp-60h]
  __int64 v141; // [rsp+A8h] [rbp-58h]
  __int64 v142; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v143; // [rsp+B8h] [rbp-48h] BYREF
  int v144; // [rsp+C0h] [rbp-40h] BYREF
  int v145; // [rsp+C4h] [rbp-3Ch]
  __int64 v146; // [rsp+C8h] [rbp-38h]
  DC *v147; // [rsp+D0h] [rbp-30h] BYREF
  int v148; // [rsp+D8h] [rbp-28h]
  __int64 v149; // [rsp+E0h] [rbp-20h]
  __int64 v150; // [rsp+E8h] [rbp-18h]
  int v151; // [rsp+F0h] [rbp-10h]
  _OWORD v152[2]; // [rsp+F8h] [rbp-8h] BYREF
  _OWORD v153[2]; // [rsp+118h] [rbp+18h] BYREF
  char v154; // [rsp+138h] [rbp+38h]
  __int64 v155; // [rsp+140h] [rbp+40h]
  __int64 v156; // [rsp+150h] [rbp+50h]
  __int64 v157; // [rsp+158h] [rbp+58h]
  __int64 *v158; // [rsp+160h] [rbp+60h] BYREF
  int v159; // [rsp+168h] [rbp+68h]
  __int64 v160; // [rsp+170h] [rbp+70h]
  __int64 v161; // [rsp+178h] [rbp+78h]
  int v162; // [rsp+180h] [rbp+80h]
  _OWORD v163[2]; // [rsp+188h] [rbp+88h] BYREF
  _OWORD v164[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  char v165; // [rsp+1C8h] [rbp+C8h]
  __int64 v166; // [rsp+1D0h] [rbp+D0h] BYREF
  int v167; // [rsp+1D8h] [rbp+D8h]
  __int64 v168; // [rsp+1E0h] [rbp+E0h]
  __int64 v169; // [rsp+1E8h] [rbp+E8h]
  int v170; // [rsp+1F0h] [rbp+F0h]
  _OWORD v171[2]; // [rsp+1F8h] [rbp+F8h] BYREF
  _OWORD v172[2]; // [rsp+218h] [rbp+118h] BYREF
  char v173; // [rsp+238h] [rbp+138h]
  __int64 v174; // [rsp+240h] [rbp+140h]
  struct Gre::Base::SESSION_GLOBALS *v175; // [rsp+258h] [rbp+158h]
  _BYTE v176[112]; // [rsp+260h] [rbp+160h] BYREF
  int v177; // [rsp+2D0h] [rbp+1D0h]
  _DWORD v178[4]; // [rsp+3C0h] [rbp+2C0h] BYREF
  __int64 inited; // [rsp+3D0h] [rbp+2D0h] BYREF
  __int64 v180; // [rsp+3D8h] [rbp+2D8h]
  __int64 v181; // [rsp+3E0h] [rbp+2E0h]
  __int64 v182; // [rsp+3E8h] [rbp+2E8h]
  __int64 v183; // [rsp+3F0h] [rbp+2F0h]
  __int64 v184; // [rsp+3F8h] [rbp+2F8h]
  struct SURFACE *v185; // [rsp+400h] [rbp+300h]
  __int64 v186; // [rsp+408h] [rbp+308h]
  __int64 v187; // [rsp+410h] [rbp+310h]
  struct XLATE *v188; // [rsp+418h] [rbp+318h] BYREF
  __int64 v189; // [rsp+420h] [rbp+320h]
  char v190[32]; // [rsp+430h] [rbp+330h] BYREF
  LONG v191; // [rsp+450h] [rbp+350h] BYREF
  unsigned int v192; // [rsp+454h] [rbp+354h]
  int v193; // [rsp+458h] [rbp+358h]
  unsigned int v194; // [rsp+45Ch] [rbp+35Ch]
  LONG v195; // [rsp+460h] [rbp+360h]
  int v196; // [rsp+464h] [rbp+364h]
  int v197; // [rsp+468h] [rbp+368h] BYREF
  int v198; // [rsp+46Ch] [rbp+36Ch]
  int v199; // [rsp+470h] [rbp+370h]
  int v200; // [rsp+474h] [rbp+374h]
  __int64 v201; // [rsp+488h] [rbp+388h]
  unsigned int v202; // [rsp+490h] [rbp+390h]
  int v203; // [rsp+494h] [rbp+394h]

  v13 = 0;
  v16 = a11 & 0x40000000;
  v129 = a2;
  v187 = 0LL;
  v203 = 0;
  v17 = a11 & ((a11 & 0x40000000) != 0 ? 0x3FFFFFFF : 0x7FFFFFFF);
  v137 = 0;
  v128 = (a11 & 0x40000000) != 0;
  v202 = (((a11 & ((-v128 & 0xC0000000) + 0x7FFFFFFF)) >> 8) | a11 & ((-v128 & 0xC0000000) + 0x7FFFFFFF) & 0xFF0000) >> 8;
  v20 = (unsigned __int8)gajRop3[(unsigned __int64)v202 >> 8];
  v21 = v20 | gajRop3[(unsigned __int16)((a11 & ((-v128 & 0xC0000000) + 0x7FFFFFFF)) >> 8) >> 8];
  v135 = v20 | (unsigned __int8)gajRop3[(unsigned __int16)((a11 & ((-v128 & 0xC0000000) + 0x7FFFFFFF)) >> 8) >> 8];
  v22 = v21 & 0xD4;
  v132 = v22;
  if ( (v21 & 0xD4) == 0 )
  {
    v19 = (((unsigned int)(a11 & ((a11 & 0x40000000) != 0 ? 0x3FFFFFFF : 0x7FFFFFFF)) >> 8) | a11 & ((a11 & 0x40000000) != 0 ? 0x3FFFFFFF : 0x7FFFFFFF) & 0xFF0000) >> 8;
    if ( (unsigned __int8)v19 == v19 >> 8 )
    {
      if ( *(_QWORD *)a1 )
      {
        v13 = GrepPatBlt(a1, a2, a3, a4, a5, v17);
      }
      goto LABEL_47;
    }
  }
  v23 = BYTE1(a11);
  if ( ((gajRop3[(unsigned __int8)v17] | gajRop3[BYTE1(v17)]) & 2) != 0
    && (_DWORD)v17 != 16711778
    && (_DWORD)v17 != 66
    && *(_QWORD *)a1 )
  {
    bSpDwmValidateSurface(a1, a2, a3, a4, a5);
  }
  if ( OPTAPIDCOBJ::bValid(a6, v23, v17) )
  {
    v149 = *((_QWORD *)a6 + 2);
    v150 = 0LL;
    v147 = 0LL;
    v148 = 0;
    v151 = 0;
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v152);
    UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v153);
    v147 = *(DC **)a6;
    v154 = 0;
    bSpDwmValidateSurface((struct XDCOBJ *)&v147, a7, a8, a9, a10);
    if ( v154 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v147);
    }
    v147 = 0LL;
    PopThreadGuardedObject((__int64)v153);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v147);
    PopThreadGuardedObject((__int64)v152);
  }
  v160 = *((_QWORD *)a6 + 2);
  v161 = 0LL;
  v158 = 0LL;
  v159 = 0;
  v162 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v163);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v164);
  v26 = *(_QWORD *)a1;
  v27 = *(__int64 **)a6;
  v165 = 0;
  v158 = v27;
  if ( v26 )
  {
    if ( !_bittest((const signed __int32 *)(v26 + 36), 0x10u) )
    {
      v24 = *(_QWORD *)(v26 + 976);
      if ( (*(_DWORD *)(v24 + 152) & 0x1000) != 0 )
      {
        GreDCSelectBrush(v26, *(_QWORD *)(v24 + 160));
      }
    }
  }
  if ( !*(_QWORD *)a1
    || _bittest((const signed __int32 *)(*(_QWORD *)a1 + 36LL), 0x10u)
    || !OPTAPIDCOBJ::bValid(a6, v24, v25) && (v21 & 0xD4) != 0 )
  {
    EngSetLastError(6u);
    if ( (v21 & 0xD4) == 0 || OPTAPIDCOBJ::bValid(a6, v116, v117) )
    {
      v13 = 1;
    }
    goto LABEL_46;
  }
  DEVLOCKBLTOBJ::DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v176);
  if ( (v21 & 0xD4) != 0 )
  {
    DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)v176, (__int64 **)a1, &v158);
    Gre::Base::Globals(v28);
  }
  else
  {
    DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)v176, (__int64 **)a1);
  }
  if ( (v177 & 1) == 0 )
  {
    v40 = 8;
    goto LABEL_44;
  }
  if ( OPTAPIDCOBJ::bValid(a6, v29, v30) )
  {
    v32 = *(Gre::Base **)(*(_QWORD *)a1 + 48LL);
    if ( (*((_DWORD *)v32 + 10) & 0x8000) != 0 )
    {
      v33 = 1;
      v34 = Gre::Base::Globals(v32);
      GreAcquireSemaphoreShared<1,>(v34);
    }
    else
    {
      v33 = 0;
      v34 = Gre::Base::Globals(v32);
    }
    if ( v158 && v158[62] && ((v37 = *((_DWORD *)v158 + 9), (v37 & 0x1000) == 0) || (v37 & 0x4000) != 0) )
    {
      v35 = 1;
      v36 = (v177 & 0x800000) != 0;
    }
    else
    {
      v35 = 0;
      v36 = 0;
    }
    v38 = *((_BYTE *)v158 + 36) & 1;
    if ( v33 )
    {
      GreReleaseSemaphoreShared<1,>((__int64 *)v34);
    }
    v22 = v132;
    v16 = a11 & 0x40000000;
  }
  else
  {
    v35 = 0;
    v36 = 0;
    v38 = 0;
  }
  v39 = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    if ( !*(_QWORD *)(v39 + 496) )
    {
      goto LABEL_30;
    }
    v51 = *(_DWORD *)(v39 + 36);
    if ( (v51 & 0x1000) != 0 && (v51 & 0x4000) == 0 )
    {
      goto LABEL_214;
    }
    if ( !v35 )
    {
      goto LABEL_30;
    }
    if ( v36 )
    {
      goto LABEL_74;
    }
  }
  if ( !*(_QWORD *)(v39 + 496) )
  {
    goto LABEL_30;
  }
LABEL_214:
  if ( !v35 )
  {
LABEL_30:
    if ( (*(_DWORD *)(v39 + 36) & 0xE0) != 0 )
    {
      DC::QuickInitXform(v39, (__int64)&v143, 516LL);
      v178[0] = v129;
      v122 = *(DC **)a1;
      v178[2] = v129 + a4;
      v178[1] = a3;
      v178[3] = a3 + a5;
      if ( DC::bXform(v122, (const struct EXFORMOBJ *)&v143, (struct ERECTL *)v178) )
      {
        ERECTL::vOrder((ERECTL *)v178);
        XDCOBJ::vAccumulate(a1, (struct ERECTL *)v178);
      }
    }
    DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v176, v31);
    if ( v165 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v158);
    }
    v158 = 0LL;
    PopThreadGuardedObject((__int64)v164);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v158);
    PopThreadGuardedObject((__int64)v163);
    v13 = 1;
    goto LABEL_47;
  }
  if ( !v38 )
  {
    goto LABEL_45;
  }
LABEL_74:
  if ( v22 && (v177 & 0x400000) == 0 || (v52 = XDCOBJ::pSurfaceEff(a1), !(unsigned int)DestSurfaceAccessCheck(v52, v53)) )
  {
    v40 = 5;
LABEL_44:
    EngSetLastError(v40);
LABEL_45:
    DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v176, v31);
LABEL_46:
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v158);
LABEL_47:
    BLTRECORD::~BLTRECORD((BLTRECORD *)&inited);
    return v13;
  }
  if ( (unsigned __int8)v202 != BYTE1(v202) || (v56 = a6, v16) && !OPTAPIDCOBJ::bValid(a6, v54, v55) )
  {
    v40 = 87;
    goto LABEL_44;
  }
  v57 = 0LL;
  if ( OPTAPIDCOBJ::bValid(a6, v54, v55) )
  {
    v57 = *((_QWORD *)a6 + 13);
  }
  if ( (a11 < 0 && (v58 = *(_QWORD **)a1, (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 108LL) & 1) != 0)
     || (v58 = *(_QWORD **)a1, (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 108LL) & 9) == 9))
    && v57 != *v58 )
  {
    v129 = *(_QWORD *)(v58[122] + 308LL) - a4 - v129;
    v137 = DC::dwSetLayout((__int64)v58, 0xFFFFFFFFLL, 0LL);
    v133 = 0x80000000;
  }
  else
  {
    v133 = 0;
  }
  v156 = 0LL;
  XDCOBJ::pSurfaceEff(a1);
  if ( OPTAPIDCOBJ::bValid(a6, v59, v60) )
  {
    v62 = Gre::Base::Globals(v61);
    v42 = v158;
    v63 = v158[62];
    if ( v63 )
    {
      if ( v161 )
      {
        v63 = v161;
      }
    }
    else
    {
      v63 = *((_QWORD *)v62 + 533);
    }
    v64 = *(_QWORD *)(v63 + 48);
    v134 = v63;
  }
  else
  {
    v42 = v158;
    v63 = 0LL;
    v134 = 0LL;
    v64 = 0LL;
  }
  v141 = v64;
  LODWORD(v65) = 0;
  v157 = 0LL;
  if ( v16 )
  {
    if ( (*((_DWORD *)v42 + 9) & 1) != 0
      && (v108 = v42[6], (*(_DWORD *)(v108 + 40) & 0x80u) == 0)
      && ((v109 = *(_QWORD *)a1, v108 == *(_QWORD *)(*(_QWORD *)a1 + 48LL))
       || (v118 = XDCOBJ::bRedirHooked(a1, (int)v42), v42 = v158, v118)
       && (v109 = *(_QWORD *)a1, v158[6] == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 48LL) + 3512LL)))
      && v64 )
    {
      v110 = 0LL;
      if ( (v135 & 0xD4) != 0 && (*((_DWORD *)v42 + 9) & 0x4000) != 0 && v42[62] != *(_QWORD *)(v109 + 496) )
      {
        v110 = (struct SURFACE *)v42[62];
        SURFACE::bUnMap((__int64)v110);
      }
      v111 = 0LL;
      if ( (*(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0x4000) != 0 )
      {
        v111 = *(struct SURFACE **)(*(_QWORD *)a1 + 496LL);
        SURFACE::bUnMap((__int64)v111);
      }
      v112 = *(_QWORD *)(v64 + 56);
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"Pointer", v112, 0LL);
      GreAcquireSemaphoreInternal(v112);
      GrepAcquireLockValidate<4>();
      v65 = *(_QWORD *)(v141 + 64);
      v157 = v65;
      UNDORENDERLOCKCOUNTS::UNDORENDERLOCKCOUNTS((UNDORENDERLOCKCOUNTS *)&v144, v113);
      if ( (a13 & 2) == 0 || !*(_DWORD *)(W32GetUserSessionState(v114) + 37476) )
      {
        GreMovePointer(*(_QWORD *)(v63 + 48), 0xFFFFFFFFLL, -1, 0);
      }
      SURFACE::vSetIncludeSprites();
      v115 = v146;
      if ( v146 )
      {
        *(_DWORD *)(v146 + 348) = v144;
        *(_DWORD *)(v115 + 352) = v145;
      }
      GrepStretchReMapSurface(a1, v111);
      GrepStretchReMapSurface((struct XDCOBJ *)&v158, v110);
      v42 = v158;
      v56 = a6;
    }
    else
    {
      v128 = 0;
    }
    if ( (*((_DWORD *)v42 + 11) & 1) != 0 || (*(_DWORD *)(*(_QWORD *)a1 + 44LL) & 1) != 0 )
    {
      goto LABEL_49;
    }
  }
  inited = DC::InitXform(*(_QWORD *)a1, 516LL);
  v185 = XDCOBJ::pSurfaceEff(a1);
  v181 = *((_QWORD *)v185 + 16);
  v182 = *(_QWORD *)(*(_QWORD *)a1 + 88LL);
  if ( OPTAPIDCOBJ::bValid(v56, v66, v67) )
  {
    v180 = DC::InitXform((__int64)v158, 516LL);
    v186 = v63;
    v68 = *(_QWORD *)(v63 + 128);
    v183 = v68;
    v69 = v158[11];
    v184 = v69;
    v127 = a12;
    if ( a12 != -1 )
    {
      goto LABEL_94;
    }
    v70 = *(_DWORD *)(v158[122] + 180);
  }
  else
  {
    v70 = a12;
    v69 = v184;
    v68 = v183;
  }
  v127 = v70;
LABEL_94:
  if ( (a13 & 1) != 0 )
  {
    v71 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 248LL);
    v156 = v71;
  }
  else
  {
    v71 = 0LL;
  }
  v72 = *(Gre::Base **)a1;
  v73 = v182;
  v74 = v181;
  v75 = *(_QWORD *)(*(_QWORD *)a1 + 976LL);
  v76 = *(_DWORD *)(*(_QWORD *)a1 + 120LL);
  v140 = v76;
  v131 = *(_DWORD *)(v75 + 184);
  v130 = *(_DWORD *)(v75 + 176);
  if ( !v68
    && (!v181
     || (*(_DWORD *)(v181 + 24) & 0x800) != 0 && ((v77 = *(_QWORD *)(v182 + 80)) == 0 || v77 == *(_QWORD *)(v182 + 72)))
    || !v181
    && (*(_DWORD *)(v68 + 24) & 0x800) != 0
    && ((v78 = *(_QWORD *)(v182 + 80)) == 0 || v78 == *(_QWORD *)(v182 + 72))
    || v68
    && v181
    && ((v79 = *(_QWORD *)(v68 + 120), v79 != v68) ? (v80 = *(_DWORD *)(v79 + 32)) : (v80 = *(_DWORD *)(v68 + 32)),
        (v81 = *(_QWORD *)(v181 + 120), v81 != v181)
      ? (v72 = (Gre::Base *)*(unsigned int *)(v81 + 32))
      : (v72 = (Gre::Base *)*(unsigned int *)(v181 + 32)),
        v80 == (_DWORD)v72) )
  {
    v188 = (struct Gre::Base::SESSION_GLOBALS *)((char *)Gre::Base::Globals(v72) + 4552);
    goto LABEL_131;
  }
  v126 = 1;
  if ( (v76 & 7) != 0 && v71 )
  {
    v126 = 0;
  }
  else if ( v68 && v181 )
  {
    v139 = *(_DWORD *)(v68 + 56);
    v142 = v69;
    v175 = Gre::Base::Globals(v72);
    v143 = *(_QWORD *)v175 + 312LL;
    GreAcquireSemaphoreInternal(v143);
    GrepAcquireLockValidate<13>();
    v82 = v139;
    v83 = 0;
    v84 = v175;
    while ( 1 )
    {
      v124 = v83;
      if ( v83 >= 8 )
      {
        v188 = 0LL;
        v125 = 0;
        goto LABEL_124;
      }
      v85 = *(_QWORD *)(v68 + 120);
      v86 = v85 == v68 ? *(_DWORD *)(v68 + 32) : *(_DWORD *)(v85 + 32);
      v87 = 32LL * v82;
      if ( *(_DWORD *)((char *)v84 + v87 + 4304) == v86 )
      {
        v100 = *(_QWORD *)(v74 + 120);
        v101 = v100 == v74 ? *(_DWORD *)(v74 + 32) : *(_DWORD *)(v100 + 32);
        if ( *(_DWORD *)((char *)v84 + v87 + 4308) == v101 )
        {
          v102 = *(_QWORD *)(v73 + 120);
          v103 = v102 == v73 ? *(_DWORD *)(v73 + 32) : *(_DWORD *)(v102 + 32);
          if ( *(_DWORD *)((char *)v84 + v87 + 4316) == v103 )
          {
            v104 = *(struct XLATE **)((char *)v84 + v87 + 4296);
            v188 = v104;
            v105 = *((_DWORD *)v104 + 19);
            if ( (v105 & 0x6000) == 0 )
            {
              v106 = *((_DWORD *)v104 + 1);
              if ( (v106 & 4) == 0 && (*((_DWORD *)v104 + 19) & 0x100) == 0 )
              {
                break;
              }
              if ( (v106 & 4) != 0 && v127 == *((_DWORD *)v104 + 6) )
              {
                v107 = XEPALOBJ::ulTime((XEPALOBJ *)&v142);
                if ( *((_DWORD *)v84 + 8 * v82 + 1078) == v107 )
                {
                  break;
                }
              }
              if ( (v105 & 0x100) != 0 && v131 == *((_DWORD *)v104 + 7) && v130 == *((_DWORD *)v104 + 8) )
              {
                break;
              }
            }
          }
        }
      }
      v82 = ((_BYTE)v82 + 1) & 7;
      v83 = v124 + 1;
    }
    _InterlockedIncrement((volatile signed __int32 *)v84 + 8 * v82 + 1072);
    *(_DWORD *)(v68 + 56) = v82;
    v125 = 1;
LABEL_124:
    SEMOBJ<13>::vUnlock(&v143);
    if ( v125 )
    {
      goto LABEL_131;
    }
  }
  XlateObject = CreateXlateObject(v156, v140, v68, v74, v69, v73, v131, v130, v127, 0);
  v188 = XlateObject;
  if ( !XlateObject )
  {
    goto LABEL_49;
  }
  if ( v126 && v68 && v74 && (*((_DWORD *)XlateObject + 19) & 0x200) == 0 )
  {
    EXLATEOBJ::vAddToCache((Gre::Base *)&v188, v68, v74, v69, v73);
  }
LABEL_131:
  v203 |= 2u;
  if ( (v135 & 0xE8) != 0 )
  {
    v119 = *(_QWORD *)a1;
    v189 = *(_QWORD *)a1 + 1200LL;
    v120 = *(_QWORD *)(v119 + 976);
    v121 = *(_DWORD *)(v120 + 152);
    if ( (v121 & 1) != 0 || (*(_DWORD *)(v119 + 316) & 1) != 0 )
    {
      LODWORD(v123) = 1;
      *(_DWORD *)(v120 + 152) = v121 & 0xFFFFFFFE;
      *(_DWORD *)(*(_QWORD *)a1 + 316LL) &= ~1u;
      EBRUSHOBJ::vInitBrush(v189, *(_QWORD *)a1, *(_QWORD *)(*(_QWORD *)a1 + 136LL), v182, v181, (__int64)v185, v123);
    }
    v201 = *(_QWORD *)(*(_QWORD *)a1 + 1192LL);
  }
  else
  {
    v189 = 0LL;
  }
  v187 = 0LL;
  if ( (*(_BYTE *)(v180 + 32) & 1) != 0 )
  {
    v89 = a7;
    v90 = a8;
    v91 = a7 + a9;
    LODWORD(v42) = a8 + a10;
    v199 = a7 + a9;
    v200 = a8 + a10;
    v197 = a7;
    v198 = a8;
    if ( (*(_BYTE *)(v180 + 32) & 0x43) == 0x43 )
    {
      goto LABEL_137;
    }
    if ( (unsigned int)bCvtPts1(v180, (__int64)&v197, 2LL) )
    {
      LODWORD(v42) = v200;
      v91 = v199;
      v90 = v198;
      v89 = v197;
LABEL_137:
      if ( (v135 & 0xD4) != 0 && (v90 == (_DWORD)v42 || v89 == v91) )
      {
        v43 = 1;
        goto LABEL_50;
      }
      v92 = v129;
      v93 = a3;
      v94 = v129 + a4;
      v95 = a3 + a5;
      v96 = (*(_BYTE *)(inited + 32) & 1) == 0;
      v191 = v129;
      v192 = a3;
      v193 = v129 + a4;
      if ( v96 )
      {
        v196 = a3 + a5;
        v194 = a3;
        v195 = v129;
        EXFORMOBJ::bXform((__int64)&inited, (__int64)&v191, (__int64)v190, 3LL);
        v150 = 0LL;
        v147 = 0LL;
        v148 = 0;
        v149 = *((_QWORD *)a6 + 2);
        v151 = 0;
        UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v152);
        UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v153);
        v44 = v134;
        v147 = *(DC **)a6;
        v99 = *(_QWORD *)a1;
        v154 = 0;
        v155 = v134;
        v43 = BLTRECORD::bRotate(
                (struct _POINTFIX *)&inited,
                a1,
                (struct BLTRECORD::PROXYDCOBJ *)&v147,
                v135,
                *(_BYTE *)(*(_QWORD *)(v99 + 976) + 215LL));
        if ( v154 )
        {
          XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v147);
        }
        v147 = 0LL;
        PopThreadGuardedObject((__int64)v153);
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v147);
        v97 = v152;
        goto LABEL_153;
      }
      v194 = a3 + a5;
      if ( (*(_BYTE *)(inited + 32) & 0x43) == 0x43 )
      {
LABEL_144:
        if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 215LL) != 4
          && v91 - v89 == v94 - v92
          && (_DWORD)v42 - v90 == v95 - v93 )
        {
          v169 = 0LL;
          v166 = 0LL;
          v167 = 0;
          v168 = *((_QWORD *)a6 + 2);
          v170 = 0;
          UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v171);
          UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v172);
          v44 = v134;
          v166 = *(_QWORD *)a6;
          v149 = *((_QWORD *)a1 + 2);
          v173 = 0;
          v174 = v134;
          v150 = 0LL;
          v147 = 0LL;
          v148 = 0;
          v151 = 0;
          UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v152);
          UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v153);
          v147 = *(DC **)a1;
          v154 = 0;
          v155 = 0LL;
          v43 = BLTRECORD::bBitBlt((BLTRECORD *)&inited, &v147, (struct BLTRECORD::PROXYDCOBJ *)&v166, v135);
          if ( v154 )
          {
            XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v147);
          }
          v147 = 0LL;
          PopThreadGuardedObject((__int64)v153);
          XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v147);
          PopThreadGuardedObject((__int64)v152);
        }
        else
        {
          v169 = 0LL;
          v166 = 0LL;
          v167 = 0;
          v168 = *((_QWORD *)a6 + 2);
          v170 = 0;
          UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v171);
          UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v172);
          v44 = v134;
          v166 = *(_QWORD *)a6;
          v98 = *(_QWORD *)a1;
          v173 = 0;
          v174 = v134;
          v43 = BLTRECORD::bStretch(
                  (BLTRECORD *)&inited,
                  (struct Gre::Base::SESSION_GLOBALS **)a1,
                  (struct BLTRECORD::PROXYDCOBJ *)&v166,
                  v135,
                  *(_BYTE *)(*(_QWORD *)(v98 + 976) + 215LL));
        }
        if ( v173 )
        {
          XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v166);
        }
        v166 = 0LL;
        PopThreadGuardedObject((__int64)v172);
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v166);
        v97 = v171;
LABEL_153:
        PopThreadGuardedObject((__int64)v97);
        goto LABEL_51;
      }
      if ( (unsigned int)bCvtPts1(inited, (__int64)&v191, 2LL) )
      {
        LODWORD(v42) = v200;
        v91 = v199;
        v90 = v198;
        v89 = v197;
        v95 = v194;
        v94 = v193;
        v93 = v192;
        v92 = v191;
        goto LABEL_144;
      }
    }
  }
  EngSetLastError(0x57u);
LABEL_49:
  v43 = 0;
LABEL_50:
  v44 = v134;
LABEL_51:
  if ( v133 )
  {
    DC::dwSetLayout(*(_QWORD *)a1, 0xFFFFFFFFLL, v137);
  }
  if ( v128 )
  {
    SURFACE::vClearIncludeSprites();
    v46 = 0LL;
    if ( (v135 & 0xD4) != 0
      && (*((_DWORD *)v158 + 11) & 1) == 0
      && (*((_DWORD *)v158 + 9) & 0x4000) != 0
      && v44 != *(_QWORD *)(*(_QWORD *)a1 + 496LL)
      && (*(_DWORD *)(v44 + 112) & 0x800) != 0 )
    {
      v46 = (struct SURFACE *)v158[62];
      SURFACE::bUnMap((__int64)v46);
    }
    v47 = *(_QWORD *)a1;
    v48 = 0LL;
    if ( (*(_DWORD *)(*(_QWORD *)a1 + 44LL) & 1) == 0 && (*(_DWORD *)(v47 + 36) & 0x4000) != 0 )
    {
      v48 = *(struct SURFACE **)(v47 + 496);
      SURFACE::bUnMap((__int64)v48);
    }
    UNDORENDERLOCKCOUNTS::UNDORENDERLOCKCOUNTS((UNDORENDERLOCKCOUNTS *)&v144, v45);
    if ( (a13 & 2) == 0 || !*(_DWORD *)(W32GetUserSessionState(v49) + 37476) )
    {
      GreMovePointer(*(_QWORD *)(v44 + 48), (unsigned int)v65, SHIDWORD(v157), 0);
    }
    GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, *(_QWORD *)(v141 + 56));
    v50 = v146;
    if ( v146 )
    {
      *(_DWORD *)(v146 + 348) = v144;
      *(_DWORD *)(v50 + 352) = v145;
    }
    GrepStretchReMapSurface(a1, v48);
    GrepStretchReMapSurface((struct XDCOBJ *)&v158, v46);
  }
  DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v176, (int)v42);
  if ( v165 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v158);
  }
  v158 = 0LL;
  PopThreadGuardedObject((__int64)v164);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v158);
  PopThreadGuardedObject((__int64)v163);
  BLTRECORD::~BLTRECORD((BLTRECORD *)&inited);
  return v43;
}
