/*
 * XREFs of ?GrepPlgBlt@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@0HHHHPEAUHBITMAP__@@HHK@Z
 * Callers:
 *     NtGdiPlgBlt
 * Callees:
 *     ??0APIDCOBJ@@QEAA@AEAVOPTAPIDCOBJ@@@Z
 *     ??0DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??0OPTAPIDCOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1BLTRECORD@@QEAA@XZ
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??1OPTAPIDCOBJ@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@K@Z
 *     ?bEqualExtents@BLTRECORD@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?bStretch@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 *     ?bValidSurf@XDCOBJ@@QEAAHXZ
 *     ?DestSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?pSurfaceEff@XDCOBJ@@QEBAPEAVSURFACE@@XZ
 *     ?Src@BLTRECORD@@QEAAHHHHH@Z
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vBound@BLTRECORD@@QEAAXPEAVERECTL@@@Z
 *     ?vExtrema@BLTRECORD@@QEAAXXZ
 *     ?vInit@EXFORMOBJ@@QEAAXPEAUMATRIX@@K@Z
 *     __security_check_cookie
 */

__int64 __fastcall GrepPlgBlt(
        struct XDCOBJ *a1,
        struct tagPOINT *a2,
        struct XDCOBJ *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        HSURF a8,
        int a9,
        int a10,
        unsigned int a11)
{
  __int64 v11; // rax
  unsigned int v12; // ebx
  __int64 v16; // rdx
  int v18; // r14d
  __int64 v19; // rdx
  __int64 v20; // r8
  struct MATRIX *inited; // rax
  struct SURFACE *v22; // rax
  __int64 v23; // rdx
  struct MATRIX *v24; // rax
  struct MATRIX *v25; // rax
  struct SURFACE *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r9
  __int64 v29; // rax
  __int64 v30; // rdx
  int v31; // r15d
  struct SURFACE *v32; // rbx
  __int64 v33; // rax
  struct Gre::Base::SESSION_GLOBALS **v34; // rcx
  struct SURFACE *v35; // rbx
  struct SURFACE *v36; // rbx
  __int64 v37; // rax
  ULONG v38; // ecx
  _BYTE v40[16]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v41[32]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v42; // [rsp+98h] [rbp-68h]
  _BYTE v43[112]; // [rsp+A0h] [rbp-60h] BYREF
  struct SURFACE *v44; // [rsp+110h] [rbp+10h]
  _BYTE v45[112]; // [rsp+120h] [rbp+20h] BYREF
  struct SURFACE *v46; // [rsp+190h] [rbp+90h]
  _BYTE v47[112]; // [rsp+1A0h] [rbp+A0h] BYREF
  struct SURFACE *v48; // [rsp+210h] [rbp+110h]
  _BYTE v49[112]; // [rsp+220h] [rbp+120h] BYREF
  int v50; // [rsp+290h] [rbp+190h]
  struct Gre::Base::SESSION_GLOBALS *v51[16]; // [rsp+380h] [rbp+280h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v52[16]; // [rsp+400h] [rbp+300h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v53[16]; // [rsp+480h] [rbp+380h] BYREF
  struct _POINTFIX v54; // [rsp+500h] [rbp+400h] BYREF
  __int64 v55; // [rsp+508h] [rbp+408h] BYREF
  __int64 v56; // [rsp+510h] [rbp+410h]
  __int64 v57; // [rsp+518h] [rbp+418h]
  __int64 v58; // [rsp+520h] [rbp+420h]
  __int64 v59; // [rsp+528h] [rbp+428h]
  struct SURFACE *v60; // [rsp+530h] [rbp+430h]
  struct SURFACE *v61; // [rsp+538h] [rbp+438h]
  __int64 v62; // [rsp+540h] [rbp+440h]
  _BYTE v63[8]; // [rsp+548h] [rbp+448h] BYREF
  __int64 v64; // [rsp+550h] [rbp+450h]
  int v65; // [rsp+560h] [rbp+460h] BYREF
  int v66; // [rsp+564h] [rbp+464h]
  int v67; // [rsp+568h] [rbp+468h]
  int v68; // [rsp+56Ch] [rbp+46Ch]
  int v69; // [rsp+570h] [rbp+470h]
  int v70; // [rsp+574h] [rbp+474h]
  int v71; // [rsp+580h] [rbp+480h]
  int v72; // [rsp+584h] [rbp+484h]
  int v73; // [rsp+588h] [rbp+488h]
  int v74; // [rsp+58Ch] [rbp+48Ch]
  int v75; // [rsp+598h] [rbp+498h]
  int v76; // [rsp+59Ch] [rbp+49Ch]
  int v77; // [rsp+5A0h] [rbp+4A0h]
  int v78; // [rsp+5A4h] [rbp+4A4h]
  int v79; // [rsp+5A8h] [rbp+4A8h]
  int v80; // [rsp+5ACh] [rbp+4ACh]
  int v81; // [rsp+5B0h] [rbp+4B0h]
  int v82; // [rsp+5B4h] [rbp+4B4h]
  int v83; // [rsp+5C0h] [rbp+4C0h]
  int v84; // [rsp+5C4h] [rbp+4C4h]

  v11 = *(_QWORD *)a1;
  v12 = 0;
  v62 = 0LL;
  v84 = 0;
  if ( (*(_DWORD *)(v11 + 36) & 0x10000) != 0 )
  {
    EngSetLastError(6u);
LABEL_8:
    BLTRECORD::~BLTRECORD((BLTRECORD *)&v54);
    return v12;
  }
  bSpDwmValidateSurface(a3, a4, a5, a6, a7);
  DEVLOCKBLTOBJ::DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v49);
  if ( !(unsigned int)DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)v49, (__int64 **)a1, (__int64 **)a3) )
  {
    if ( (unsigned int)XDCOBJ::bFullScreen(a1) || (unsigned int)XDCOBJ::bFullScreen(a3) )
    {
      v12 = 1;
    }
    goto LABEL_7;
  }
  v18 = 1;
  if ( !(unsigned int)XDCOBJ::bValidSurf(a1) || !(unsigned int)XDCOBJ::bValidSurf(a3) || (v50 & 0x800000) == 0 )
  {
    v19 = *(_QWORD *)(*(_QWORD *)a1 + 976LL);
    if ( (*(_DWORD *)(v19 + 152) & 0x1000) != 0 )
    {
      GreDCSelectBrush(*(_QWORD *)a1, *(_QWORD *)(v19 + 160));
    }
    v16 = *(_QWORD *)(*(_QWORD *)a3 + 976LL);
    if ( (*(_DWORD *)(v16 + 152) & 0x1000) != 0 )
    {
      GreDCSelectBrush(*(_QWORD *)a3, *(_QWORD *)(v16 + 160));
    }
    v20 = *(_QWORD *)a1;
    if ( (*(_DWORD *)(*(_QWORD *)a1 + 32LL) == 2 || !(unsigned int)XDCOBJ::bValidSurf(a3))
      && (*(_DWORD *)(v20 + 36) & 0xE0) != 0 )
    {
      inited = (struct MATRIX *)DC::InitXform(v20, 516LL);
      EXFORMOBJ::vInit((EXFORMOBJ *)&v54, inited, 0);
      if ( !(unsigned __int8)EXFORMOBJ::bXform((__int64)&v54, (__int64)a2, (__int64)&v65, 3LL) )
      {
LABEL_52:
        v38 = 87;
LABEL_54:
        EngSetLastError(v38);
        goto LABEL_55;
      }
      BLTRECORD::vExtrema((BLTRECORD *)&v54);
      BLTRECORD::vBound((BLTRECORD *)&v54, (struct ERECTL *)v40);
      XDCOBJ::vAccumulate(a1, (struct ERECTL *)v40);
    }
    if ( (*(_DWORD *)(*(_QWORD *)a3 + 36LL) & 1) == 0 )
    {
      LOBYTE(v12) = *(_QWORD *)(*(_QWORD *)a1 + 496LL) == 0LL;
LABEL_7:
      DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v49, v16);
      goto LABEL_8;
    }
  }
  if ( (v50 & 0x400000) == 0 || (v22 = XDCOBJ::pSurfaceEff(a1), !(unsigned int)DestSurfaceAccessCheck(v22, v23)) )
  {
    v38 = 5;
    goto LABEL_54;
  }
  v24 = (struct MATRIX *)DC::InitXform(*(_QWORD *)a1, 516LL);
  EXFORMOBJ::vInit((EXFORMOBJ *)&v54, v24, 0);
  v60 = XDCOBJ::pSurfaceEff(a1);
  v56 = *((_QWORD *)v60 + 16);
  v57 = *(_QWORD *)(*(_QWORD *)a1 + 88LL);
  v25 = (struct MATRIX *)DC::InitXform(*(_QWORD *)a3, 516LL);
  EXFORMOBJ::vInit((EXFORMOBJ *)&v55, v25, 0);
  v26 = XDCOBJ::pSurfaceEff(a3);
  v27 = *(_QWORD *)a1;
  v61 = v26;
  v28 = *((_QWORD *)v26 + 16);
  v29 = *(_QWORD *)a3;
  v58 = v28;
  v59 = *(_QWORD *)(v29 + 88);
  if ( (unsigned int)EXLATEOBJ::bInitXlateObj(
                       (Gre::Base *)v63,
                       0LL,
                       *(_DWORD *)(v27 + 120),
                       v28,
                       v56,
                       v59,
                       v57,
                       *(_DWORD *)(*(_QWORD *)(v27 + 976) + 184LL),
                       *(_DWORD *)(*(_QWORD *)(v27 + 976) + 176LL),
                       a11,
                       0) )
  {
    v84 |= 2u;
    v64 = 0LL;
    if ( (*(_BYTE *)(v55 + 32) & 1) != 0 && (unsigned int)BLTRECORD::Src((BLTRECORD *)&v54, a4, a5, a6, a7) )
    {
      if ( a8 )
      {
        SURFREF::SURFREF((SURFREF *)v41, (__int64)a8);
        if ( !v42
          || (INC_SHARE_REF_CNT(v42), v31 = 65540, v84 |= 0x30000u, v62 = v42, v83 = 43724, *(_WORD *)(v42 + 100))
          || *(_DWORD *)(v42 + 96) != 1 )
        {
          EngSetLastError(6u);
          SURFREF::~SURFREF((SURFREF *)v41);
          goto LABEL_7;
        }
        v79 = a9;
        v81 = a9 + v77 - v75;
        v80 = a10;
        v82 = a10 + v78 - v76;
        SURFREF::~SURFREF((SURFREF *)v41);
      }
      else
      {
        v62 = 0LL;
        v31 = 4;
        v83 = 52428;
      }
      if ( (unsigned __int8)EXFORMOBJ::bXform((__int64)&v54, (__int64)a2, (__int64)&v65, 3LL) )
      {
        if ( v68 == v66
          && v69 == v65
          && (v65 & 0xF) == 0
          && (v66 & 0xF) == 0
          && (v67 & 0xF) == 0
          && (v68 & 0xF) == 0
          && (v69 & 0xF) == 0
          && (v70 & 0xF) == 0 )
        {
          v18 = 0;
          v74 = v70 >> 4;
          v71 = v65 >> 4;
          v72 = v66 >> 4;
          v73 = v67 >> 4;
        }
        if ( v18 )
        {
          OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v51, (struct Gre::Base::SESSION_GLOBALS **)a3);
          v32 = XDCOBJ::pSurfaceEff(a3);
          APIDCOBJ::APIDCOBJ((APIDCOBJ *)v43, v51);
          v33 = *(_QWORD *)a1;
          v44 = v32;
          v12 = BLTRECORD::bRotate(
                  &v54,
                  a1,
                  (struct BLTRECORD::PROXYDCOBJ *)v43,
                  v31,
                  *(_BYTE *)(*(_QWORD *)(v33 + 976) + 215LL));
          APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v43);
          v34 = v51;
        }
        else if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 215LL) == 4
               || !BLTRECORD::bEqualExtents((BLTRECORD *)&v54) )
        {
          OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v53, (struct Gre::Base::SESSION_GLOBALS **)a3);
          v36 = XDCOBJ::pSurfaceEff(a3);
          APIDCOBJ::APIDCOBJ((APIDCOBJ *)v47, v53);
          v37 = *(_QWORD *)a1;
          v48 = v36;
          v12 = BLTRECORD::bStretch(
                  (BLTRECORD *)&v54,
                  (struct Gre::Base::SESSION_GLOBALS **)a1,
                  (struct BLTRECORD::PROXYDCOBJ *)v47,
                  v31,
                  *(_BYTE *)(*(_QWORD *)(v37 + 976) + 215LL));
          APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v47);
          v34 = v53;
        }
        else
        {
          OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v52, (struct Gre::Base::SESSION_GLOBALS **)a3);
          v35 = XDCOBJ::pSurfaceEff(a3);
          APIDCOBJ::APIDCOBJ((APIDCOBJ *)v45, v52);
          v46 = v35;
          v12 = BLTRECORD::bBitBlt((BLTRECORD *)&v54, a1, (struct BLTRECORD::PROXYDCOBJ *)v45, v31);
          APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v45);
          v34 = v52;
        }
        OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v34);
        goto LABEL_7;
      }
    }
    goto LABEL_52;
  }
LABEL_55:
  DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v49, v30);
  BLTRECORD::~BLTRECORD((BLTRECORD *)&v54);
  return 0LL;
}
