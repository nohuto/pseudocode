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
  __int64 v31; // rdx
  Gre::Base *v32; // rcx
  char v33; // si
  struct Gre::Base::SESSION_GLOBALS *v34; // rdi
  char v35; // r14
  bool v36; // bl
  int v37; // ecx
  char v38; // r15
  __int64 v39; // rcx
  ULONG v40; // ecx
  __int64 v42; // rdx
  unsigned int v43; // r14d
  __int64 v44; // rsi
  __int64 v45; // rdx
  struct SURFACE *v46; // rdi
  __int64 v47; // rcx
  struct SURFACE *v48; // rbx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rcx
  int v52; // eax
  struct SURFACE *v53; // rax
  __int64 v54; // rdx
  __int64 v55; // rdx
  __int64 v56; // r8
  OPTAPIDCOBJ *v57; // rdi
  __int64 v58; // rbx
  _QWORD *v59; // r9
  __int64 v60; // rdx
  __int64 v61; // r8
  Gre::Base *v62; // rcx
  struct Gre::Base::SESSION_GLOBALS *v63; // rax
  __int64 v64; // r14
  __int64 v65; // rbx
  __int64 v66; // r15
  __int64 v67; // rdx
  __int64 v68; // r8
  __int64 v69; // rbx
  __int64 v70; // r14
  unsigned int v71; // eax
  __int64 v72; // r9
  Gre::Base *v73; // rcx
  __int64 v74; // rsi
  __int64 v75; // rdi
  __int64 v76; // rax
  int v77; // r8d
  __int64 v78; // rax
  __int64 v79; // rax
  __int64 v80; // rax
  int v81; // edx
  __int64 v82; // rax
  unsigned int v83; // r10d
  unsigned int v84; // eax
  struct Gre::Base::SESSION_GLOBALS *v85; // r11
  __int64 v86; // rax
  int v87; // ecx
  __int64 v88; // r8
  struct XLATE *XlateObject; // rax
  int v90; // esi
  int v91; // edi
  int v92; // r8d
  LONG v93; // r11d
  unsigned int v94; // ebx
  int v95; // r10d
  int v96; // r9d
  bool v97; // zf
  _OWORD *v98; // rcx
  __int64 v99; // rax
  __int64 v100; // rax
  __int64 v101; // rax
  int v102; // ecx
  __int64 v103; // rax
  int v104; // ecx
  struct XLATE *v105; // r8
  int v106; // r9d
  int v107; // edx
  int v108; // eax
  __int64 v109; // rcx
  __int64 v110; // r8
  struct SURFACE *v111; // rsi
  struct SURFACE *v112; // rdi
  __int64 v113; // rbx
  __int64 v114; // rdx
  __int64 v115; // rdx
  __int64 v116; // rcx
  __int64 v117; // rcx
  __int64 v118; // rdx
  __int64 v119; // r8
  BOOL v120; // eax
  __int64 v121; // rcx
  __int64 v122; // r8
  int v123; // edx
  DC *v124; // rcx
  __int64 v125; // [rsp+30h] [rbp-D0h]
  unsigned int v126; // [rsp+50h] [rbp-B0h]
  int v127; // [rsp+50h] [rbp-B0h]
  int v128; // [rsp+54h] [rbp-ACh]
  unsigned int v129; // [rsp+58h] [rbp-A8h]
  int v130; // [rsp+5Ch] [rbp-A4h]
  LONG v131; // [rsp+60h] [rbp-A0h]
  int v132; // [rsp+64h] [rbp-9Ch]
  int v133; // [rsp+68h] [rbp-98h]
  int v134; // [rsp+6Ch] [rbp-94h]
  unsigned int v135; // [rsp+6Ch] [rbp-94h]
  __int64 v136; // [rsp+70h] [rbp-90h]
  int v137; // [rsp+7Ch] [rbp-84h]
  unsigned int v139; // [rsp+90h] [rbp-70h]
  unsigned int v141; // [rsp+9Ch] [rbp-64h]
  int v142; // [rsp+A0h] [rbp-60h]
  __int64 v143; // [rsp+A8h] [rbp-58h]
  __int64 v144; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v145; // [rsp+B8h] [rbp-48h] BYREF
  int v146; // [rsp+C0h] [rbp-40h] BYREF
  int v147; // [rsp+C4h] [rbp-3Ch]
  __int64 v148; // [rsp+C8h] [rbp-38h]
  DC *v149; // [rsp+D0h] [rbp-30h] BYREF
  int v150; // [rsp+D8h] [rbp-28h]
  __int64 v151; // [rsp+E0h] [rbp-20h]
  __int64 v152; // [rsp+E8h] [rbp-18h]
  int v153; // [rsp+F0h] [rbp-10h]
  _OWORD v154[2]; // [rsp+F8h] [rbp-8h] BYREF
  _OWORD v155[2]; // [rsp+118h] [rbp+18h] BYREF
  char v156; // [rsp+138h] [rbp+38h]
  __int64 v157; // [rsp+140h] [rbp+40h]
  __int64 v158; // [rsp+150h] [rbp+50h]
  __int64 v159; // [rsp+158h] [rbp+58h]
  __int64 *v160; // [rsp+160h] [rbp+60h] BYREF
  int v161; // [rsp+168h] [rbp+68h]
  __int64 v162; // [rsp+170h] [rbp+70h]
  __int64 v163; // [rsp+178h] [rbp+78h]
  int v164; // [rsp+180h] [rbp+80h]
  _OWORD v165[2]; // [rsp+188h] [rbp+88h] BYREF
  _OWORD v166[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  char v167; // [rsp+1C8h] [rbp+C8h]
  __int64 v168; // [rsp+1D0h] [rbp+D0h] BYREF
  int v169; // [rsp+1D8h] [rbp+D8h]
  __int64 v170; // [rsp+1E0h] [rbp+E0h]
  __int64 v171; // [rsp+1E8h] [rbp+E8h]
  int v172; // [rsp+1F0h] [rbp+F0h]
  _OWORD v173[2]; // [rsp+1F8h] [rbp+F8h] BYREF
  _OWORD v174[2]; // [rsp+218h] [rbp+118h] BYREF
  char v175; // [rsp+238h] [rbp+138h]
  __int64 v176; // [rsp+240h] [rbp+140h]
  struct Gre::Base::SESSION_GLOBALS *v177; // [rsp+258h] [rbp+158h]
  _BYTE v178[112]; // [rsp+260h] [rbp+160h] BYREF
  int v179; // [rsp+2D0h] [rbp+1D0h]
  _DWORD v180[4]; // [rsp+3C0h] [rbp+2C0h] BYREF
  __int64 inited; // [rsp+3D0h] [rbp+2D0h] BYREF
  __int64 v182; // [rsp+3D8h] [rbp+2D8h]
  __int64 v183; // [rsp+3E0h] [rbp+2E0h]
  __int64 v184; // [rsp+3E8h] [rbp+2E8h]
  __int64 v185; // [rsp+3F0h] [rbp+2F0h]
  __int64 v186; // [rsp+3F8h] [rbp+2F8h]
  struct SURFACE *v187; // [rsp+400h] [rbp+300h]
  __int64 v188; // [rsp+408h] [rbp+308h]
  __int64 v189; // [rsp+410h] [rbp+310h]
  struct XLATE *v190; // [rsp+418h] [rbp+318h] BYREF
  __int64 v191; // [rsp+420h] [rbp+320h]
  char v192[32]; // [rsp+430h] [rbp+330h] BYREF
  LONG v193; // [rsp+450h] [rbp+350h] BYREF
  unsigned int v194; // [rsp+454h] [rbp+354h]
  int v195; // [rsp+458h] [rbp+358h]
  unsigned int v196; // [rsp+45Ch] [rbp+35Ch]
  LONG v197; // [rsp+460h] [rbp+360h]
  int v198; // [rsp+464h] [rbp+364h]
  int v199; // [rsp+468h] [rbp+368h] BYREF
  int v200; // [rsp+46Ch] [rbp+36Ch]
  int v201; // [rsp+470h] [rbp+370h]
  unsigned int v202; // [rsp+474h] [rbp+374h]
  __int64 v203; // [rsp+488h] [rbp+388h]
  unsigned int v204; // [rsp+490h] [rbp+390h]
  int v205; // [rsp+494h] [rbp+394h]

  v13 = 0;
  v16 = a11 & 0x40000000;
  v131 = a2;
  v189 = 0LL;
  v205 = 0;
  v17 = a11 & ((a11 & 0x40000000) != 0 ? 0x3FFFFFFF : 0x7FFFFFFF);
  v139 = 0;
  v130 = (a11 & 0x40000000) != 0;
  v204 = (((a11 & ((-v130 & 0xC0000000) + 0x7FFFFFFF)) >> 8) | a11 & ((-v130 & 0xC0000000) + 0x7FFFFFFF) & 0xFF0000) >> 8;
  v20 = (unsigned __int8)gajRop3[(unsigned __int64)v204 >> 8];
  v21 = v20 | gajRop3[(unsigned __int16)((a11 & ((-v130 & 0xC0000000) + 0x7FFFFFFF)) >> 8) >> 8];
  v137 = v20 | (unsigned __int8)gajRop3[(unsigned __int16)((a11 & ((-v130 & 0xC0000000) + 0x7FFFFFFF)) >> 8) >> 8];
  v22 = v21 & 0xD4;
  v134 = v22;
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
    v151 = *((_QWORD *)a6 + 2);
    v152 = 0LL;
    v149 = 0LL;
    v150 = 0;
    v153 = 0;
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v154);
    UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v155);
    v149 = *(DC **)a6;
    v156 = 0;
    bSpDwmValidateSurface((struct XDCOBJ *)&v149, a7, a8, a9, a10);
    if ( v156 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v149);
    }
    v149 = 0LL;
    PopThreadGuardedObject((__int64)v155);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v149);
    PopThreadGuardedObject((__int64)v154);
  }
  v162 = *((_QWORD *)a6 + 2);
  v163 = 0LL;
  v160 = 0LL;
  v161 = 0;
  v164 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v165);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v166);
  v26 = *(_QWORD *)a1;
  v27 = *(__int64 **)a6;
  v167 = 0;
  v160 = v27;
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
    if ( (v21 & 0xD4) == 0 || OPTAPIDCOBJ::bValid(a6, v118, v119) )
    {
      v13 = 1;
    }
    goto LABEL_46;
  }
  DEVLOCKBLTOBJ::DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v178);
  if ( (v21 & 0xD4) != 0 )
  {
    DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)v178, (__int64 **)a1, &v160);
    Gre::Base::Globals(v28);
  }
  else
  {
    DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)v178, (__int64 **)a1);
  }
  if ( (v179 & 1) == 0 )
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
    if ( v160 && v160[62] && ((v37 = *((_DWORD *)v160 + 9), (v37 & 0x1000) == 0) || (v37 & 0x4000) != 0) )
    {
      v35 = 1;
      v36 = (v179 & 0x800000) != 0;
    }
    else
    {
      v35 = 0;
      v36 = 0;
    }
    v38 = *((_BYTE *)v160 + 36) & 1;
    if ( v33 )
    {
      GreReleaseSemaphoreShared<1,>((__int64 *)v34);
    }
    v22 = v134;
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
    v52 = *(_DWORD *)(v39 + 36);
    if ( (v52 & 0x1000) != 0 && (v52 & 0x4000) == 0 )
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
      DC::QuickInitXform(v39, (__int64)&v145, 516LL);
      v180[0] = v131;
      v124 = *(DC **)a1;
      v180[2] = v131 + a4;
      v180[1] = a3;
      v180[3] = a3 + a5;
      if ( DC::bXform(v124, (const struct EXFORMOBJ *)&v145, (struct ERECTL *)v180) )
      {
        ERECTL::vOrder((ERECTL *)v180);
        XDCOBJ::vAccumulate(a1, (struct ERECTL *)v180);
      }
    }
    DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v178, v31);
    if ( v167 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v160);
    }
    v160 = 0LL;
    PopThreadGuardedObject((__int64)v166);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v160);
    PopThreadGuardedObject((__int64)v165);
    v13 = 1;
    goto LABEL_47;
  }
  if ( !v38 )
  {
    goto LABEL_45;
  }
LABEL_74:
  if ( v22 && (v179 & 0x400000) == 0 || (v53 = XDCOBJ::pSurfaceEff(a1), !(unsigned int)DestSurfaceAccessCheck(v53, v54)) )
  {
    v40 = 5;
LABEL_44:
    EngSetLastError(v40);
LABEL_45:
    DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v178, v31);
LABEL_46:
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v160);
LABEL_47:
    BLTRECORD::~BLTRECORD((BLTRECORD *)&inited);
    return v13;
  }
  if ( (unsigned __int8)v204 != BYTE1(v204) || (v57 = a6, v16) && !OPTAPIDCOBJ::bValid(a6, v55, v56) )
  {
    v40 = 87;
    goto LABEL_44;
  }
  v58 = 0LL;
  if ( OPTAPIDCOBJ::bValid(a6, v55, v56) )
  {
    v58 = *((_QWORD *)a6 + 13);
  }
  if ( (a11 < 0 && (v59 = *(_QWORD **)a1, (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 108LL) & 1) != 0)
     || (v59 = *(_QWORD **)a1, (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 108LL) & 9) == 9))
    && v58 != *v59 )
  {
    v131 = *(_QWORD *)(v59[122] + 308LL) - a4 - v131;
    v139 = DC::dwSetLayout((__int64)v59, 0xFFFFFFFFLL, 0LL);
    v135 = 0x80000000;
  }
  else
  {
    v135 = 0;
  }
  v158 = 0LL;
  XDCOBJ::pSurfaceEff(a1);
  if ( OPTAPIDCOBJ::bValid(a6, v60, v61) )
  {
    v63 = Gre::Base::Globals(v62);
    v42 = (__int64)v160;
    v64 = v160[62];
    if ( v64 )
    {
      if ( v163 )
      {
        v64 = v163;
      }
    }
    else
    {
      v64 = *((_QWORD *)v63 + 533);
    }
    v65 = *(_QWORD *)(v64 + 48);
    v136 = v64;
  }
  else
  {
    v42 = (__int64)v160;
    v64 = 0LL;
    v136 = 0LL;
    v65 = 0LL;
  }
  v143 = v65;
  LODWORD(v66) = 0;
  v159 = 0LL;
  if ( v16 )
  {
    if ( (*(_DWORD *)(v42 + 36) & 1) != 0
      && (v109 = *(_QWORD *)(v42 + 48), (*(_DWORD *)(v109 + 40) & 0x80u) == 0)
      && ((v110 = *(_QWORD *)a1, v109 == *(_QWORD *)(*(_QWORD *)a1 + 48LL))
       || (v120 = XDCOBJ::bRedirHooked(a1, v42), v42 = (__int64)v160, v120)
       && (v110 = *(_QWORD *)a1, v160[6] == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 48LL) + 3512LL)))
      && v65 )
    {
      v111 = 0LL;
      if ( (v137 & 0xD4) != 0
        && (*(_DWORD *)(v42 + 36) & 0x4000) != 0
        && *(_QWORD *)(v42 + 496) != *(_QWORD *)(v110 + 496) )
      {
        v111 = *(struct SURFACE **)(v42 + 496);
        SURFACE::bUnMap((__int64)v111);
      }
      v112 = 0LL;
      if ( (*(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0x4000) != 0 )
      {
        v112 = *(struct SURFACE **)(*(_QWORD *)a1 + 496LL);
        SURFACE::bUnMap((__int64)v112);
      }
      v113 = *(_QWORD *)(v65 + 56);
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"Pointer", v113, 0LL);
      GreAcquireSemaphoreInternal(v113);
      GrepAcquireLockValidate<4>();
      v66 = *(_QWORD *)(v143 + 64);
      v159 = v66;
      UNDORENDERLOCKCOUNTS::UNDORENDERLOCKCOUNTS((UNDORENDERLOCKCOUNTS *)&v146, v114);
      if ( (a13 & 2) == 0 || !*(_DWORD *)(W32GetUserSessionState(v116, v115) + 37476) )
      {
        GreMovePointer(*(_QWORD *)(v64 + 48), 0xFFFFFFFFLL, -1, 0);
      }
      SURFACE::vSetIncludeSprites();
      v117 = v148;
      if ( v148 )
      {
        *(_DWORD *)(v148 + 348) = v146;
        *(_DWORD *)(v117 + 352) = v147;
      }
      GrepStretchReMapSurface(a1, v112);
      GrepStretchReMapSurface((struct XDCOBJ *)&v160, v111);
      v42 = (__int64)v160;
      v57 = a6;
    }
    else
    {
      v130 = 0;
    }
    if ( (*(_DWORD *)(v42 + 44) & 1) != 0 || (*(_DWORD *)(*(_QWORD *)a1 + 44LL) & 1) != 0 )
    {
      goto LABEL_49;
    }
  }
  inited = DC::InitXform(*(_QWORD *)a1, 516LL);
  v187 = XDCOBJ::pSurfaceEff(a1);
  v183 = *((_QWORD *)v187 + 16);
  v184 = *(_QWORD *)(*(_QWORD *)a1 + 88LL);
  if ( OPTAPIDCOBJ::bValid(v57, v67, v68) )
  {
    v182 = DC::InitXform((__int64)v160, 516LL);
    v188 = v64;
    v69 = *(_QWORD *)(v64 + 128);
    v185 = v69;
    v70 = v160[11];
    v186 = v70;
    v129 = a12;
    if ( a12 != -1 )
    {
      goto LABEL_94;
    }
    v71 = *(_DWORD *)(v160[122] + 180);
  }
  else
  {
    v71 = a12;
    v70 = v186;
    v69 = v185;
  }
  v129 = v71;
LABEL_94:
  if ( (a13 & 1) != 0 )
  {
    v72 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 248LL);
    v158 = v72;
  }
  else
  {
    v72 = 0LL;
  }
  v73 = *(Gre::Base **)a1;
  v74 = v184;
  v75 = v183;
  v76 = *(_QWORD *)(*(_QWORD *)a1 + 976LL);
  v77 = *(_DWORD *)(*(_QWORD *)a1 + 120LL);
  v142 = v77;
  v133 = *(_DWORD *)(v76 + 184);
  v132 = *(_DWORD *)(v76 + 176);
  if ( !v69
    && (!v183
     || (*(_DWORD *)(v183 + 24) & 0x800) != 0 && ((v78 = *(_QWORD *)(v184 + 80)) == 0 || v78 == *(_QWORD *)(v184 + 72)))
    || !v183
    && (*(_DWORD *)(v69 + 24) & 0x800) != 0
    && ((v79 = *(_QWORD *)(v184 + 80)) == 0 || v79 == *(_QWORD *)(v184 + 72))
    || v69
    && v183
    && ((v80 = *(_QWORD *)(v69 + 120), v80 != v69) ? (v81 = *(_DWORD *)(v80 + 32)) : (v81 = *(_DWORD *)(v69 + 32)),
        (v82 = *(_QWORD *)(v183 + 120), v82 != v183)
      ? (v73 = (Gre::Base *)*(unsigned int *)(v82 + 32))
      : (v73 = (Gre::Base *)*(unsigned int *)(v183 + 32)),
        v81 == (_DWORD)v73) )
  {
    v190 = (struct Gre::Base::SESSION_GLOBALS *)((char *)Gre::Base::Globals(v73) + 4552);
    goto LABEL_131;
  }
  v128 = 1;
  if ( (v77 & 7) != 0 && v72 )
  {
    v128 = 0;
  }
  else if ( v69 && v183 )
  {
    v141 = *(_DWORD *)(v69 + 56);
    v144 = v70;
    v177 = Gre::Base::Globals(v73);
    v145 = *(_QWORD *)v177 + 312LL;
    GreAcquireSemaphoreInternal(v145);
    GrepAcquireLockValidate<13>();
    v83 = v141;
    v84 = 0;
    v85 = v177;
    while ( 1 )
    {
      v126 = v84;
      if ( v84 >= 8 )
      {
        v190 = 0LL;
        v127 = 0;
        goto LABEL_124;
      }
      v86 = *(_QWORD *)(v69 + 120);
      v87 = v86 == v69 ? *(_DWORD *)(v69 + 32) : *(_DWORD *)(v86 + 32);
      v88 = 32LL * v83;
      if ( *(_DWORD *)((char *)v85 + v88 + 4304) == v87 )
      {
        v101 = *(_QWORD *)(v75 + 120);
        v102 = v101 == v75 ? *(_DWORD *)(v75 + 32) : *(_DWORD *)(v101 + 32);
        if ( *(_DWORD *)((char *)v85 + v88 + 4308) == v102 )
        {
          v103 = *(_QWORD *)(v74 + 120);
          v104 = v103 == v74 ? *(_DWORD *)(v74 + 32) : *(_DWORD *)(v103 + 32);
          if ( *(_DWORD *)((char *)v85 + v88 + 4316) == v104 )
          {
            v105 = *(struct XLATE **)((char *)v85 + v88 + 4296);
            v190 = v105;
            v106 = *((_DWORD *)v105 + 19);
            if ( (v106 & 0x6000) == 0 )
            {
              v107 = *((_DWORD *)v105 + 1);
              if ( (v107 & 4) == 0 && (*((_DWORD *)v105 + 19) & 0x100) == 0 )
              {
                break;
              }
              if ( (v107 & 4) != 0 && v129 == *((_DWORD *)v105 + 6) )
              {
                v108 = XEPALOBJ::ulTime((XEPALOBJ *)&v144);
                if ( *((_DWORD *)v85 + 8 * v83 + 1078) == v108 )
                {
                  break;
                }
              }
              if ( (v106 & 0x100) != 0 && v133 == *((_DWORD *)v105 + 7) && v132 == *((_DWORD *)v105 + 8) )
              {
                break;
              }
            }
          }
        }
      }
      v83 = ((_BYTE)v83 + 1) & 7;
      v84 = v126 + 1;
    }
    _InterlockedIncrement((volatile signed __int32 *)v85 + 8 * v83 + 1072);
    *(_DWORD *)(v69 + 56) = v83;
    v127 = 1;
LABEL_124:
    SEMOBJ<13>::vUnlock(&v145);
    if ( v127 )
    {
      goto LABEL_131;
    }
  }
  XlateObject = CreateXlateObject(v158, v142, v69, v75, v70, v74, v133, v132, v129, 0);
  v190 = XlateObject;
  if ( !XlateObject )
  {
    goto LABEL_49;
  }
  if ( v128 && v69 && v75 && (*((_DWORD *)XlateObject + 19) & 0x200) == 0 )
  {
    EXLATEOBJ::vAddToCache((Gre::Base *)&v190, v69, v75, v70, v74);
  }
LABEL_131:
  v205 |= 2u;
  if ( (v137 & 0xE8) != 0 )
  {
    v121 = *(_QWORD *)a1;
    v191 = *(_QWORD *)a1 + 1200LL;
    v122 = *(_QWORD *)(v121 + 976);
    v123 = *(_DWORD *)(v122 + 152);
    if ( (v123 & 1) != 0 || (*(_DWORD *)(v121 + 316) & 1) != 0 )
    {
      LODWORD(v125) = 1;
      *(_DWORD *)(v122 + 152) = v123 & 0xFFFFFFFE;
      *(_DWORD *)(*(_QWORD *)a1 + 316LL) &= ~1u;
      EBRUSHOBJ::vInitBrush(v191, *(_QWORD *)a1, *(_QWORD *)(*(_QWORD *)a1 + 136LL), v184, v183, (__int64)v187, v125);
    }
    v203 = *(_QWORD *)(*(_QWORD *)a1 + 1192LL);
  }
  else
  {
    v191 = 0LL;
  }
  v189 = 0LL;
  if ( (*(_BYTE *)(v182 + 32) & 1) != 0 )
  {
    v90 = a7;
    v91 = a8;
    v92 = a7 + a9;
    v42 = (unsigned int)(a8 + a10);
    v201 = a7 + a9;
    v202 = a8 + a10;
    v199 = a7;
    v200 = a8;
    if ( (*(_BYTE *)(v182 + 32) & 0x43) == 0x43 )
    {
      goto LABEL_137;
    }
    if ( (unsigned int)bCvtPts1(v182, (__int64)&v199, 2LL) )
    {
      v42 = v202;
      v92 = v201;
      v91 = v200;
      v90 = v199;
LABEL_137:
      if ( (v137 & 0xD4) != 0 && (v91 == (_DWORD)v42 || v90 == v92) )
      {
        v43 = 1;
        goto LABEL_50;
      }
      v93 = v131;
      v94 = a3;
      v95 = v131 + a4;
      v96 = a3 + a5;
      v97 = (*(_BYTE *)(inited + 32) & 1) == 0;
      v193 = v131;
      v194 = a3;
      v195 = v131 + a4;
      if ( v97 )
      {
        v198 = a3 + a5;
        v196 = a3;
        v197 = v131;
        EXFORMOBJ::bXform((__int64)&inited, (__int64)&v193, (__int64)v192, 3LL);
        v152 = 0LL;
        v149 = 0LL;
        v150 = 0;
        v151 = *((_QWORD *)a6 + 2);
        v153 = 0;
        UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v154);
        UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v155);
        v44 = v136;
        v149 = *(DC **)a6;
        v100 = *(_QWORD *)a1;
        v156 = 0;
        v157 = v136;
        v43 = BLTRECORD::bRotate(
                (struct _POINTFIX *)&inited,
                a1,
                (struct BLTRECORD::PROXYDCOBJ *)&v149,
                v137,
                *(_BYTE *)(*(_QWORD *)(v100 + 976) + 215LL));
        if ( v156 )
        {
          XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v149);
        }
        v149 = 0LL;
        PopThreadGuardedObject((__int64)v155);
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v149);
        v98 = v154;
        goto LABEL_153;
      }
      v196 = a3 + a5;
      if ( (*(_BYTE *)(inited + 32) & 0x43) == 0x43 )
      {
LABEL_144:
        if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 215LL) != 4
          && v92 - v90 == v95 - v93
          && (_DWORD)v42 - v91 == v96 - v94 )
        {
          v171 = 0LL;
          v168 = 0LL;
          v169 = 0;
          v170 = *((_QWORD *)a6 + 2);
          v172 = 0;
          UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v173);
          UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v174);
          v44 = v136;
          v168 = *(_QWORD *)a6;
          v151 = *((_QWORD *)a1 + 2);
          v175 = 0;
          v176 = v136;
          v152 = 0LL;
          v149 = 0LL;
          v150 = 0;
          v153 = 0;
          UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v154);
          UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v155);
          v149 = *(DC **)a1;
          v156 = 0;
          v157 = 0LL;
          v43 = BLTRECORD::bBitBlt((BLTRECORD *)&inited, &v149, (struct BLTRECORD::PROXYDCOBJ *)&v168, v137);
          if ( v156 )
          {
            XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v149);
          }
          v149 = 0LL;
          PopThreadGuardedObject((__int64)v155);
          XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v149);
          PopThreadGuardedObject((__int64)v154);
        }
        else
        {
          v171 = 0LL;
          v168 = 0LL;
          v169 = 0;
          v170 = *((_QWORD *)a6 + 2);
          v172 = 0;
          UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v173);
          UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v174);
          v44 = v136;
          v168 = *(_QWORD *)a6;
          v99 = *(_QWORD *)a1;
          v175 = 0;
          v176 = v136;
          v43 = BLTRECORD::bStretch(
                  (BLTRECORD *)&inited,
                  (struct Gre::Base::SESSION_GLOBALS **)a1,
                  (struct BLTRECORD::PROXYDCOBJ *)&v168,
                  v137,
                  *(_BYTE *)(*(_QWORD *)(v99 + 976) + 215LL));
        }
        if ( v175 )
        {
          XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v168);
        }
        v168 = 0LL;
        PopThreadGuardedObject((__int64)v174);
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v168);
        v98 = v173;
LABEL_153:
        PopThreadGuardedObject((__int64)v98);
        goto LABEL_51;
      }
      if ( (unsigned int)bCvtPts1(inited, (__int64)&v193, 2LL) )
      {
        LODWORD(v42) = v202;
        v92 = v201;
        v91 = v200;
        v90 = v199;
        v96 = v196;
        v95 = v195;
        v94 = v194;
        v93 = v193;
        goto LABEL_144;
      }
    }
  }
  EngSetLastError(0x57u);
LABEL_49:
  v43 = 0;
LABEL_50:
  v44 = v136;
LABEL_51:
  if ( v135 )
  {
    DC::dwSetLayout(*(_QWORD *)a1, 0xFFFFFFFFLL, v139);
  }
  if ( v130 )
  {
    SURFACE::vClearIncludeSprites();
    v46 = 0LL;
    if ( (v137 & 0xD4) != 0
      && (*((_DWORD *)v160 + 11) & 1) == 0
      && (*((_DWORD *)v160 + 9) & 0x4000) != 0
      && v44 != *(_QWORD *)(*(_QWORD *)a1 + 496LL)
      && (*(_DWORD *)(v44 + 112) & 0x800) != 0 )
    {
      v46 = (struct SURFACE *)v160[62];
      SURFACE::bUnMap((__int64)v46);
    }
    v47 = *(_QWORD *)a1;
    v48 = 0LL;
    if ( (*(_DWORD *)(*(_QWORD *)a1 + 44LL) & 1) == 0 && (*(_DWORD *)(v47 + 36) & 0x4000) != 0 )
    {
      v48 = *(struct SURFACE **)(v47 + 496);
      SURFACE::bUnMap((__int64)v48);
    }
    UNDORENDERLOCKCOUNTS::UNDORENDERLOCKCOUNTS((UNDORENDERLOCKCOUNTS *)&v146, v45);
    if ( (a13 & 2) == 0 || !*(_DWORD *)(W32GetUserSessionState(v50, v49) + 37476) )
    {
      GreMovePointer(*(_QWORD *)(v44 + 48), (unsigned int)v66, SHIDWORD(v159), 0);
    }
    GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, *(_QWORD *)(v143 + 56));
    v51 = v148;
    if ( v148 )
    {
      *(_DWORD *)(v148 + 348) = v146;
      *(_DWORD *)(v51 + 352) = v147;
    }
    GrepStretchReMapSurface(a1, v48);
    GrepStretchReMapSurface((struct XDCOBJ *)&v160, v46);
  }
  DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v178, v42);
  if ( v167 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v160);
  }
  v160 = 0LL;
  PopThreadGuardedObject((__int64)v166);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v160);
  PopThreadGuardedObject((__int64)v165);
  BLTRECORD::~BLTRECORD((BLTRECORD *)&inited);
  return v43;
}
