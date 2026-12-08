/*
 * XREFs of ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 * Callers:
 *     NtGdiStretchDIBitsInternal
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??0OPTAPIDCOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??0OPTAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1OPTAPIDCOBJ@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?bIsCMYKColor@DC@@QEBAHXZ
 *     ?bMakeXlate@EXLATEOBJ@@QEAAHPEBGVXEPALOBJ@@PEAVSURFACE@@KK@Z
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bSupportsPassthroughImage@XDCOBJ@@QEAAHK@Z
 *     ?bXform@DC@@QEBA_NAEBVEXFORMOBJ@@AEAVERECTL@@@Z
 *     ?CreateXlateObject@@YAPEAVXLATE@@PEAXJVXEPALOBJ@@111KKKK@Z
 *     ?GrepCreateDIBitmapComp@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@HHKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAX@Z
 *     ?GrepCreateDIBitmapReal@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@KAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAXK3K_KPEAPEAX@Z
 *     ?GrepPatBlt@@YAHAEAVXDCOBJ@@HHHHK@Z
 *     ?GrepSetDIBitsToDeviceInternalImpl@@YAHAEAVXDCOBJ@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?pSurfaceEff@XDCOBJ@@QEBAPEAVSURFACE@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vCopy_cmykquad@XEPALOBJ@@QEAAXPEBKKK@Z
 *     ?vCopy_rgbquad@XEPALOBJ@@QEAAXPEAUtagRGBQUAD@@KK@Z
 *     ?vGetEntriesFrom@XEPALOBJ@@QEAAXV1@0PEAGK@Z
 *     ?vRefPalette@XEPALOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngCopyBits
 */

__int64 __fastcall GreStretchDIBitsInternalImpl(
        Gre::Base *a1,
        int a2,
        int a3,
        int a4,
        int a5,
        LONG a6,
        int a7,
        int a8,
        int a9,
        __int64 a10,
        unsigned int *a11,
        unsigned int a12,
        unsigned int a13,
        unsigned int a14,
        __int64 a15)
{
  unsigned int v16; // esi
  unsigned int v17; // r13d
  char v18; // r14
  unsigned int v20; // eax
  __int64 v21; // r14
  int v22; // edx
  __int64 v23; // r8
  unsigned __int8 v24; // r9
  __int64 v25; // r11
  unsigned int v26; // edx
  int v27; // r15d
  int v28; // ecx
  BOOL v29; // ebx
  __int64 v30; // rdx
  __int64 v31; // rcx
  int v32; // ecx
  unsigned int v33; // r8d
  __int64 v34; // r10
  unsigned int v35; // r11d
  __int64 v36; // r15
  int v37; // ebx
  int v38; // r12d
  int v39; // r14d
  int v40; // eax
  unsigned int v41; // r9d
  unsigned int v42; // eax
  unsigned __int64 v43; // rdx
  unsigned int v44; // r8d
  unsigned __int64 v45; // rdx
  DC *v46; // r9
  unsigned int v47; // r15d
  unsigned int v48; // ebx
  unsigned int v49; // eax
  unsigned int v50; // edx
  __int64 v51; // r10
  unsigned int v52; // edx
  unsigned int v53; // edi
  ULONG v54; // ecx
  __int64 v55; // rax
  unsigned int v56; // r8d
  __int64 v57; // rdi
  int v58; // r8d
  char v59; // cl
  int v60; // edx
  int v61; // edx
  __int64 v62; // rdx
  int v63; // eax
  __int64 v64; // r8
  bool v65; // zf
  struct SURFACE *v66; // r13
  struct XLATE *v67; // r15
  __int64 v68; // rbx
  __int64 v69; // r8
  unsigned int v70; // r14d
  __int64 v71; // r8
  __int64 v72; // rdx
  char v73; // al
  unsigned __int8 v74; // r11
  LONG v75; // r8d
  int v76; // r9d
  int v77; // eax
  unsigned int v78; // r14d
  int v79; // ecx
  char v80; // bl
  int v81; // edx
  int v82; // eax
  struct REGION *v83; // rax
  struct ECLIPOBJ *v84; // rdx
  __int64 v85; // rax
  int v86; // r12d
  BOOL (__stdcall *v87)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG); // r11
  int v88; // ecx
  int v89; // ecx
  char *v90; // r8
  int v91; // r12d
  int v92; // r14d
  __int64 CompatibleDC; // rax
  unsigned int v94; // ebx
  HDC v95; // r15
  __int64 DIBitmapComp; // rax
  __int64 v97; // rdi
  int v98; // ebx
  RECTL *prclDest; // [rsp+20h] [rbp-E0h]
  RECTL *prclDesta; // [rsp+20h] [rbp-E0h]
  RECTL *prclDestb; // [rsp+20h] [rbp-E0h]
  POINTL *pptlSrc; // [rsp+28h] [rbp-D8h]
  POINTL *pptlSrca; // [rsp+28h] [rbp-D8h]
  __int64 v104; // [rsp+30h] [rbp-D0h]
  __int64 v105; // [rsp+30h] [rbp-D0h]
  __int64 v106; // [rsp+38h] [rbp-C8h]
  __int64 v107; // [rsp+38h] [rbp-C8h]
  __int64 v108; // [rsp+40h] [rbp-C0h]
  __int64 v109; // [rsp+40h] [rbp-C0h]
  __int64 v110; // [rsp+48h] [rbp-B8h]
  __int64 v111; // [rsp+48h] [rbp-B8h]
  __int64 v112; // [rsp+50h] [rbp-B0h]
  __int64 v113; // [rsp+50h] [rbp-B0h]
  unsigned int v114; // [rsp+80h] [rbp-80h]
  unsigned int v115; // [rsp+84h] [rbp-7Ch]
  unsigned int v116; // [rsp+88h] [rbp-78h]
  unsigned int v117; // [rsp+8Ch] [rbp-74h]
  char v118; // [rsp+90h] [rbp-70h]
  unsigned int v119; // [rsp+94h] [rbp-6Ch]
  POINTL XlateObject; // [rsp+A0h] [rbp-60h] BYREF
  int v121; // [rsp+A8h] [rbp-58h]
  unsigned int v122; // [rsp+ACh] [rbp-54h]
  int v123; // [rsp+B0h] [rbp-50h]
  unsigned int v124; // [rsp+B4h] [rbp-4Ch]
  __int128 v125; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v126; // [rsp+C8h] [rbp-38h]
  int v127; // [rsp+D8h] [rbp-28h]
  unsigned int v128; // [rsp+DCh] [rbp-24h]
  unsigned int v129; // [rsp+E0h] [rbp-20h]
  int v130; // [rsp+E4h] [rbp-1Ch]
  int v131; // [rsp+E8h] [rbp-18h]
  int v132; // [rsp+ECh] [rbp-14h]
  __int64 v133; // [rsp+F0h] [rbp-10h]
  _QWORD *v134; // [rsp+F8h] [rbp-8h] BYREF
  char v135; // [rsp+100h] [rbp+0h]
  int v136; // [rsp+104h] [rbp+4h]
  int v137; // [rsp+108h] [rbp+8h] BYREF
  struct tagRGBQUAD *v138; // [rsp+110h] [rbp+10h]
  __int64 v139; // [rsp+118h] [rbp+18h] BYREF
  int v140; // [rsp+120h] [rbp+20h]
  __int64 v141; // [rsp+128h] [rbp+28h] BYREF
  char v142; // [rsp+130h] [rbp+30h]
  int v143; // [rsp+134h] [rbp+34h]
  __int64 v144; // [rsp+138h] [rbp+38h] BYREF
  DC *v145[14]; // [rsp+140h] [rbp+40h] BYREF
  _OWORD v146[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v147[144]; // [rsp+1D0h] [rbp+D0h] BYREF
  int v148; // [rsp+260h] [rbp+160h] BYREF
  int v149; // [rsp+264h] [rbp+164h]
  int v150; // [rsp+268h] [rbp+168h]
  int v151; // [rsp+26Ch] [rbp+16Ch]
  struct Gre::Base::SESSION_GLOBALS *v152; // [rsp+270h] [rbp+170h] BYREF
  int v153; // [rsp+278h] [rbp+178h]
  int v154; // [rsp+27Ch] [rbp+17Ch]
  RECTL v155; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v156[4]; // [rsp+290h] [rbp+190h] BYREF
  RECTL v157; // [rsp+294h] [rbp+194h] BYREF
  _BYTE v158[96]; // [rsp+330h] [rbp+230h] BYREF

  v16 = 0;
  v17 = a12;
  XlateObject = (POINTL)a10;
  v133 = a15;
  v132 = a3;
  v131 = a4;
  v18 = gajRop3[BYTE2(a13)];
  v137 = a2;
  v124 = a12;
  v152 = Gre::Base::Globals(a1);
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v145, (__int64)a1, v152);
  if ( !v145[0] )
  {
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v145);
    return 0LL;
  }
  if ( (v18 & 0xD4) != 0 )
  {
    if ( !a11 )
    {
      goto LABEL_248;
    }
    if ( !**(_QWORD **)&XlateObject )
    {
      goto LABEL_248;
    }
    if ( a12 > 2 )
    {
      goto LABEL_248;
    }
    if ( a14 < 0xC )
    {
      goto LABEL_248;
    }
    v21 = *a11;
    LODWORD(v134) = v21;
    if ( a14 < (unsigned int)v21 || (unsigned int)v21 < 0x28 || (int)a11[1] <= 0 || !a11[2] )
    {
      goto LABEL_248;
    }
    v130 = *(unsigned __int8 *)(*((_QWORD *)v145[0] + 122) + 215LL);
    DC::QuickInitXform((__int64)v145[0], (__int64)&v144, 516LL);
    v22 = a11[4];
    v23 = v144;
    if ( (unsigned int)(v22 - 4) > 1 )
    {
      v25 = v133;
    }
    else
    {
      if ( !(unsigned int)XDCOBJ::bSupportsPassthroughImage((XDCOBJ *)v145, v22) )
      {
        goto LABEL_248;
      }
      if ( BYTE2(a13) != 204 )
      {
        goto LABEL_248;
      }
      if ( (v24 & *(_BYTE *)(v23 + 32)) == 0 )
      {
        goto LABEL_248;
      }
      if ( a12 )
      {
        goto LABEL_248;
      }
      v25 = v133;
      if ( v133 )
      {
        goto LABEL_248;
      }
    }
    if ( v131 == a8 && (v26 = a9, a5 == a9) && a9 > 0 )
    {
      v27 = a7;
      if ( a8 > 0 && !(a7 | a6) && BYTE2(a13) == 204 && v130 != 4 && (*(_DWORD *)(v23 + 32) & 2) != 0 )
      {
        v28 = -a11[2];
        if ( (int)a11[2] > 0 )
        {
          v28 = a11[2];
        }
        if ( a9 >= v28 )
        {
          v26 = v28;
        }
        v20 = GrepSetDIBitsToDeviceInternalImpl(
                (XDCOBJ *)v145,
                v137,
                v132,
                v131,
                a5,
                a6,
                a7,
                a7,
                v26,
                *(_QWORD **)&XlateObject,
                a11,
                a12,
                a14,
                1,
                (POINTL)v25);
        goto LABEL_5;
      }
    }
    else
    {
      v27 = a7;
    }
    v29 = 0;
    if ( a12 == 1 )
    {
      DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v147);
      if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v147, (__int64)v145, 0LL) )
      {
        v31 = *((_QWORD *)v145[0] + 62);
        if ( v31 )
        {
          v29 = *(_DWORD *)(v31 + 96) == 1;
        }
      }
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v147, v30);
      v23 = v144;
    }
    if ( BYTE2(a13) != 204 || (*(_BYTE *)(v23 + 32) & 1) == 0 || v29 )
    {
      v91 = a11[2];
      if ( v91 <= 0 )
      {
        v92 = v27;
      }
      else
      {
        v92 = v91 - v27 - a9;
      }
      OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v156, v145);
      CompatibleDC = GrepCreateCompatibleDC((__int64)v156);
      v94 = a11[4];
      v95 = (HDC)CompatibleDC;
      ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v158);
      if ( v94 - 1 <= 1 )
      {
        DIBitmapComp = (__int64)GrepCreateDIBitmapComp(
                                  (OPTAPIDCOBJ *)v156,
                                  a11[1],
                                  a11[2],
                                  4,
                                  *(_QWORD **)&XlateObject,
                                  a11,
                                  a12,
                                  a14,
                                  v133);
      }
      else
      {
        DIBitmapComp = GrepCreateDIBitmapReal(
                         (OPTAPIDCOBJ *)v156,
                         4,
                         *(_QWORD **)&XlateObject,
                         a11,
                         a12,
                         a14,
                         0LL,
                         0,
                         0LL,
                         0,
                         0LL,
                         0LL);
      }
      v97 = DIBitmapComp;
      if ( v95 && DIBitmapComp )
      {
        GreSelectBitmap((__int64)v95, DIBitmapComp);
        OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v147, v95);
        v98 = GrepStretchBlt(
                (struct XDCOBJ *)v145,
                v137,
                v132,
                v131,
                a5,
                (struct OPTAPIDCOBJ *)v147,
                a6,
                v92,
                a8,
                a9,
                a13,
                0xFFFFFFu,
                1);
        OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v147);
        GrepDeleteDC((__int64)v95, 0x400000LL);
        GreDeleteObject(v97);
        if ( v98 )
        {
          v16 = v91;
        }
      }
      else
      {
        GrepDeleteDC((__int64)v95, 0x400000LL);
        GreDeleteObject(v97);
      }
      ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v158);
      OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v156);
      goto LABEL_248;
    }
    v32 = a11[2];
    v33 = a11[4];
    v34 = a11[1];
    v35 = a11[8];
    v36 = *((unsigned __int16 *)a11 + 7);
    v37 = 0;
    v126 = 0LL;
    v138 = (struct tagRGBQUAD *)((char *)a11 + v21);
    v38 = 1;
    v125 = 0LL;
    v39 = 0;
    v117 = v33;
    v40 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
    v123 = v34;
    v122 = v35;
    if ( v32 < 0 )
    {
      v40 = 1;
    }
    v114 = 0;
    v41 = -v32;
    DWORD2(v126) = v40;
    v115 = 0;
    v129 = 0;
    if ( v32 >= 0 )
    {
      v41 = v32;
    }
    v128 = 0;
    v116 = v41;
    v127 = 0;
    v121 = 0;
    if ( v33 == 3 )
    {
      if ( a14 >= 0x34 )
      {
        v42 = 0;
        if ( a12 != 1 )
        {
          v42 = a12;
        }
        v124 = v42;
        v17 = v42;
        if ( (_DWORD)v36 == 16 )
        {
          LODWORD(v125) = 4;
        }
        else if ( (_DWORD)v36 == 32 )
        {
          LODWORD(v125) = 6;
        }
        else
        {
          EngSetLastError(0x57u);
          LODWORD(v34) = v123;
          v38 = 0;
          v41 = v116;
        }
        v129 = a11[10];
        v39 = 512;
        v43 = v36 * (unsigned int)v34;
        v128 = a11[11];
        v44 = a11[12];
        v138 = (struct tagRGBQUAD *)(a11 + 10);
        v127 = v44;
        v114 = 0;
        v115 = 2;
        if ( v43 > 0xFFFFFFFF || (int)v43 + 31 < (unsigned int)v43 )
        {
          goto LABEL_100;
        }
        v45 = v41 * (((unsigned __int64)(unsigned int)(v43 + 31) >> 3) & 0x1FFFFFFC);
        if ( v45 <= 0xFFFFFFFF )
        {
          v46 = v145[0];
          v47 = 0;
          v48 = 2;
LABEL_122:
          v53 = v116;
          goto LABEL_123;
        }
        goto LABEL_99;
      }
LABEL_138:
      v54 = 87;
      goto LABEL_139;
    }
    if ( !v33 )
    {
      switch ( (_DWORD)v36 )
      {
        case 1:
          LODWORD(v125) = 1;
          v114 = 2;
          break;
        case 4:
          LODWORD(v125) = 2;
          v114 = 16;
          break;
        case 8:
          LODWORD(v125) = 3;
          v114 = 256;
          break;
        default:
          v49 = 0;
          if ( a12 != 1 )
          {
            v49 = a12;
          }
          v124 = v49;
          v17 = v49;
          switch ( (_DWORD)v36 )
          {
            case 0x10:
              LODWORD(v125) = 4;
              v129 = 31744;
              v128 = 992;
              v127 = 31;
              v115 = 2;
              break;
            case 0x18:
              LODWORD(v125) = 5;
              v115 = 8;
              break;
            case 0x20:
              LODWORD(v125) = 6;
              v39 = 512;
              v114 = 0;
              v115 = 8;
LABEL_78:
              v50 = v36 * v34;
              if ( (unsigned __int64)(v36 * v34) > 0xFFFFFFFF || v50 + 31 < v50 )
              {
                goto LABEL_100;
              }
              v45 = v41 * (((unsigned __int64)(v50 + 31) >> 3) & 0x1FFFFFFC);
              if ( v45 <= 0xFFFFFFFF )
              {
                v46 = v145[0];
                v48 = v115;
                v47 = v114;
                goto LABEL_122;
              }
LABEL_99:
              HIDWORD(v125) = -1;
LABEL_100:
              v54 = 534;
LABEL_139:
              EngSetLastError(v54);
              goto LABEL_248;
            default:
              goto LABEL_138;
          }
          v114 = 0;
          v39 = 512;
          v124 = v49;
          goto LABEL_78;
      }
      v115 = 1;
      v39 = 1024;
      goto LABEL_78;
    }
    v46 = v145[0];
    if ( v33 != 10 )
    {
      if ( v33 != 2 )
      {
        if ( v33 != 12 )
        {
          v46 = v145[0];
          if ( v33 == 1 )
          {
            goto LABEL_113;
          }
          if ( v33 != 11 )
          {
            if ( v33 == 4 )
            {
              LODWORD(v125) = 9;
            }
            else
            {
              if ( v33 != 5 )
              {
                goto LABEL_138;
              }
              LODWORD(v125) = 10;
            }
            LODWORD(v45) = a11[5];
            v48 = 8;
            v46 = v145[0];
            v47 = 0;
            v53 = v116;
            v39 = 512;
            v115 = 8;
            v114 = 0;
            HIDWORD(v125) = v45;
            goto LABEL_126;
          }
          if ( v145[0] && (unsigned int)DC::bIsCMYKColor(v145[0]) )
          {
LABEL_113:
            if ( (_DWORD)v36 != 8 )
            {
              EngSetLastError(0x57u);
              v46 = v145[0];
              v38 = 0;
            }
            LODWORD(v45) = a11[5];
            LODWORD(v125) = 8;
            v39 = 1024;
            v37 = 1;
            v114 = 256;
            v115 = 1;
            HIDWORD(v125) = v45;
          }
          else
          {
            EngSetLastError(0x57u);
            v46 = v145[0];
            v38 = 0;
            LODWORD(v45) = HIDWORD(v125);
          }
          v47 = v114;
          v53 = v116;
          v121 = v37;
          v48 = v115;
LABEL_124:
          if ( !v38 )
          {
            goto LABEL_248;
          }
          v33 = v117;
          LODWORD(v34) = v123;
          v35 = v122;
LABEL_126:
          v119 = a14 - (_DWORD)v134;
          v55 = v133;
          if ( !v133 )
          {
            v55 = *(_QWORD *)(*((_QWORD *)v46 + 122) + 248LL);
            v133 = v55;
          }
          v123 = *((_DWORD *)v46 + 30);
          if ( (v123 & 0x10000000) != 0 && (!v55 || v33 - 10 > 2) )
          {
            v123 = v123 & 0xFFFFFFF | 0x20000000;
          }
          *(_QWORD *)((char *)&v125 + 4) = __PAIR64__(v53, v34);
          if ( v35 )
          {
            v56 = v47;
            if ( v35 <= v47 )
            {
              v56 = v35;
            }
            v122 = v56;
          }
          else
          {
            v122 = v47;
          }
          if ( *(_QWORD *)(*(_QWORD *)&XlateObject + 8LL) - *(_QWORD *)(*(_QWORD *)&XlateObject + 16LL) < (unsigned __int64)(unsigned int)v45 )
          {
            goto LABEL_138;
          }
          v57 = *((_QWORD *)v46 + 6);
          v148 = v137;
          v150 = v137 + v131;
          v149 = v132;
          v151 = v132 + a5;
          DC::QuickInitXform((__int64)v46, (__int64)&v137, 516LL);
          if ( !DC::bXform(v145[0], (const struct EXFORMOBJ *)&v137, (struct ERECTL *)&v148) )
          {
            goto LABEL_248;
          }
          if ( ERECTL::bEmpty((ERECTL *)&v148) )
          {
            v16 = a9;
            goto LABEL_248;
          }
          v58 = v148;
          v59 = 0;
          v60 = v150;
          v118 = 0;
          if ( v148 > v150 )
          {
            v148 = v150;
            v150 = v58;
            v59 = 1;
            if ( (*(_BYTE *)(*((_QWORD *)v145[0] + 122) + 108LL) & 1) == 0 )
            {
              v148 = v60 + 1;
              v150 = v58 + 1;
            }
            v118 = 1;
          }
          v61 = v149;
          if ( v149 > v151 )
          {
            v149 = v151 + 1;
            v118 = v59 ^ 2;
            v151 = v61 + 1;
          }
          v140 = 0;
          v139 = 0LL;
          if ( !v17 )
          {
            LODWORD(v108) = 1;
            LODWORD(v106) = v39;
            LODWORD(v104) = v127;
            LODWORD(pptlSrc) = v128;
            LODWORD(prclDest) = v129;
            v38 = (unsigned int)PALMEMOBJ::bCreatePalette(
                                  (__int64)&v139,
                                  v48,
                                  v47,
                                  0LL,
                                  (__int64)prclDest,
                                  (__int64)pptlSrc,
                                  v104,
                                  v106,
                                  v108) != 0
                ? v38
                : 0;
          }
          DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v147);
          if ( !v38 || !(unsigned int)DEVLOCKOBJ::bLock((__int64)v147, (__int64)v145, 0LL) )
          {
LABEL_235:
            DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v147, v62);
            PALMEMOBJ::~PALMEMOBJ((__int64)&v139);
            goto LABEL_248;
          }
          XDCOBJ::pSurfaceEff((XDCOBJ *)v145);
          LODWORD(v112) = 0;
          LODWORD(v110) = 0;
          LODWORD(v108) = 1;
          LODWORD(v106) = 0;
          v63 = *(_DWORD *)(*((_QWORD *)v145[0] + 6) + 40LL) & 0x8000;
          *(_QWORD *)&v126 = 0LL;
          DWORD2(v126) |= 8 * v63;
          v141 = 0LL;
          v142 = 0;
          v143 = 0;
          v64 = **(_QWORD **)&XlateObject + *(_QWORD *)(*(_QWORD *)&XlateObject + 16LL);
          LODWORD(prclDest) = 0;
          if ( v121 )
          {
            v134 = 0LL;
            v135 = 0;
            v146[0] = v125;
            v136 = 0;
            v146[1] = v126;
            if ( (unsigned int)SURFMEM::bCreateDIB(
                                 (__int64)&v134,
                                 (__int64)v146,
                                 v64,
                                 0LL,
                                 (__int64)prclDest,
                                 0LL,
                                 0LL,
                                 v106,
                                 v108,
                                 v110,
                                 v112)
              && (LODWORD(v113) = 0,
                  LODWORD(v111) = 0,
                  LODWORD(v109) = 1,
                  LODWORD(v107) = 0,
                  LODWORD(v125) = ((_DWORD)v125 != 7) + 2,
                  LODWORD(prclDesta) = 0,
                  (unsigned int)SURFMEM::bCreateDIB(
                                  (__int64)&v141,
                                  (__int64)&v125,
                                  0LL,
                                  0LL,
                                  (__int64)prclDesta,
                                  0LL,
                                  0LL,
                                  v107,
                                  v109,
                                  v111,
                                  v113)) )
            {
              *(_QWORD *)&v155.right = *(_QWORD *)((char *)&v125 + 4);
              *(_QWORD *)&v155.left = 0LL;
              XlateObject = 0LL;
              EngCopyBits(
                (SURFOBJ *)((v141 + 24) & -(__int64)(v141 != 0)),
                (SURFOBJ *)((unsigned __int64)(v134 + 3) & -(__int64)(v134 != 0LL)),
                0LL,
                0LL,
                &v155,
                &XlateObject);
            }
            else
            {
              v38 = 0;
            }
            SURFMEM::~SURFMEM((__int64)&v134);
            v65 = v38 == 0;
          }
          else
          {
            v65 = (unsigned int)SURFMEM::bCreateDIB(
                                  (__int64)&v141,
                                  (__int64)&v125,
                                  v64,
                                  0LL,
                                  (__int64)prclDest,
                                  0LL,
                                  0LL,
                                  v106,
                                  v108,
                                  v110,
                                  v112) == 0;
          }
          if ( v65 )
          {
LABEL_234:
            SURFMEM::~SURFMEM((__int64)&v141);
            goto LABEL_235;
          }
          v66 = XDCOBJ::pSurfaceEff((XDCOBJ *)v145);
          v67 = 0LL;
          XlateObject = 0LL;
          v121 = 0;
          v68 = *((_QWORD *)v66 + 16);
          v134 = (_QWORD *)*((_QWORD *)v145[0] + 11);
          if ( !(unsigned int)XEPALOBJ::bIsPalDefault((__int64)&v134) )
          {
            *((_QWORD *)v66 + 22) = *v134;
          }
          if ( v124 )
          {
            if ( v124 == 1 )
            {
              if ( v119 < 2 * (unsigned __int64)v122
                || !(unsigned int)EXLATEOBJ::bMakeXlate(
                                    (XLATE **)&XlateObject,
                                    (unsigned __int16 *)&v138->rgbBlue,
                                    (__int64)v134,
                                    (__int64)v66,
                                    v122,
                                    v114) )
              {
                goto LABEL_233;
              }
              v67 = (struct XLATE *)XlateObject;
              if ( *((_DWORD *)v152 + 768) && (*(_DWORD *)(v57 + 40) & 1) != 0 )
              {
                LODWORD(v109) = 1;
                LODWORD(v107) = v39;
                LODWORD(v105) = v127;
                LODWORD(pptlSrca) = v128;
                LODWORD(prclDestb) = v129;
                if ( (unsigned int)PALMEMOBJ::bCreatePalette(
                                     (__int64)&v139,
                                     v115,
                                     v114,
                                     0LL,
                                     (__int64)prclDestb,
                                     (__int64)pptlSrca,
                                     v105,
                                     v107,
                                     v109) )
                {
                  v71 = *((_QWORD *)v66 + 16);
                  if ( !v71 )
                  {
                    v71 = *(_QWORD *)(v57 + 1792);
                  }
                  XEPALOBJ::vGetEntriesFrom((__int64)&v139, (__int64)v134, v71, (__int64)v138, v122);
                  v121 = 1;
                }
                else
                {
                  v38 = 0;
                }
              }
              v70 = v117;
            }
            else
            {
              v70 = v117;
              if ( v124 != 2 )
              {
LABEL_179:
                if ( (*((_DWORD *)v145[0] + 9) & 0xE0) != 0 )
                {
                  XDCOBJ::vAccumulate((XDCOBJ *)v145, (struct ERECTL *)&v148);
                }
                if ( (unsigned int)XDCOBJ::bFullScreen((XDCOBJ *)v145) )
                {
                  v16 = v116;
                }
                else
                {
                  v73 = ERECTL::bOffsetAdd(
                          (ERECTL *)&v148,
                          (const struct _POINTL *)(v72 + 8 * (*(_DWORD *)(v72 + 40) & 1LL) + 1016),
                          1);
                  if ( ((unsigned __int8)(v147[24] & v73) & v74) != 0 )
                  {
                    v75 = a6;
                    LODWORD(v152) = a6;
                    if ( v70 == 4 && (v74 & BYTE8(v126)) != 0 )
                    {
                      v76 = a7;
                      v77 = a9;
                      v78 = v116;
                    }
                    else
                    {
                      v78 = v116;
                      v77 = a9;
                      v76 = v116 - a7 - a9;
                    }
                    v79 = v76 + v77;
                    v80 = v118;
                    v81 = a6 + a8;
                    HIDWORD(v152) = v76;
                    v154 = v76 + v77;
                    v153 = a6 + a8;
                    if ( a6 > a6 + a8 )
                    {
                      v75 = v81 + 1;
                      v80 = v74 ^ v118;
                      v81 = a6 + 1;
                      LODWORD(v152) = v75;
                      v153 = a6 + 1;
                    }
                    if ( v76 > v79 )
                    {
                      v82 = v76;
                      v80 ^= 2u;
                      v76 = v79 + 1;
                      HIDWORD(v152) = v79 + 1;
                      v79 = v82 + 1;
                      v154 = v82 + 1;
                    }
                    if ( v81 > 0
                      && v79 > 0
                      && v75 < *(_DWORD *)(v141 + 56)
                      && v76 < *(_DWORD *)(v141 + 60)
                      && !ERECTL::bEmpty((ERECTL *)&v152) )
                    {
                      v83 = XDCOBJ::prgnEffRao(v145);
                      ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v156, v83, (struct ERECTL *)&v148, 0LL);
                      if ( ERECTL::bEmpty((ERECTL *)&v157) )
                      {
                        v16 = v78;
                      }
                      else
                      {
                        if ( (*((_DWORD *)v145[0] + 9) & 0xE0) != 0 )
                        {
                          v155 = v157;
                          XDCOBJ::vAccumulateTight((XDCOBJ *)v145, v84, (__m128i *)&v155);
                        }
                        if ( v121 )
                        {
                          XEPALOBJ::vRefPalette((XEPALOBJ *)&v139);
                          *(_QWORD *)(v141 + 128) = v139;
                        }
                        v85 = *((_QWORD *)v66 + 6);
                        v86 = v130;
                        if ( (*((_DWORD *)v66 + 28) & 2) != 0 )
                        {
                          v87 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG))(v85 + 2840);
                          if ( (*(_DWORD *)(v85 + 40) & 0x20000) == 0 )
                          {
                            if ( v130 == 4 && (*((_BYTE *)v145[0] + 72) & 0x10) == 0 )
                            {
                              v87 = EngStretchBlt;
                            }
                            if ( (int)v152 < 0
                              || SHIDWORD(v152) < 0
                              || v153 > *(_DWORD *)(v141 + 56)
                              || v154 > *(_DWORD *)(v141 + 60) )
                            {
                              v87 = EngStretchBlt;
                            }
                          }
                        }
                        else
                        {
                          v87 = EngStretchBlt;
                        }
                        if ( (v80 & 1) != 0 )
                        {
                          v88 = v148;
                          v148 = v150;
                          v150 = v88;
                        }
                        if ( (v80 & 2) != 0 )
                        {
                          v89 = v149;
                          v149 = v151;
                          v151 = v89;
                        }
                        ++*((_DWORD *)v66 + 23);
                        v90 = 0LL;
                        if ( *((__int16 *)v145[0] + 89) >= 0 )
                        {
                          v90 = (char *)v145[0] + 176;
                        }
                        if ( ((unsigned int (__fastcall *)(char *, __int64, _QWORD, _BYTE *, struct XLATE *, char *, char *, int *, struct Gre::Base::SESSION_GLOBALS **, _QWORD, int))v87)(
                               (char *)v66 + 24,
                               (v141 + 24) & -(__int64)(v141 != 0),
                               0LL,
                               v156,
                               v67,
                               v90,
                               (char *)v145[0] + 1192,
                               &v148,
                               &v152,
                               0LL,
                               v86) )
                        {
                          v16 = v78;
                        }
                      }
                    }
                  }
                }
                goto LABEL_233;
              }
              if ( *((_DWORD *)v66 + 24) != (_DWORD)v125 )
              {
                v38 = 0;
              }
              v67 = (struct Gre::Base::SESSION_GLOBALS *)((char *)v152 + 4552);
            }
          }
          else if ( v122 )
          {
            if ( v119 < 4 * v122 )
            {
              goto LABEL_233;
            }
            v70 = v117;
            if ( v117 - 10 <= 2 )
            {
              XEPALOBJ::vCopy_cmykquad((XEPALOBJ *)&v139, (const unsigned int *)&v138->rgbBlue, v69, v122);
            }
            else
            {
              XEPALOBJ::vCopy_rgbquad((XEPALOBJ *)&v139, v138, 0, v122);
            }
            LODWORD(v111) = 0;
            LODWORD(v109) = 0xFFFFFF;
            LODWORD(v107) = 0;
            LODWORD(v105) = 0;
            XlateObject = (POINTL)CreateXlateObject(v133, v123, v139, v68, v134, v134, v105, v107, v109, v111);
            v67 = (struct XLATE *)XlateObject;
            if ( !*(_QWORD *)&XlateObject )
            {
              v38 = 0;
            }
          }
          else
          {
            LODWORD(v111) = 0;
            LODWORD(v109) = 0xFFFFFF;
            LODWORD(v107) = 0;
            LODWORD(v105) = 0;
            v70 = v117;
            v67 = CreateXlateObject(v133, v123, v139, v68, v134, v134, v105, v107, v109, v111);
            XlateObject = (POINTL)v67;
            if ( !v67 )
            {
              v38 = 0;
            }
          }
          if ( v38 )
          {
            goto LABEL_179;
          }
LABEL_233:
          EXLATEOBJ::vAltUnlock((Gre::Base **)&XlateObject);
          goto LABEL_234;
        }
        if ( !v145[0] || !(unsigned int)DC::bIsCMYKColor(v145[0]) )
        {
          goto LABEL_138;
        }
      }
      if ( (_DWORD)v36 != 4 )
      {
        EngSetLastError(0x57u);
        v46 = v145[0];
        v38 = 0;
      }
      LODWORD(v45) = a11[5];
      v47 = 16;
      LODWORD(v125) = 7;
      v39 = 1024;
      v114 = 16;
      v48 = 1;
      v115 = 1;
      v121 = 1;
      goto LABEL_122;
    }
    if ( !v145[0] || !(unsigned int)DC::bIsCMYKColor(v145[0]) )
    {
      goto LABEL_138;
    }
    if ( (_DWORD)v36 == 1 )
    {
      v114 = 2;
      LODWORD(v125) = 1;
      v115 = 1;
    }
    else
    {
      switch ( (_DWORD)v36 )
      {
        case 4:
          LODWORD(v125) = 2;
          v114 = 16;
          break;
        case 8:
          LODWORD(v125) = 3;
          v114 = 256;
          break;
        case 0x20:
          LODWORD(v125) = 6;
          v39 = 512;
          v114 = 0;
          v115 = 16;
LABEL_95:
          v52 = v36 * v51;
          if ( (unsigned __int64)(v36 * v51) > 0xFFFFFFFF || v52 + 31 < v52 )
          {
            goto LABEL_100;
          }
          v53 = v116;
          v45 = v116 * (unsigned __int64)(((v52 + 31) >> 3) & 0x1FFFFFFC);
          if ( v45 <= 0xFFFFFFFF )
          {
            v48 = v115;
            v47 = v114;
LABEL_123:
            HIDWORD(v125) = v45;
            goto LABEL_124;
          }
          goto LABEL_99;
        default:
          goto LABEL_138;
      }
      v115 = 1;
    }
    v39 = 1024;
    goto LABEL_95;
  }
  v20 = GrepPatBlt((struct XDCOBJ *)v145, v137, v132, v131, a5, a13);
LABEL_5:
  v16 = v20;
LABEL_248:
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v145);
  return v16;
}
