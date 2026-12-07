/*
 * XREFs of ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 * Callers:
 *     DxgkEngBltViaGDI
 *     GreBitBltInternal
 *     NtGdiBitBlt
 * Callees:
 *     ??0DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ?bClipSrcDstRectsAndValidate@@YA_NPEAU_SURFOBJ@@0PEAVXDCOBJ@@1PEAU_CLIPOBJ@@PEAU_RECTL@@3@Z
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 *     ?bRedirHooked@XDCOBJ@@QEAAHXZ
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?bValid@OPTAPIDCOBJ@@QEAA_NXZ
 *     ?DestSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bCvtPts1
 *     GreClientRgnUpdated
 *     GreClientRgnUpdatedStable
 *     SimBitBlt
 */

__int64 __fastcall GrepBitBltImpl(
        struct XDCOBJ *a1,
        LONG a2,
        LONG a3,
        int a4,
        unsigned int a5,
        struct OPTAPIDCOBJ *a6,
        unsigned int a7,
        unsigned int a8,
        signed int a9,
        unsigned int a10,
        char a11)
{
  struct OPTAPIDCOBJ *v11; // r10
  __int64 v12; // r13
  __int64 v14; // r8
  __int64 v16; // rdx
  __int64 v18; // rcx
  char v19; // r15
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v21; // rdx
  bool v22; // zf
  __int64 v23; // rax
  unsigned int v24; // esi
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned int v27; // ebx
  __int64 *v28; // rax
  __int64 v29; // rcx
  unsigned int v31; // ebx
  __int64 v32; // rdx
  int left; // esi
  __int64 v34; // r8
  int v35; // edx
  __int64 v36; // rbx
  int top; // r8d
  LONG right; // edx
  LONG bottom; // r9d
  int v40; // eax
  LONG v41; // edx
  LONG v42; // r8d
  __int64 v43; // rsi
  int v44; // eax
  LONG v45; // eax
  LONG v46; // eax
  int v47; // eax
  int v48; // edx
  __int64 v49; // rcx
  struct SURFACE *v50; // rdi
  __int64 v51; // rsi
  __int64 v52; // r14
  unsigned __int8 v53; // dl
  __int64 v54; // rdx
  __int64 v55; // r10
  __int64 v56; // rdx
  __int64 *v57; // r10
  __int64 v58; // rbx
  struct Gre::Base::SESSION_GLOBALS *v59; // rax
  __int64 v60; // rdx
  int v61; // r9d
  int v62; // r8d
  int v63; // r11d
  __int64 v64; // rdi
  _DWORD *v65; // rcx
  int v66; // edx
  __int64 v67; // rax
  int v68; // eax
  LONG v69; // ecx
  _DWORD *v70; // rax
  __m128i v71; // xmm1
  int v72; // edx
  struct REGION *v73; // rax
  __int64 v74; // r10
  __int64 v75; // rbx
  __int64 v76; // r8
  int v77; // r11d
  int inited; // eax
  __int64 v79; // rcx
  __int64 v80; // rdx
  OPTAPIDCOBJ *v81; // r14
  struct SURFACE *v82; // rsi
  __int64 v83; // r8
  DEVLOCKBLTOBJ *v84; // rax
  int v85; // eax
  __int64 v86; // rdi
  int v87; // eax
  __int64 *v88; // r8
  int v89; // r10d
  __int64 v90; // r8
  int v91; // ecx
  __int64 v92; // rdx
  __int64 v93; // rcx
  struct _GRETHREAD *CurrentThread; // rcx
  Gre::Base *v95; // rcx
  int v96; // eax
  struct _GRETHREAD *v97; // rax
  int v98; // eax
  int v99; // edx
  int v100; // edx
  __int64 *v101; // rax
  __int64 v102; // rcx
  struct _CLIPOBJ *v103; // [rsp+20h] [rbp-E0h]
  XLATEOBJ *v104; // [rsp+20h] [rbp-E0h]
  RECTL *v105; // [rsp+28h] [rbp-D8h]
  POINTL *v106; // [rsp+30h] [rbp-D0h]
  POINTL *v107; // [rsp+30h] [rbp-D0h]
  __int64 v108; // [rsp+50h] [rbp-B0h]
  __int64 v109; // [rsp+58h] [rbp-A8h]
  __int64 v110; // [rsp+60h] [rbp-A0h]
  __int64 v111; // [rsp+68h] [rbp-98h]
  int v112; // [rsp+70h] [rbp-90h]
  int v113; // [rsp+70h] [rbp-90h]
  int v114; // [rsp+70h] [rbp-90h]
  bool v115; // [rsp+74h] [rbp-8Ch]
  int v116; // [rsp+78h] [rbp-88h]
  int v117; // [rsp+7Ch] [rbp-84h]
  int v118; // [rsp+80h] [rbp-80h]
  int v119; // [rsp+80h] [rbp-80h]
  int v120[2]; // [rsp+80h] [rbp-80h]
  ROP4 v121; // [rsp+88h] [rbp-78h]
  int v122; // [rsp+90h] [rbp-70h]
  int v123[2]; // [rsp+90h] [rbp-70h]
  OPTAPIDCOBJ *v124; // [rsp+98h] [rbp-68h]
  unsigned int v125; // [rsp+A0h] [rbp-60h]
  unsigned int v126; // [rsp+A4h] [rbp-5Ch]
  XLATEOBJ *v127; // [rsp+A8h] [rbp-58h]
  __int64 v128; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v129; // [rsp+B8h] [rbp-48h]
  __int64 v130; // [rsp+C0h] [rbp-40h] BYREF
  struct SURFACE *v131; // [rsp+C8h] [rbp-38h]
  __int64 v132; // [rsp+D0h] [rbp-30h] BYREF
  __int64 *v133; // [rsp+E0h] [rbp-20h] BYREF
  int v134; // [rsp+E8h] [rbp-18h]
  __int64 v135; // [rsp+F0h] [rbp-10h]
  __int64 v136; // [rsp+F8h] [rbp-8h]
  int v137; // [rsp+100h] [rbp+0h]
  _OWORD v138[2]; // [rsp+108h] [rbp+8h] BYREF
  _OWORD v139[2]; // [rsp+128h] [rbp+28h] BYREF
  char v140; // [rsp+148h] [rbp+48h]
  __m128i v141; // [rsp+150h] [rbp+50h]
  struct _RECTL v142; // [rsp+160h] [rbp+60h]
  __m128i v143; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v144[112]; // [rsp+180h] [rbp+80h] BYREF
  int v145; // [rsp+1F0h] [rbp+F0h]
  RECTL v146; // [rsp+2E0h] [rbp+1E0h] BYREF
  struct _RECTL v147; // [rsp+2F0h] [rbp+1F0h] BYREF

  v11 = a6;
  v12 = 0LL;
  v14 = a5;
  v16 = a8;
  v18 = a7;
  v118 = a4;
  if ( (a11 & 4) != 0 )
  {
    v19 = 1;
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(a7, a8);
    if ( CurrentThreadWin32Thread )
    {
      v21 = 0LL;
      v22 = *CurrentThreadWin32Thread == 0LL;
      v23 = *CurrentThreadWin32Thread + 8LL;
      if ( !v22 )
      {
        v21 = v23;
      }
      if ( v21 )
      {
        *(_DWORD *)(v21 + 344) |= 8u;
        v16 = a8;
        v18 = a7;
        a4 = v118;
        v14 = a5;
        v11 = a6;
        goto LABEL_9;
      }
    }
    v18 = a7;
    v16 = a8;
    a4 = v118;
    v14 = a5;
    v11 = a6;
  }
  v19 = 0;
LABEL_9:
  v24 = 0;
  if ( (a9 & 0x40000000) != 0 )
  {
    v27 = GrepStretchBlt(
            a1,
            a2,
            a3,
            a4,
            v14,
            v11,
            v18,
            v16,
            a4,
            v14,
            a9 & 0xDFFFFFFF,
            a10,
            (a9 & 0x20000000) != 0 ? 2 : 0);
    if ( v19 )
    {
      v28 = (__int64 *)PsGetCurrentThreadWin32Thread(v26, v25);
      if ( v28 )
      {
        v12 = *v28;
      }
      v29 = 344LL;
      if ( v12 )
      {
        v29 = v12 + 352;
      }
      *(_DWORD *)v29 &= ~8u;
    }
    return v27;
  }
  v31 = a9 & 0x5FFFFFFF;
  v126 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0x10000) == 0 )
  {
    v32 = BYTE1(v31);
    if ( ((gajRop3[(unsigned __int8)a9] | gajRop3[BYTE1(a9)]) & 2) != 0 && v31 != 16711778 && v31 != 66 )
    {
      bSpDwmValidateSurface(a1, a2, a3, a4, v14);
    }
    if ( OPTAPIDCOBJ::bValid(a6, v32, v14) )
    {
      v136 = 0LL;
      v133 = 0LL;
      v134 = 0;
      v135 = *((_QWORD *)a6 + 2);
      v137 = 0;
      memset(v138, 0, sizeof(v138));
      PushThreadGuardedObject(
        (__int64)v138,
        (__int64)&v133,
        (__int64)UnexpectedThreadTerminationHandler<DCOBJ>::OnUnexpectedThreadTerminationStatic);
      memset(v139, 0, sizeof(v139));
      PushThreadGuardedObject(
        (__int64)v139,
        (__int64)&v133,
        (__int64)UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic);
      left = a7;
      v133 = *(__int64 **)a6;
      v140 = 0;
      bSpDwmValidateSurface((struct XDCOBJ *)&v133, a7, a8, v118, a5);
      v34 = *(_QWORD *)(*(_QWORD *)a1 + 976LL);
      v35 = *(_DWORD *)(v34 + 108);
      if ( ((*(_BYTE *)(v133[122] + 108) ^ *(_BYTE *)(v34 + 108)) & 7) != 0
        && (a9 < 0 && (v35 & 1) != 0 || (v35 & 9) == 9) )
      {
        v36 = *(_QWORD *)(v34 + 308);
        v126 = DC::dwSetLayout(*(_QWORD *)a1, 0xFFFFFFFFLL, 0LL);
        a2 = v36 - v118 - a2;
        v31 = a9 & 0x5FFFFFFF;
        v125 = 0x80000000;
      }
      else
      {
        v125 = 0;
      }
      DC::QuickInitXform(*(_QWORD *)a1, (__int64)&v130, 516LL);
      DC::QuickInitXform((__int64)v133, (__int64)&v132, 516LL);
      if ( (*(_BYTE *)(v130 + 32) & 1) == 0
        || !(unsigned __int8)EXFORMOBJ::bEqualExceptTranslations((__int64)&v130, v132) )
      {
        v24 = GrepStretchBlt(a1, a2, a3, v118, a5, a6, a7, a8, v118, a5, v31, a10, 0);
        goto LABEL_159;
      }
      top = a8;
      right = a7 + v118;
      bottom = a8 + a5;
      v128 = (__int64)v133;
      v147.right = a7 + v118;
      v147.bottom = a8 + a5;
      v147.left = a7;
      v147.top = a8;
      if ( (*(_BYTE *)(v132 + 32) & 0x43) == 0x43
        || (v40 = bCvtPts1(v132, (__int64)&v147, 2LL),
            bottom = v147.bottom,
            right = v147.right,
            top = v147.top,
            left = v147.left,
            v40) )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(v128 + 976) + 108LL) & 1) != 0 )
        {
          ++left;
          ++right;
          v147.left = left;
          v147.right = right;
        }
      }
      if ( left > right )
      {
        v147.left = right;
        v147.right = left;
      }
      if ( top > bottom )
      {
        v147.top = bottom;
        v147.bottom = top;
      }
      v41 = a2 + v118;
      v42 = a3 + a5;
      v43 = *(_QWORD *)a1;
      v146.right = a2 + v118;
      v146.bottom = a3 + a5;
      v146.left = a2;
      v146.top = a3;
      if ( (*(_BYTE *)(v130 + 32) & 0x43) == 0x43
        || (v44 = bCvtPts1(v130, (__int64)&v146, 2LL),
            v42 = v146.bottom,
            v41 = v146.right,
            a3 = v146.top,
            a2 = v146.left,
            v44) )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(v43 + 976) + 108LL) & 1) != 0 )
        {
          ++a2;
          ++v41;
          v146.left = a2;
          v146.right = v41;
        }
      }
      if ( a2 > v41 )
      {
        v45 = a2;
        v146.left = v41;
        a2 = v41;
        v146.right = v45;
        v41 = v45;
      }
      if ( a3 > v42 )
      {
        v46 = a3;
        v146.top = v42;
        a3 = v42;
        v146.bottom = v46;
        v42 = v46;
      }
      v24 = 1;
      if ( a2 == v41 || (v47 = 0, a3 == v42) )
      {
        v47 = 1;
      }
      if ( v47 )
      {
        goto LABEL_159;
      }
      if ( (*(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0xE0) != 0 )
      {
        XDCOBJ::vAccumulate(a1, (struct ERECTL *)&v146);
      }
      DEVLOCKBLTOBJ::DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v144);
      if ( !(unsigned int)DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)v144, (__int64 **)a1, &v133) )
      {
        if ( v133[62] && (*((_DWORD *)v133 + 9) & 0x5000) != 0x1000 )
        {
          v24 = 0;
        }
        v116 = v24 | XDCOBJ::bFullScreen(a1);
        goto LABEL_157;
      }
      v49 = *(_QWORD *)a1;
      v50 = *(struct SURFACE **)(*(_QWORD *)a1 + 496LL);
      v131 = v50;
      if ( !v50 )
      {
        DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v144, v48);
        goto LABEL_159;
      }
      v51 = *((_QWORD *)v50 + 16);
      v52 = *(_QWORD *)(v49 + 88);
      v53 = BYTE2(v31);
      v121 = (v53 << 8) | v53;
      if ( ((v53 ^ (unsigned __int8)(16 * v53)) & 0xF0) != 0 )
      {
        v54 = *(_QWORD *)(v49 + 976);
        v55 = v49 + 1200;
        v129 = v49 + 1200;
        if ( (*(_DWORD *)(v54 + 152) & 0x1000) != 0 )
        {
          GreDCSelectBrush(v49, *(_QWORD *)(v54 + 160));
          v55 = v129;
        }
        v56 = *(_QWORD *)(*(_QWORD *)a1 + 976LL);
        v49 = *(unsigned int *)(v56 + 152);
        if ( (v49 & 1) != 0 || (*(_DWORD *)(*(_QWORD *)a1 + 316LL) & 1) != 0 )
        {
          LODWORD(v106) = 1;
          *(_DWORD *)(v56 + 152) = v49 & 0xFFFFFFFE;
          *(_DWORD *)(*(_QWORD *)a1 + 316LL) &= ~1u;
          EBRUSHOBJ::vInitBrush(
            v55,
            *(_QWORD *)a1,
            *(_QWORD *)(*(_QWORD *)a1 + 136LL),
            v52,
            v51,
            (__int64)v50,
            (__int64)v106);
        }
      }
      else
      {
        v129 = 0LL;
      }
      v57 = v133;
      v58 = v133[62];
      v124 = (OPTAPIDCOBJ *)v58;
      if ( v58 )
      {
        v59 = Gre::Base::Globals((Gre::Base *)v49);
        v57 = v133;
        v58 = v133[62];
        if ( v58 )
        {
          if ( v136 )
          {
            v58 = v136;
          }
        }
        else
        {
          v58 = *((_QWORD *)v59 + 533);
        }
        v124 = (OPTAPIDCOBJ *)v58;
      }
      v60 = *(_QWORD *)a1 + 8LL * (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 1);
      v112 = *(_DWORD *)(v60 + 1016);
      if ( (unsigned __int64)(v146.left + (__int64)v112 + 0x80000000LL) <= 0xFFFFFFFF
        && (unsigned __int64)(v112 + (__int64)v146.right + 0x80000000LL) <= 0xFFFFFFFF )
      {
        v128 = *(int *)(v60 + 1020);
        if ( (unsigned __int64)(v128 + v146.top + 0x80000000LL) <= 0xFFFFFFFF
          && (unsigned __int64)(v128 + v146.bottom + 0x80000000LL) <= 0xFFFFFFFF )
        {
          v61 = v112 + v146.left;
          v146.left += v112;
          v146.right += *(_DWORD *)(v60 + 1016);
          v62 = *(_DWORD *)(v60 + 1020) + v146.top;
          v146.top = v62;
          v63 = *(_DWORD *)(v60 + 1020) + v146.bottom;
          v146.bottom = v63;
          if ( v58 )
          {
            if ( (a11 & 2) == 0 )
            {
              if ( (v145 & 0x400000) == 0 || !(unsigned int)DestSurfaceAccessCheck(v131, v60) )
              {
                EngSetLastError(6u);
                DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v144, v72);
                v24 = 0;
LABEL_159:
                if ( v125 )
                {
                  DC::dwSetLayout(*(_QWORD *)a1, 0xFFFFFFFFLL, v126);
                }
                if ( v140 )
                {
                  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v133);
                }
                v133 = 0LL;
                PopThreadGuardedObject((__int64)v139);
                XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v133);
                PopThreadGuardedObject((__int64)v138);
                goto LABEL_164;
              }
              v57 = v133;
              v63 = v146.bottom;
              v62 = v146.top;
              v61 = v146.left;
            }
            v64 = *(_QWORD *)(v58 + 128);
            v65 = v57 + 128;
            v113 = 0;
            if ( (v57[5] & 1) == 0 )
            {
              v65 = v57 + 127;
            }
            v122 = v61 - *v65 - v147.left;
            v66 = 0;
            v117 = v62 - HIDWORD(v57[((_DWORD)v57[5] & 1) + 127]) - v147.top;
            v67 = *(_QWORD *)(v58 + 48);
            v119 = 0;
            if ( v67 && v58 == *(_QWORD *)(v67 + 2544) && (*(_DWORD *)(v67 + 40) & 0x20000) != 0 )
            {
              v66 = *(_DWORD *)(v67 + 2576);
              v113 = *(_DWORD *)(v67 + 2580);
              v119 = v66;
            }
            v68 = v122 + v66;
            v60 = (unsigned int)v146.right;
            if ( v68 > v61 )
            {
              v61 = v68;
            }
            v146.left = v61;
            if ( v117 + v113 > v62 )
            {
              v62 = v117 + v113;
            }
            v146.top = v62;
            v69 = v122 + *(_DWORD *)(v58 + 56) + v119;
            if ( v69 < v146.right )
            {
              v60 = (unsigned int)v69;
            }
            v146.right = v60;
            if ( v117 + *(_DWORD *)(v58 + 60) + v113 < v63 )
            {
              v63 = v117 + *(_DWORD *)(v58 + 60) + v113;
            }
            v146.bottom = v63;
            if ( v61 < (int)v60 && v62 < v63 )
            {
              v70 = *(_DWORD **)a1;
              *(_QWORD *)v120 = 0LL;
              if ( v61 >= *(_DWORD *)(*(_QWORD *)a1 + 1000LL)
                && (int)v60 <= v70[252]
                && v62 >= v70[251]
                && v63 <= v70[253] )
              {
                v71 = (__m128i)v146;
                goto LABEL_102;
              }
              *(_QWORD *)v120 = v70 + 442;
              v73 = XDCOBJ::prgnEffRao((DC **)a1);
              XCLIPOBJ::vSetup(v74, (__int64)v73, (__int64)&v146, 2LL);
              v71 = *(__m128i *)(*(_QWORD *)v120 + 4LL);
              v61 = _mm_cvtsi128_si32(v71);
              v146 = (RECTL)v71;
              if ( v61 != _mm_cvtsi128_si32(_mm_srli_si128(v71, 8))
                && v71.m128i_i32[1] != _mm_srli_si128(v71, 8).m128i_i32[1] )
              {
                v57 = v133;
                v62 = _mm_cvtsi128_si32(_mm_srli_si128(v71, 4));
LABEL_102:
                if ( (*(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0xE0) != 0 )
                {
                  v143 = v71;
                  XDCOBJ::vAccumulateTight(a1, (struct ECLIPOBJ *)v60, &v143);
                  v57 = v133;
                  v62 = v146.top;
                  v61 = v146.left;
                  v71 = (__m128i)v146;
                }
                v75 = 0LL;
                v147.top = v62 - v117;
                v76 = *(_QWORD *)a1;
                v147.left = v61 - v122;
                v128 = 0LL;
                if ( v124 == *(OPTAPIDCOBJ **)(v76 + 496) )
                {
                  v127 = 0LL;
                  v116 = 1;
                }
                else
                {
                  v77 = a10;
                  if ( a10 == -1 )
                  {
                    v77 = *(_DWORD *)(v57[122] + 180);
                  }
                  inited = EXLATEOBJ::bInitXlateObj(
                             (Gre::Base *)&v128,
                             0LL,
                             *(_DWORD *)(v76 + 120),
                             v64,
                             v51,
                             v57[11],
                             v52,
                             *(_DWORD *)(*(_QWORD *)(v76 + 976) + 184LL),
                             *(_DWORD *)(*(_QWORD *)(v76 + 976) + 176LL),
                             v77,
                             0);
                  v79 = *(_QWORD *)a1;
                  v75 = v128;
                  v116 = inited;
                  v127 = (XLATEOBJ *)v128;
                  LODWORD(v80) = *(_DWORD *)(*(_QWORD *)a1 + 36LL);
                  if ( (v80 & 1) == 0 )
                  {
                    v147.right = v146.right - v122;
                    v79 = (unsigned int)(v146.bottom - v117);
                    v147.bottom = v146.bottom - v117;
                  }
                  if ( !inited )
                  {
                    goto LABEL_146;
                  }
                  v71 = (__m128i)v146;
                }
                v81 = v124;
                v82 = v131;
                v141 = v71;
                v142 = v147;
                v115 = bClipSrcDstRectsAndValidate(
                         (struct _SURFOBJ *)((char *)v131 + 24),
                         (struct _SURFOBJ *)((char *)v124 + 24),
                         a1,
                         (struct XDCOBJ *)&v133,
                         v103,
                         &v146,
                         &v147);
                if ( v115 )
                {
                  ++*((_DWORD *)v82 + 23);
                }
                v83 = *(_QWORD *)a1;
                *(_QWORD *)v123 = *(_QWORD *)a1;
                v79 = v133[6];
                if ( *(_QWORD *)(*(_QWORD *)a1 + 48LL) != v79 )
                {
                  if ( !XDCOBJ::bRedirHooked(a1, v80)
                    || (v83 = *(_QWORD *)a1,
                        *(_QWORD *)v123 = *(_QWORD *)a1,
                        v79 = *(_QWORD *)(*(_QWORD *)a1 + 48LL),
                        *(_QWORD *)(v79 + 3512) != v133[6]) )
                  {
                    if ( *((_WORD *)v124 + 50)
                      || *((_QWORD *)v124 + 3)
                      || (v83 = *(_QWORD *)a1,
                          *(_QWORD *)v123 = *(_QWORD *)a1,
                          v79 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)a1 + 48LL) + 40LL),
                          (v79 & 0x80u) != 0LL) )
                    {
                      if ( !v115 )
                      {
                        goto LABEL_146;
                      }
                      v84 = (DEVLOCKBLTOBJ *)v144;
                      if ( (*(_DWORD *)(*((_QWORD *)v82 + 6) + 40LL) & 0x80u) == 0 )
                      {
                        v84 = 0LL;
                      }
                      v85 = SimBitBlt(
                              (SURFOBJ *)((char *)v82 + 24),
                              (SURFOBJ *)((char *)v124 + 24),
                              0LL,
                              *(CLIPOBJ **)v120,
                              v127,
                              &v146,
                              (POINTL *)&v147,
                              0LL,
                              (BRUSHOBJ *)v129,
                              (POINTL *)(*(_QWORD *)a1 + 1192LL),
                              v121,
                              v84);
LABEL_145:
                      v116 = v85;
                      goto LABEL_146;
                    }
                  }
                }
                if ( v121 != 52428 )
                {
                  if ( !v115 )
                  {
                    goto LABEL_146;
                  }
                  if ( (*((_DWORD *)v82 + 28) & 1) != 0 )
                  {
                    v85 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, int *, XLATEOBJ *, RECTL *, struct _RECTL *, _QWORD, __int64, __int64, ROP4))(*((_QWORD *)v82 + 6) + 2824LL))(
                            (__int64)v82 + 24,
                            (__int64)v124 + 24,
                            0LL,
                            *(int **)v120,
                            v127,
                            &v146,
                            &v147,
                            0LL,
                            v129,
                            v83 + 1192,
                            v121);
                  }
                  else
                  {
                    v85 = ((__int64 (__fastcall *)(char *, char *, _QWORD, _QWORD, XLATEOBJ *, RECTL *, struct _RECTL *, _QWORD, __int64, __int64, ROP4))EngBitBlt)(
                            (char *)v82 + 24,
                            (char *)v124 + 24,
                            0LL,
                            *(_QWORD *)v120,
                            v127,
                            &v146,
                            &v147,
                            0LL,
                            v129,
                            v83 + 1192,
                            v121);
                  }
                  goto LABEL_145;
                }
                v86 = *((_QWORD *)v82 + 6);
                v87 = a11 & 1;
                v114 = v87;
                if ( (a11 & 1) != 0 )
                {
                  v88 = *(__int64 **)(v83 + 496);
                  v89 = v141.m128i_i32[1] - v141.m128i_i32[3];
                  if ( v141.m128i_i32[1] - v141.m128i_i32[3] < 0 )
                  {
                    v89 = v141.m128i_i32[3] - v141.m128i_i32[1];
                  }
                  v90 = *v88;
                  v91 = v141.m128i_i32[3] - v141.m128i_i32[2];
                  if ( v141.m128i_i32[3] - v141.m128i_i32[2] < 0 )
                  {
                    v91 = v141.m128i_i32[2] - v141.m128i_i32[3];
                  }
                  LODWORD(v110) = v142.left + v91;
                  LODWORD(v109) = v142.top;
                  LODWORD(v108) = v142.left;
                  LODWORD(v107) = v141.m128i_i32[3];
                  LODWORD(v105) = v141.m128i_i32[2];
                  LODWORD(v104) = v141.m128i_i32[1];
                  LODWORD(v111) = v142.top + v89;
                  EtwWindowRendering(
                    *(_QWORD *)(*(_QWORD *)v123 + 464LL),
                    *(_QWORD *)(*(_QWORD *)v123 + 472LL),
                    v90,
                    v141.m128i_u32[0],
                    (__int64)v104,
                    (__int64)v105,
                    (__int64)v107,
                    v133[58],
                    v133[59],
                    *(_QWORD *)v133[62],
                    v108,
                    v109,
                    v110,
                    v111);
                  v82 = v131;
                  *((_WORD *)v131 + 51) |= 0x40u;
                  CurrentThread = GreGetCurrentThread(v93, v92);
                  v114 = a11 & 1;
                  if ( CurrentThread )
                  {
                    *((_DWORD *)CurrentThread + 86) &= ~1u;
                    v114 = a11 & 1;
                  }
                  GreClientRgnUpdated(0LL);
                  GreClientRgnUpdatedStable(v95);
                  v87 = a11 & 1;
                  v81 = v124;
                }
                if ( v115 )
                {
                  if ( (*((_DWORD *)v82 + 28) & 0x400) != 0 )
                  {
                    v96 = (*(__int64 (__fastcall **)(__int64, __int64, int *, XLATEOBJ *, RECTL *, struct _RECTL *))(v86 + 2832))(
                            (__int64)v82 + 24,
                            (__int64)v81 + 24,
                            *(int **)v120,
                            v127,
                            &v146,
                            &v147);
                  }
                  else
                  {
                    v96 = ((__int64 (__fastcall *)(char *, char *, _QWORD, XLATEOBJ *, RECTL *, struct _RECTL *))EngCopyBits)(
                            (char *)v82 + 24,
                            (char *)v81 + 24,
                            *(_QWORD *)v120,
                            v127,
                            &v146,
                            &v147);
                  }
                  v116 = v96;
                  v87 = v114;
                }
                if ( v87 )
                {
                  *((_WORD *)v82 + 51) &= ~0x40u;
                  v97 = GreGetCurrentThread(v79, v80);
                  if ( v97 )
                  {
                    *((_DWORD *)v97 + 86) |= 1u;
                  }
                }
LABEL_146:
                if ( v75 )
                {
                  v98 = *(_DWORD *)(v75 + 36);
                  if ( v98 >= 0 )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)Gre::Base::Globals((Gre::Base *)v79) + 8 * *(int *)(v75 + 36) + 1072);
                    DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v144, v99);
                    v24 = v116;
                    goto LABEL_159;
                  }
                  if ( v98 == -1 )
                  {
                    FreeThreadBufferWithTag(v75);
                    DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v144, v100);
                    v24 = v116;
                    goto LABEL_159;
                  }
                }
LABEL_157:
                DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v144, v80);
                v24 = v116;
                goto LABEL_159;
              }
            }
          }
        }
      }
      DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v144, v60);
      v24 = 1;
      goto LABEL_159;
    }
  }
LABEL_164:
  if ( v19 )
  {
    v101 = (__int64 *)PsGetCurrentThreadWin32Thread(v18, v16);
    if ( v101 )
    {
      v12 = *v101;
    }
    v102 = 344LL;
    if ( v12 )
    {
      v102 = v12 + 352;
    }
    *(_DWORD *)v102 &= ~8u;
  }
  return v24;
}
