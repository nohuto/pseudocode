/*
 * XREFs of NtGdiExtFloodFill
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$00@@QEAA@XZ
 *     ??0?$SEMOBJ@$01@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$02@@QEAA@XZ
 *     ??0?$SEMOBJ@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$06@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$07@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??0STACKMEMOBJ@@QEAA@KKJJJ@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??1STACKMEMOBJ@@QEAA@XZ
 *     ?bConvertDfbDcToDib@@YA_NPEAVXDCOBJ@@@Z
 *     ?bExtendScanline@FLOODBM@@QEAAHAEAVSTACKOBJ@@0JPEAE1@Z
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?bInFullScreen@DC@@QEBAHXZ
 *     ?bIsCMYKColor@DC@@QEBAHXZ
 *     ?bMergeScanline@STACKMEMOBJ@@QEAA_NAEAVRGNOBJ@@@Z
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?iColorGet@FLOODBM@@QEAAKJ@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?mixBest@EBRUSHOBJ@@QEBAKEE@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulate@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vLock@DEVLOCKOBJ@@QEAAXAEAVPDEVOBJ@@@Z
 *     ?vUnlock@?$SEMOBJ@$05@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bCvtPts1
 *     EngPaint
 */

__int64 __fastcall NtGdiExtFloodFill(Gre::Base *a1, int a2, int a3, unsigned int a4, int a5)
{
  struct Gre::Base::SESSION_GLOBALS *v8; // r15
  BRUSHOBJ **v9; // rcx
  int v10; // edx
  char v11; // bl
  __int64 v12; // rdi
  __int64 v13; // r8
  DC *v14; // rax
  __int64 v15; // rdx
  int v16; // esi
  __int64 v17; // rcx
  unsigned int v18; // r14d
  DC *v19; // rax
  __int64 v20; // rdx
  int v21; // ebx
  __int64 v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // r15
  __int64 v26; // rsi
  __int64 v27; // rbx
  __int64 v28; // rdi
  __int64 v29; // r9
  ULONG NearestIndexFromColorref; // eax
  DC *v31; // rdx
  ULONG v32; // r12d
  char *v33; // r13
  __int64 v34; // r8
  bool v35; // cf
  int v36; // ecx
  __int64 v37; // rcx
  __m128i v38; // xmm0
  __int64 v39; // r9
  int v40; // esi
  int v41; // edx
  int v42; // ecx
  int v43; // r8d
  int v44; // eax
  Gre::Base *v45; // rcx
  unsigned __int8 *v46; // rax
  bool v47; // zf
  int v48; // eax
  LONG y; // esi
  __int64 v50; // r9
  int v51; // eax
  int v52; // eax
  LONG x; // r11d
  __int64 v54; // rdx
  __int64 v55; // rax
  int v56; // ecx
  int v57; // eax
  int v58; // edi
  int v59; // ebx
  int v60; // edi
  unsigned int v61; // ebx
  __int32 v62; // edi
  __int32 v63; // r12d
  __int64 v64; // r13
  __int32 v65; // r9d
  int v66; // eax
  __int32 v67; // r9d
  __int64 v68; // rdx
  BRUSHOBJ *v70; // rdi
  MIX v71; // eax
  MIX v72; // ebx
  struct ECLIPOBJ *v73; // rdx
  POINTL *v74; // r9
  struct ECLIPOBJ *v75; // rdx
  __int64 v76; // rdx
  __int64 v77; // rdx
  __int64 v78; // rdx
  __int64 v79; // rdx
  BRUSHOBJ *v80; // rbx
  __int64 v81; // rax
  __int64 v82; // rax
  unsigned __int8 *v83; // rbx
  struct _GRETHREAD *v84; // rax
  __int64 mix; // [rsp+20h] [rbp-E0h]
  __int64 v86; // [rsp+30h] [rbp-D0h]
  __int64 v87; // [rsp+38h] [rbp-C8h]
  __int64 v88; // [rsp+40h] [rbp-C0h]
  __int64 v89; // [rsp+48h] [rbp-B8h]
  __int64 v90; // [rsp+50h] [rbp-B0h]
  int v91; // [rsp+60h] [rbp-A0h] BYREF
  int v92; // [rsp+64h] [rbp-9Ch]
  struct _POINTL v93; // [rsp+68h] [rbp-98h] BYREF
  struct REGION *v94; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int8 *v95; // [rsp+78h] [rbp-88h] BYREF
  __int64 v96; // [rsp+80h] [rbp-80h] BYREF
  struct REGION *v97; // [rsp+88h] [rbp-78h] BYREF
  __int64 v98; // [rsp+90h] [rbp-70h] BYREF
  char v99; // [rsp+98h] [rbp-68h]
  int v100; // [rsp+9Ch] [rbp-64h]
  __int64 v101; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v102; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v103; // [rsp+B0h] [rbp-50h]
  __int64 v104; // [rsp+B8h] [rbp-48h] BYREF
  struct REGION *v105; // [rsp+C0h] [rbp-40h] BYREF
  int v106; // [rsp+C8h] [rbp-38h] BYREF
  __m128i v107; // [rsp+CCh] [rbp-34h]
  ULONG v108; // [rsp+DCh] [rbp-24h]
  unsigned __int8 *v109; // [rsp+E0h] [rbp-20h]
  int v110; // [rsp+E8h] [rbp-18h]
  int v111; // [rsp+ECh] [rbp-14h]
  BRUSHOBJ *v112; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v113[4]; // [rsp+F8h] [rbp-8h] BYREF
  int v114; // [rsp+FCh] [rbp-4h]
  __int64 v115; // [rsp+100h] [rbp+0h]
  __int64 v116; // [rsp+118h] [rbp+18h]
  _BYTE v117[4]; // [rsp+120h] [rbp+20h] BYREF
  int v118; // [rsp+124h] [rbp+24h]
  __int64 v119; // [rsp+128h] [rbp+28h]
  __int64 v120; // [rsp+140h] [rbp+40h]
  DC *v121[5]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v122[32]; // [rsp+178h] [rbp+78h] BYREF
  _BYTE v123[32]; // [rsp+198h] [rbp+98h] BYREF
  char v124; // [rsp+1B8h] [rbp+B8h]
  __int128 v125; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v126; // [rsp+1D0h] [rbp+D0h]
  __int64 v127; // [rsp+1E0h] [rbp+E0h] BYREF
  BRUSHOBJ pbo; // [rsp+1F0h] [rbp+F0h] BYREF
  int v129; // [rsp+208h] [rbp+108h]
  int v130; // [rsp+20Ch] [rbp+10Ch]
  __int64 v131; // [rsp+210h] [rbp+110h]
  __int64 v132; // [rsp+218h] [rbp+118h]
  __int64 v133; // [rsp+248h] [rbp+148h]
  __int128 v134; // [rsp+250h] [rbp+150h]
  int v135; // [rsp+268h] [rbp+168h]
  _BYTE v136[144]; // [rsp+280h] [rbp+180h] BYREF
  __m128i v137; // [rsp+310h] [rbp+210h] BYREF
  __int64 v138; // [rsp+320h] [rbp+220h] BYREF
  __int64 v139; // [rsp+328h] [rbp+228h]
  CLIPOBJ pco; // [rsp+330h] [rbp+230h] BYREF
  CLIPOBJ v141; // [rsp+3D0h] [rbp+2D0h] BYREF

  v103 = a4;
  v8 = Gre::Base::Globals(a1);
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v121, (__int64)a1, v8);
  v9 = (BRUSHOBJ **)v121[0];
  if ( !v121[0] || (v10 = *((_DWORD *)v121[0] + 9), (v10 & 0x10000) != 0) )
  {
    EngSetLastError(6u);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v121);
    return 0LL;
  }
  if ( !*((_QWORD *)v121[0] + 62) || DC::bInFullScreen(v121[0]) )
  {
    if ( (v10 & 0xE0) != 0 )
    {
      v112 = v9[6];
      v80 = v112;
      SEMOBJ<8>::SEMOBJ<8>((__int64 *)&v95, (__int64)&v112);
      v81 = *(_QWORD *)&v80[106].iSolidColor;
      v82 = v81 ? *(_QWORD *)(v81 + 56) : *((_QWORD *)v121[0] + 64);
      v139 = v82;
      v138 = 0LL;
      XDCOBJ::vAccumulate((XDCOBJ *)v121, (struct ERECTL *)&v138);
      v83 = v95;
      if ( v95 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"DevLock", (__int64)v95);
        v84 = GreGetCurrentThreadCrossSessionCheck();
        if ( v84 )
        {
          v47 = (*((_BYTE *)v84 + 16))-- == 1;
          if ( v47 )
          {
            *(_QWORD *)v84 &= ~0x100uLL;
          }
          if ( !*(_QWORD *)v84 )
          {
            GrepOnAllLocksReleased();
          }
        }
        GreReleaseSemaphoreExclusiveInternal((__int64)v83);
      }
    }
    v18 = 1;
    goto LABEL_158;
  }
  v11 = 0;
  v12 = *(_QWORD *)Gre::Base::Globals((Gre::Base *)v9) + 624LL;
  GreAcquireSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v12);
  v14 = v121[0];
  v15 = *((_QWORD *)v121[0] + 122);
  v16 = *(_DWORD *)(v15 + 152);
  if ( (v16 & 0x1000) != 0 )
  {
    GreDCSelectBrush((__int64)v121[0], *(_QWORD *)(v15 + 160));
    v14 = v121[0];
  }
  if ( (v16 & 0x2000) != 0 )
  {
    GreDCSelectPen((__int64)v14, *(_QWORD *)(*((_QWORD *)v14 + 122) + 168LL));
    v14 = v121[0];
  }
  v17 = *((_QWORD *)v14 + 62);
  v18 = 1;
  if ( v17 && *(_WORD *)(v17 + 100) == 3 )
  {
    v11 = 1;
  }
  if ( v12 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v12);
  }
  if ( v11 )
  {
    UserEnterUserCritSec(v17, v15, v13);
    SEMOBJ<1>::SEMOBJ<1>((Gre::Base *)&v95);
    v19 = v121[0];
    v20 = *((_QWORD *)v121[0] + 122);
    v21 = *(_DWORD *)(v20 + 152);
    if ( (v21 & 0x1000) != 0 )
    {
      GreDCSelectBrush((__int64)v121[0], *(_QWORD *)(v20 + 160));
      v19 = v121[0];
    }
    if ( (v21 & 0x2000) != 0 )
    {
      GreDCSelectPen((__int64)v19, *(_QWORD *)(*((_QWORD *)v19 + 122) + 168LL));
      v19 = v121[0];
    }
    v22 = *((_QWORD *)v19 + 62);
    if ( v22 && *(_WORD *)(v22 + 100) == 3 )
    {
      SEMOBJ<2>::SEMOBJ<2>(&v96, v8);
      SEMOBJ<3>::SEMOBJ<3>((Gre::Base *)&v102);
      SEMOBJ<6>::SEMOBJ<6>(&v104, v8);
      SEMOBJ<7>::SEMOBJ<7>((__int64 *)&v97, v8);
      DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)&pbo);
      v101 = *(_QWORD *)(v22 + 48);
      DEVLOCKOBJ::vLock((DEVLOCKOBJ *)&pbo, (struct PDEVOBJ *)&v101);
      bConvertDfbDcToDib((struct XDCOBJ *)v121);
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&pbo, v23);
      if ( v97 )
      {
        GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, (__int64)v97);
      }
      SEMOBJ<6>::vUnlock(&v104);
      if ( v102 )
      {
        GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v102);
      }
      if ( v96 )
      {
        GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v96);
      }
    }
    if ( v95 )
    {
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, (__int64)v95);
    }
    UserLeaveUserCritSec();
  }
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v136);
  if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)v136, (__int64)v121, 0LL) )
  {
    goto LABEL_145;
  }
  v25 = *((_QWORD *)v121[0] + 62);
  v91 = a2;
  v92 = a3;
  DC::QuickInitXform((__int64)v121[0], (__int64)&v127, 516LL);
  if ( (*(_BYTE *)(v127 + 32) & 0x43) != 0x43 && !(unsigned int)bCvtPts1(v127, (__int64)&v91, 1LL) )
  {
    goto LABEL_145;
  }
  v26 = *(_QWORD *)(v25 + 48);
  v27 = *(_QWORD *)(v25 + 128);
  v28 = *((_QWORD *)v121[0] + 11);
  if ( (*(_DWORD *)(*((_QWORD *)v121[0] + 6) + 40LL) & 0x80u) != 0
    || (unsigned int)DC::bIsCMYKColor(v121[0])
    || (*(_DWORD *)(v29 + 120) & 2) != 0 )
  {
    EngSetLastError(0x57u);
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v136, v79);
    v18 = 0;
    goto LABEL_158;
  }
  NearestIndexFromColorref = ulGetNearestIndexFromColorref(v27, v28, v103, 1LL);
  v31 = v121[0];
  v32 = NearestIndexFromColorref;
  v33 = (char *)v121[0] + 1200;
  v34 = *((_QWORD *)v121[0] + 122);
  v35 = (*((_DWORD *)v121[0] + 30) & 5) != 0;
  v112 = (BRUSHOBJ *)((char *)v121[0] + 1200);
  v36 = *(_DWORD *)(v34 + 152);
  LODWORD(v102) = v35 ? 2 : 0;
  if ( (v36 & 1) != 0 || (*((_DWORD *)v121[0] + 79) & 1) != 0 )
  {
    LODWORD(v86) = 1;
    *(_DWORD *)(v34 + 152) = v36 & 0xFFFFFFFE;
    *((_DWORD *)v121[0] + 79) &= ~1u;
    EBRUSHOBJ::vInitBrush((__int64)v33, (__int64)v121[0], *((_QWORD *)v121[0] + 17), v28, v27, v25, v86);
    v31 = v121[0];
  }
  if ( (*((_DWORD *)v33 + 30) & 0x100) != 0 )
  {
    goto LABEL_40;
  }
  if ( (v136[24] & 1) == 0 )
  {
    v18 = XDCOBJ::bFullScreen((XDCOBJ *)v121);
LABEL_40:
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v136, (__int64)v31);
LABEL_158:
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v121);
    return v18;
  }
  v37 = *((_DWORD *)v31 + 10) & 1LL;
  v91 += *((_DWORD *)v31 + 2 * v37 + 254);
  v92 += *((_DWORD *)v31 + 2 * v37 + 255);
  v105 = XDCOBJ::prgnEffRao(v121);
  if ( (unsigned int)RGNOBJ::bInside((__int64)&v105, (__int64)&v91) != 2 )
  {
LABEL_145:
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v136, v24);
    v18 = 0;
    goto LABEL_158;
  }
  v98 = 0LL;
  v125 = 0LL;
  v99 = 0;
  v126 = 0LL;
  v100 = 0;
  v95 = *(unsigned __int8 **)(v25 + 48);
  PDEVOBJ::vSync((__int64)&v95, v25 + 24, 0LL, 0LL);
  LODWORD(v96) = 0;
  v38 = *(__m128i *)((char *)v105 + 52);
  v93 = 0LL;
  v137 = v38;
  if ( !*(_WORD *)(v25 + 100) && (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v105) != 3 )
  {
    v39 = *(_QWORD *)(v25 + 80);
    v40 = *(_DWORD *)(v25 + 88);
    v41 = *(_DWORD *)(v25 + 96);
    v42 = v92;
    v43 = v91;
    goto LABEL_74;
  }
  LODWORD(v125) = *(_DWORD *)(v25 + 96);
  LODWORD(v90) = 0;
  LODWORD(v104) = v125;
  LODWORD(v89) = 0;
  DWORD1(v125) = v137.m128i_i32[2] - v137.m128i_i32[0];
  DWORD2(v125) = v137.m128i_i32[3] - v137.m128i_i32[1];
  v44 = 1;
  LODWORD(v88) = 1;
  LODWORD(v87) = 0;
  *(_QWORD *)&v126 = 0LL;
  DWORD2(v126) = 1;
  if ( (*(_DWORD *)(v25 + 112) & 0x40000) != 0 )
  {
    v44 = 262145;
  }
  LODWORD(mix) = 0;
  DWORD2(v126) = v44;
  SURFMEM::bCreateDIB((__int64)&v98, (__int64)&v125, 0LL, 0LL, mix, 0LL, 0LL, v87, v88, v89, v90);
  if ( !v98 )
  {
    EngSetLastError(8u);
    SURFMEM::~SURFMEM((__int64)&v98);
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v136, v78);
    v18 = 0;
    goto LABEL_158;
  }
  v138 = 0LL;
  v139 = *(_QWORD *)((char *)&v125 + 4);
  v46 = (unsigned __int8 *)Gre::Base::Globals(v45);
  v47 = (*(_DWORD *)(v25 + 112) & 0x400) == 0;
  v95 = v46;
  if ( v47 )
  {
    v48 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, unsigned __int8 *, __int64 *, __m128i *))EngCopyBits)(
            (v98 + 24) & -(__int64)(v98 != 0),
            v25 + 24,
            0LL,
            v46 + 4552,
            &v138,
            &v137);
  }
  else
  {
    v48 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned __int8 *, __int64 *, __m128i *))(v26 + 2832))(
            (v98 + 24) & -(__int64)(v98 != 0),
            v25 + 24,
            0LL,
            v46 + 4552,
            &v138,
            &v137);
  }
  y = -v137.m128i_i32[1];
  LODWORD(v96) = v48;
  v93.x = -v137.m128i_i32[0];
  v93.y = -v137.m128i_i32[1];
  if ( !v48 )
  {
LABEL_70:
    ERECTL::bOffsetAdd((ERECTL *)&v137, &v93, 0);
    goto LABEL_71;
  }
  if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v105) != 3 )
  {
    y = v93.y;
    goto LABEL_70;
  }
  LODWORD(v96) = 0;
  RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v101);
  RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v97);
  if ( !v101 )
  {
    goto LABEL_67;
  }
  if ( !v97 )
  {
    goto LABEL_67;
  }
  RGNOBJ::vSet((__int64)&v101, (__int64)&v137);
  LOBYTE(v50) = 4;
  if ( !(unsigned int)RGNOBJ::bMerge((__int64)&v97, (__int64)&v101, (__int64)&v105, v50) )
  {
    goto LABEL_67;
  }
  if ( !(unsigned int)RGNOBJ::bOffset((__int64)&v97, (__int64)&v93)
    || !(unsigned int)ERECTL::bOffsetAdd((ERECTL *)&v137, &v93, 1) )
  {
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v97);
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v101);
    SURFMEM::~SURFMEM((__int64)&v98);
    goto LABEL_145;
  }
  ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)&pco, v97, (struct ERECTL *)&v137, 0LL);
  v130 = -1;
  pbo.flColorType = v102;
  v133 = 0LL;
  v134 = 0LL;
  pbo.pvRbrush = 0LL;
  v51 = *((_DWORD *)v95 + 768);
  v131 = 0LL;
  v132 = 0LL;
  v135 = 0;
  if ( a5 )
  {
    pbo.iSolidColor = (v32 & 1) == 0;
    if ( v51 )
    {
      v52 = ulIndexToRGB(v27, v28, (v32 & 1) == 0);
      goto LABEL_65;
    }
  }
  else
  {
    pbo.iSolidColor = v32;
    if ( v51 )
    {
      v52 = v103;
LABEL_65:
      v130 = v52;
      v129 = v52;
    }
  }
  LODWORD(v96) = EngPaint((SURFOBJ *)((v98 + 24) & -(__int64)(v98 != 0)), &pco, &pbo, 0LL, 0xD0Du);
  EBRUSHOBJ::vDelete((__int64)&pbo);
LABEL_67:
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v97);
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v101);
  x = v93.x;
  y = v93.y;
LABEL_71:
  if ( !(_DWORD)v96 )
  {
LABEL_72:
    SURFMEM::~SURFMEM((__int64)&v98);
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v136, v54);
    v18 = 0;
    goto LABEL_158;
  }
  v43 = x + v91;
  v42 = y + v92;
  v41 = v104;
  v91 += x;
  v93.y = -y;
  v92 += y;
  v93.x = -x;
  v40 = *(_DWORD *)(v98 + 88);
  v39 = *(_QWORD *)(v98 + 80);
  LODWORD(v96) = 1;
LABEL_74:
  v111 = -1;
  v102 = v39;
  v106 = v41;
  v107 = v137;
  v108 = v32;
  v110 = a5;
  v95 = (unsigned __int8 *)(v39 + v40 * v42);
  v109 = v95;
  v55 = *(_QWORD *)(v25 + 128);
  if ( v55 )
  {
    v56 = *(_DWORD *)(v55 + 24);
    if ( (v56 & 0xC) != 0 )
    {
      v111 = 0xFFFFFF;
    }
    else if ( (v56 & 2) != 0 )
    {
      v111 = **(_DWORD **)(v55 + 112) | *(_DWORD *)(*(_QWORD *)(v55 + 112) + 4LL) | *(_DWORD *)(*(_QWORD *)(v55 + 112)
                                                                                              + 8LL);
    }
  }
  v57 = FLOODBM::iColorGet((FLOODBM *)&v106, v43);
  if ( !a5 && v57 == v32 || a5 == 1 && v57 != v32 )
  {
    goto LABEL_72;
  }
  v58 = v91 - 1;
  v59 = v91 + 1;
  if ( a5 )
  {
    while ( v58 >= v107.m128i_i32[0] && (unsigned int)FLOODBM::iColorGet((FLOODBM *)&v106, v58) == v32 )
    {
      --v58;
    }
    while ( v59 < v107.m128i_i32[2] && (unsigned int)FLOODBM::iColorGet((FLOODBM *)&v106, v59) == v32 )
    {
      ++v59;
    }
  }
  else
  {
    while ( v58 >= v107.m128i_i32[0] && (unsigned int)FLOODBM::iColorGet((FLOODBM *)&v106, v58) != v32 )
    {
      --v58;
    }
    while ( v59 < v107.m128i_i32[2] && (unsigned int)FLOODBM::iColorGet((FLOODBM *)&v106, v59) != v32 )
    {
      ++v59;
    }
  }
  v60 = v58 + 1;
  STACKMEMOBJ::STACKMEMOBJ((STACKMEMOBJ *)v117, 0x1E0u, 1, v92, v60, v59);
  if ( !v120 )
  {
    EngSetLastError(8u);
    STACKMEMOBJ::~STACKMEMOBJ((STACKMEMOBJ *)v117);
    SURFMEM::~SURFMEM((__int64)&v98);
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v136, v77);
    if ( v124 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v121);
    }
    v121[0] = 0LL;
    PopThreadGuardedObject((__int64)v123);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v121);
    PopThreadGuardedObject((__int64)v122);
    return 0LL;
  }
  STACKMEMOBJ::STACKMEMOBJ((STACKMEMOBJ *)v113, 0x100u, 0, v92, v60, v59);
  if ( !v116 )
  {
    EngSetLastError(8u);
    goto LABEL_139;
  }
  v94 = 0LL;
  RGNMEMOBJ::vInitialize((__int64)&v94, 4832LL);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v94);
  if ( !v94 )
  {
    EngSetLastError(8u);
LABEL_137:
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v94);
LABEL_139:
    STACKMEMOBJ::~STACKMEMOBJ((STACKMEMOBJ *)v113);
    STACKMEMOBJ::~STACKMEMOBJ((STACKMEMOBJ *)v117);
    SURFMEM::~SURFMEM((__int64)&v98);
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v136, v76);
    v18 = 0;
    goto LABEL_158;
  }
  v61 = 1;
  v62 = v137.m128i_i32[3] - 1;
  v63 = v137.m128i_i32[1];
  if ( v92 >= v137.m128i_i32[3] - 1 )
  {
    v114 -= *(_DWORD *)v115;
    v115 = *(_QWORD *)(v115 + 8);
  }
  else
  {
    v61 = FLOODBM::bExtendScanline(
            (FLOODBM *)&v106,
            (struct STACKOBJ *)v113,
            (struct STACKOBJ *)v117,
            v92 + 1,
            v95,
            &v95[v40]) & 1;
    if ( !v61 )
    {
      goto LABEL_122;
    }
  }
  v64 = v102;
  while ( 1 )
  {
    while ( v114 )
    {
      if ( !STACKMEMOBJ::bMergeScanline((STACKMEMOBJ *)v113, (struct RGNOBJ *)&v94) )
      {
        goto LABEL_121;
      }
      v65 = *(_DWORD *)(v115 + 20);
      if ( v65 >= v62 )
      {
        v114 -= *(_DWORD *)v115;
        v115 = *(_QWORD *)(v115 + 8);
      }
      else
      {
        v66 = FLOODBM::bExtendScanline(
                (FLOODBM *)&v106,
                (struct STACKOBJ *)v113,
                (struct STACKOBJ *)v117,
                v65 + 1,
                (unsigned __int8 *)(v64 + v40 * v65),
                (unsigned __int8 *)(v64 + v40 * v65 + v40));
LABEL_120:
        if ( !v66 )
        {
LABEL_121:
          v61 = 0;
          goto LABEL_122;
        }
      }
    }
    if ( !v118 )
    {
      break;
    }
    if ( !v61 || (v61 = 1, !STACKMEMOBJ::bMergeScanline((STACKMEMOBJ *)v117, (struct RGNOBJ *)&v94)) )
    {
      v61 = 0;
    }
    v67 = *(_DWORD *)(v119 + 20);
    if ( v67 > v63 )
    {
      v66 = FLOODBM::bExtendScanline(
              (FLOODBM *)&v106,
              (struct STACKOBJ *)v117,
              (struct STACKOBJ *)v113,
              v67 - 1,
              (unsigned __int8 *)(v64 + v40 * v67),
              (unsigned __int8 *)(v64 + v40 * v67 - v40));
      goto LABEL_120;
    }
    v118 -= *(_DWORD *)v119;
    v119 = *(_QWORD *)(v119 + 8);
  }
  if ( !v61 )
  {
LABEL_122:
    EngSetLastError(8u);
    goto LABEL_123;
  }
  if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v94) == 1 )
  {
    goto LABEL_123;
  }
  if ( (_DWORD)v96
    && (!(unsigned int)RGNOBJ::bOffset((__int64)&v94, (__int64)&v93)
     || !(unsigned int)ERECTL::bOffsetAdd((ERECTL *)&v137, &v93, 1)) )
  {
    goto LABEL_137;
  }
  v70 = v112;
  v71 = EBRUSHOBJ::mixBest(
          (EBRUSHOBJ *)v112,
          *(_BYTE *)(*((_QWORD *)v121[0] + 122) + 212LL),
          *(_BYTE *)(*((_QWORD *)v121[0] + 122) + 213LL));
  ++*(_DWORD *)(v25 + 92);
  v72 = v71;
  ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)&v141, v94, (struct ERECTL *)&v137, 0LL);
  v74 = (POINTL *)v121[0];
  if ( (*((_DWORD *)v121[0] + 9) & 0xE0) != 0 )
  {
    XDCOBJ::vAccumulate((XDCOBJ *)v121, v73, &v137);
    XDCOBJ::vAccumulateTight((XDCOBJ *)v121, v75, &v137);
    v74 = (POINTL *)v121[0];
  }
  v61 = EngPaint((SURFOBJ *)(v25 + 24), &v141, v70, v74 + 149, v72);
  if ( !v61 )
  {
    goto LABEL_122;
  }
LABEL_123:
  RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v94);
  RGNOBJ::vDeleteRGNOBJ((__int64)&v94);
  STACKMEMOBJ::~STACKMEMOBJ((STACKMEMOBJ *)v113);
  STACKMEMOBJ::~STACKMEMOBJ((STACKMEMOBJ *)v117);
  SURFMEM::~SURFMEM((__int64)&v98);
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v136, v68);
  if ( v124 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v121);
  }
  v121[0] = 0LL;
  PopThreadGuardedObject((__int64)v123);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v121);
  PopThreadGuardedObject((__int64)v122);
  return v61;
}
