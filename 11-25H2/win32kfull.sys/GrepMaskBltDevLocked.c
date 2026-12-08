/*
 * XREFs of ?GrepMaskBltDevLocked@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKAEAVDEVLOCKBLTOBJ@@AEAVBLTRECORD@@PEAVSURFACE@@@Z
 * Callers:
 *     ?GrepMaskBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHPEAUHBITMAP__@@HHKK@Z
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0APIDCOBJ@@QEAA@AEAVOPTAPIDCOBJ@@@Z
 *     ??0OPTAPIDCOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1OPTAPIDCOBJ@@QEAA@XZ
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@K@Z
 *     ?bEqualExtents@BLTRECORD@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?bInFullScreen@DC@@QEBAHXZ
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 *     ?bStretch@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 *     ?bValid@OPTAPIDCOBJ@@QEAA_NXZ
 *     ?bXform@DC@@QEBA_NAEBVEXFORMOBJ@@AEAVERECTL@@@Z
 *     ?DestSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?Msk@BLTRECORD@@QEAAHHHHH@Z
 *     ?pSurfaceEff@XDCOBJ@@QEBAPEAVSURFACE@@XZ
 *     ?Src@BLTRECORD@@QEAAHHHHH@Z
 *     ?Trg@BLTRECORD@@QEAAHHHHH@Z
 *     ?TrgPlg@BLTRECORD@@QEAAHHHHH@Z
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vInit@EXFORMOBJ@@QEAAXPEAUMATRIX@@K@Z
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall GrepMaskBltDevLocked(
        struct XDCOBJ *a1,
        int a2,
        int a3,
        int a4,
        LONG a5,
        struct OPTAPIDCOBJ *a6,
        int a7,
        int a8,
        LONG a9,
        LONG a10,
        unsigned int a11,
        unsigned int a12,
        struct DEVLOCKBLTOBJ *a13,
        struct BLTRECORD *a14,
        struct SURFACE *a15)
{
  unsigned int v15; // r15d
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rax
  struct Gre::Base::SESSION_GLOBALS *v21; // r8
  struct Gre::Base::SESSION_GLOBALS *v22; // rdx
  int v23; // ecx
  __int64 v24; // rax
  int v25; // ecx
  int v26; // ecx
  char v27; // di
  int v28; // ebx
  unsigned int v29; // ebx
  char *v30; // rcx
  struct SURFACE *v32; // rbx
  __int64 v33; // rax
  unsigned int v34; // eax
  ULONG v35; // ecx
  struct SURFACE *v36; // rbx
  DC *v37; // rcx
  struct MATRIX *v38; // rax
  char *v39; // rbx
  struct MATRIX *inited; // rax
  int v41; // edx
  int v42; // ecx
  struct SURFACE *v43; // rbx
  __int64 v44; // rax
  unsigned int v45; // eax
  __int64 v46; // [rsp+30h] [rbp-D0h]
  int v49[4]; // [rsp+70h] [rbp-90h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v50; // [rsp+80h] [rbp-80h] BYREF
  int v51; // [rsp+88h] [rbp-78h]
  __int64 v52; // [rsp+90h] [rbp-70h]
  __int64 v53; // [rsp+98h] [rbp-68h]
  int v54; // [rsp+A0h] [rbp-60h]
  _OWORD v55[2]; // [rsp+A8h] [rbp-58h] BYREF
  _OWORD v56[2]; // [rsp+C8h] [rbp-38h] BYREF
  char v57; // [rsp+E8h] [rbp-18h]
  struct SURFACE *v58; // [rsp+F0h] [rbp-10h]
  _QWORD v59[5]; // [rsp+100h] [rbp+0h] BYREF
  char v60; // [rsp+128h] [rbp+28h] BYREF
  _BYTE v61[40]; // [rsp+148h] [rbp+48h] BYREF
  struct SURFACE *v62; // [rsp+170h] [rbp+70h]
  _DWORD v63[4]; // [rsp+180h] [rbp+80h] BYREF

  v15 = 1;
  v49[0] = a4;
  if ( (*((_DWORD *)a13 + 28) & 1) != 0 )
  {
    *((_QWORD *)a14 + 6) = *(_QWORD *)(*(_QWORD *)a1 + 496LL);
    *(_QWORD *)a14 = DC::InitXform(*(_QWORD *)a1, 516LL);
    *((_QWORD *)a14 + 2) = *(_QWORD *)(*((_QWORD *)a14 + 6) + 128LL);
    *((_QWORD *)a14 + 3) = *(_QWORD *)(*(_QWORD *)a1 + 88LL);
    if ( (a12 & 0xD4) == 0 )
    {
      *((_QWORD *)a14 + 7) = 0LL;
      if ( (a12 & 0x10000) != 0 )
      {
        if ( *((_QWORD *)a6 + 13) )
        {
          if ( !OPTAPIDCOBJ::bValid(a6, v18, v19) )
          {
            v35 = 6;
            goto LABEL_47;
          }
          APIDCOBJ::APIDCOBJ((APIDCOBJ *)&v50, (struct Gre::Base::SESSION_GLOBALS **)a6);
          inited = (struct MATRIX *)DC::InitXform((__int64)v50, 516LL);
          v39 = (char *)a14 + 8;
          EXFORMOBJ::vInit((struct BLTRECORD *)((char *)a14 + 8), inited, 0);
          APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v50);
          v27 = 0;
        }
        else
        {
          v27 = 1;
          v38 = (struct MATRIX *)DC::InitXform(*(_QWORD *)a1, 516LL);
          v39 = (char *)a14 + 8;
          EXFORMOBJ::vInit((struct BLTRECORD *)((char *)a14 + 8), v38, 0);
        }
        if ( (*(_BYTE *)(*(_QWORD *)v39 + 32LL) & 1) == 0 )
        {
          goto LABEL_46;
        }
        v28 = v49[0];
        if ( !(unsigned int)BLTRECORD::Msk((struct _POINTL *)a14, a9, a10, v49[0], a5) )
        {
          goto LABEL_46;
        }
        goto LABEL_21;
      }
      v27 = 0;
LABEL_20:
      v28 = v49[0];
LABEL_21:
      if ( (a12 & 0xE8) != 0 )
      {
        v41 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 152LL);
        *((_QWORD *)a14 + 10) = *(_QWORD *)a1 + 1200LL;
        if ( (v41 & 0x1000) != 0 )
        {
          GreDCSelectBrush(*(_QWORD *)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 160LL));
        }
        v18 = *(_QWORD *)(*(_QWORD *)a1 + 976LL);
        v42 = *(_DWORD *)(v18 + 152);
        if ( (v42 & 1) != 0 || (*(_DWORD *)(*(_QWORD *)a1 + 316LL) & 1) != 0 )
        {
          LODWORD(v46) = 1;
          *(_DWORD *)(v18 + 152) = v42 & 0xFFFFFFFE;
          *(_DWORD *)(*(_QWORD *)a1 + 316LL) &= ~1u;
          EBRUSHOBJ::vInitBrush(
            *((_QWORD *)a14 + 10),
            *(_QWORD *)a1,
            *(_QWORD *)(*(_QWORD *)a1 + 136LL),
            *((_QWORD *)a14 + 3),
            *((_QWORD *)a14 + 2),
            *((_QWORD *)a14 + 6),
            v46);
        }
        *((_QWORD *)a14 + 23) = *(_QWORD *)(*(_QWORD *)a1 + 1192LL);
      }
      else
      {
        *((_QWORD *)a14 + 10) = 0LL;
      }
      if ( !(unsigned int)DestSurfaceAccessCheck(*(struct SURFACE **)(*(_QWORD *)a1 + 496LL), v18) )
      {
        v35 = 5;
        goto LABEL_47;
      }
      if ( (*(_BYTE *)(*(_QWORD *)a14 + 32LL) & 1) != 0 )
      {
        if ( (unsigned int)BLTRECORD::Trg(a14, a2, a3, v28, a5) )
        {
          if ( (a12 & 0xD4) == 0 || BLTRECORD::bEqualExtents(a14) )
          {
            if ( v27 )
            {
              OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v59, (struct Gre::Base::SESSION_GLOBALS **)a1);
              v36 = XDCOBJ::pSurfaceEff(a1);
              v52 = v59[2];
              v53 = 0LL;
              v50 = 0LL;
              v51 = 0;
              v54 = 0;
              UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v55);
              UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v56);
              v50 = (struct Gre::Base::SESSION_GLOBALS *)v59[0];
              v57 = 0;
              v58 = v36;
              v29 = BLTRECORD::bBitBlt(a14, a1, (struct BLTRECORD::PROXYDCOBJ *)&v50, a12);
              if ( v57 )
              {
                XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v50);
              }
              v50 = 0LL;
              PopThreadGuardedObject((__int64)v56);
              XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v50);
              PopThreadGuardedObject((__int64)v55);
              if ( (_BYTE)v62 )
              {
                XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v59);
              }
              v59[0] = 0LL;
              PopThreadGuardedObject((__int64)v61);
              XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v59);
              v30 = &v60;
            }
            else
            {
              v52 = *((_QWORD *)a6 + 2);
              v53 = 0LL;
              v50 = 0LL;
              v51 = 0;
              v54 = 0;
              UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v55);
              UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v56);
              v50 = *(struct Gre::Base::SESSION_GLOBALS **)a6;
              v58 = a15;
              v57 = 0;
              v29 = BLTRECORD::bBitBlt(a14, a1, (struct BLTRECORD::PROXYDCOBJ *)&v50, a12);
              if ( v57 )
              {
                XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v50);
              }
              v50 = 0LL;
              PopThreadGuardedObject((__int64)v56);
              XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v50);
              v30 = (char *)v55;
            }
            PopThreadGuardedObject((__int64)v30);
            return v29;
          }
          if ( v27 )
          {
            OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)&v50, (struct Gre::Base::SESSION_GLOBALS **)a1);
            v32 = XDCOBJ::pSurfaceEff(a1);
            APIDCOBJ::APIDCOBJ((APIDCOBJ *)v59, &v50);
            v33 = *(_QWORD *)a1;
            v62 = v32;
            v34 = BLTRECORD::bStretch(
                    a14,
                    (struct Gre::Base::SESSION_GLOBALS **)a1,
                    (struct BLTRECORD::PROXYDCOBJ *)v59,
                    a12,
                    *(_BYTE *)(*(_QWORD *)(v33 + 976) + 215LL));
LABEL_38:
            v29 = v34;
            APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v59);
            OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)&v50);
            return v29;
          }
          APIDCOBJ::APIDCOBJ((APIDCOBJ *)v59, (struct Gre::Base::SESSION_GLOBALS **)a6);
          v62 = a15;
          v45 = BLTRECORD::bStretch(
                  a14,
                  (struct Gre::Base::SESSION_GLOBALS **)a1,
                  (struct BLTRECORD::PROXYDCOBJ *)v59,
                  a12,
                  *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 215LL));
          goto LABEL_79;
        }
      }
      else if ( (unsigned int)BLTRECORD::TrgPlg(a14, a2, a3, v28, a5) )
      {
        if ( v27 )
        {
          OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)&v50, (struct Gre::Base::SESSION_GLOBALS **)a1);
          v43 = XDCOBJ::pSurfaceEff(a1);
          APIDCOBJ::APIDCOBJ((APIDCOBJ *)v59, &v50);
          v44 = *(_QWORD *)a1;
          v62 = v43;
          v34 = BLTRECORD::bRotate(
                  (struct _POINTFIX *)a14,
                  a1,
                  (struct BLTRECORD::PROXYDCOBJ *)v59,
                  a12,
                  *(_BYTE *)(*(_QWORD *)(v44 + 976) + 215LL));
          goto LABEL_38;
        }
        APIDCOBJ::APIDCOBJ((APIDCOBJ *)v59, (struct Gre::Base::SESSION_GLOBALS **)a6);
        v62 = a15;
        v45 = BLTRECORD::bRotate(
                (struct _POINTFIX *)a14,
                a1,
                (struct BLTRECORD::PROXYDCOBJ *)v59,
                a12,
                *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 215LL));
LABEL_79:
        v29 = v45;
        APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v59);
        return v29;
      }
LABEL_46:
      v35 = 87;
LABEL_47:
      EngSetLastError(v35);
      return 0LL;
    }
    if ( !OPTAPIDCOBJ::bValid(a6, v18, v19) )
    {
      goto LABEL_46;
    }
    v20 = *((_QWORD *)a6 + 2);
    v53 = 0LL;
    v50 = 0LL;
    v51 = 0;
    v54 = 0;
    v52 = v20;
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v55);
    UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v56);
    v21 = *(struct Gre::Base::SESSION_GLOBALS **)a6;
    v22 = 0LL;
    v57 = 0;
    v50 = v21;
    if ( v21 && *((_QWORD *)v21 + 62) && !DC::bInFullScreen(v21) )
    {
      v23 = *((_DWORD *)a13 + 28);
      if ( (v23 & 0x800000) != 0 )
      {
        goto LABEL_11;
      }
    }
    else
    {
      v23 = *((_DWORD *)a13 + 28);
      if ( (v23 & 0x800000) != 0 )
      {
        goto LABEL_7;
      }
    }
    if ( *(_DWORD *)(*(_QWORD *)a1 + 32LL) == 2 && (*(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0xE0) != 0 )
    {
      DC::QuickInitXform(*(_QWORD *)a1, (__int64)v49, 516LL);
      v63[0] = a2;
      v63[3] = a3 + a5;
      v37 = *(DC **)a1;
      v63[1] = a3;
      v63[2] = a4 + a2;
      if ( DC::bXform(v37, (const struct EXFORMOBJ *)v49, (struct ERECTL *)v63) )
      {
        ERECTL::vOrder((ERECTL *)v63);
        XDCOBJ::vAccumulate(a1, (struct ERECTL *)v63);
        XDCOBJ::vAccumulateTight(a1, (struct ERECTL *)v63);
      }
      goto LABEL_34;
    }
LABEL_7:
    if ( (*((_DWORD *)v21 + 9) & 1) == 0 )
    {
      v50 = v22;
      goto LABEL_44;
    }
LABEL_11:
    if ( (v23 & 0x400000) == 0 )
    {
      EngSetLastError(5u);
      v15 = 0;
      goto LABEL_34;
    }
    *((_QWORD *)a14 + 7) = a15;
    *((_QWORD *)a14 + 4) = *((_QWORD *)a15 + 16);
    *((_QWORD *)a14 + 5) = *((_QWORD *)v21 + 11);
    v24 = DC::InitXform((__int64)v21, 516LL);
    *((_QWORD *)a14 + 1) = v24;
    if ( (*(_BYTE *)(v24 + 32) & 1) != 0 && (unsigned int)BLTRECORD::Src(a14, a7, a8, a4, a5) )
    {
      if ( (a12 & 0x10000) != 0 )
      {
        v25 = a9 + *((_DWORD *)a14 + 40) - *((_DWORD *)a14 + 38);
        *((_DWORD *)a14 + 42) = a9;
        *((_DWORD *)a14 + 44) = v25;
        v26 = *((_DWORD *)a14 + 41) - *((_DWORD *)a14 + 39);
        *((_DWORD *)a14 + 43) = a10;
        *((_DWORD *)a14 + 45) = a10 + v26;
      }
      if ( (unsigned int)EXLATEOBJ::bInitXlateObj(
                           (struct BLTRECORD *)((char *)a14 + 72),
                           0LL,
                           *(_DWORD *)(*(_QWORD *)a1 + 120LL),
                           *((_QWORD *)a14 + 4),
                           *((_QWORD *)a14 + 2),
                           *((_QWORD *)a14 + 5),
                           *((_QWORD *)a14 + 3),
                           *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 184LL),
                           *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 176LL),
                           a11,
                           0) )
      {
        *((_DWORD *)a14 + 49) |= 2u;
        if ( v57 )
        {
          XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v50);
        }
        v50 = 0LL;
        PopThreadGuardedObject((__int64)v56);
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v50);
        PopThreadGuardedObject((__int64)v55);
        v27 = 0;
        goto LABEL_20;
      }
      v15 = 0;
LABEL_34:
      APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v50);
      return v15;
    }
    EngSetLastError(0x57u);
    if ( v57 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v50);
    }
    v50 = 0LL;
LABEL_44:
    PopThreadGuardedObject((__int64)v56);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v50);
    PopThreadGuardedObject((__int64)v55);
    return 0LL;
  }
  return XDCOBJ::bFullScreen(a1);
}
