/*
 * XREFs of ?bRotate@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0KE@Z
 * Callers:
 *     ?bRotate@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 * Callees:
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0K@Z
 *     ?bCreateRegion@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@PEAU_POINTFIX@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@AEAVSURFMEM@@1KK@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVSURFMEM@@K@Z
 *     ?LongLongMult@@YAJ_J0PEA_J@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?pSurfaceEff@PROXYDCOBJ@BLTRECORD@@QEAAPEAVSURFACE@@XZ
 *     ?pSurfMskOut@BLTRECORD@@QEAAPEAVSURFACE@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vBound@BLTRECORD@@QEAAXPEAVERECTL@@@Z
 *     ?vExtrema@BLTRECORD@@QEAAXXZ
 *     ?vMirror@BLTRECORD@@QEAAXPEAU_POINTFIX@@@Z
 *     ?vOrder@BLTRECORD@@QEAAXPEAVERECTL@@@Z
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall BLTRECORD::bRotate(
        struct _POINTFIX *this,
        DC **a2,
        struct BLTRECORD::PROXYDCOBJ *a3,
        unsigned int a4,
        unsigned __int8 a5)
{
  FIX *v9; // rdx
  FIX v10; // ecx
  int *v11; // rdx
  unsigned int v12; // esi
  struct _POINTFIX v13; // rcx
  unsigned int v15; // eax
  DC *v16; // rcx
  char *v17; // rsi
  FIX *v18; // r9
  FIX v19; // ecx
  int *v20; // r9
  struct _POINTFIX v21; // rcx
  struct _POINTFIX v22; // rcx
  unsigned int v23; // r9d
  unsigned int v24; // r10d
  unsigned int v25; // r11d
  unsigned int x; // r8d
  unsigned int v27; // edx
  __int64 y; // r13
  unsigned int v29; // edx
  unsigned int v30; // r8d
  unsigned __int64 v31; // r9
  unsigned int v32; // r11d
  unsigned int v33; // eax
  unsigned int v34; // ecx
  FIX v35; // eax
  unsigned int v36; // eax
  DC *v37; // rcx
  unsigned int v38; // ebx
  DC *v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r11
  __int128 v42; // xmm1
  struct REGION *v43; // rax
  struct ECLIPOBJ *v44; // rdx
  __int64 v45; // rbx
  __int64 v46; // rdx
  __int64 v47; // rcx
  struct _POINTFIX v48; // r8
  BOOL (__stdcall *v49)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, POINTFIX *, RECTL *, POINTL *, ULONG); // r11
  DC *v50; // rax
  char *v51; // r10
  __int16 v52; // cx
  __int64 v53; // r14
  char *v54; // rax
  bool v55; // zf
  struct SURFACE *v56; // rax
  __int64 v57[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v58[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v59; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v60[4]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v61[9]; // [rsp+94h] [rbp-6Ch] BYREF

  BLTRECORD::vExtrema((BLTRECORD *)this);
  if ( (a4 & 0xD4) != 0 )
  {
    v17 = 0LL;
    if ( !*(_QWORD *)a3 )
    {
      return 0LL;
    }
    BLTRECORD::vOrder((BLTRECORD *)this, (struct ERECTL *)&this[19]);
    ERECTL::vOrder((ERECTL *)&this[21]);
    if ( (*(_DWORD *)(*((_QWORD *)*a2 + 122) + 108LL) & 1) != 0 )
    {
      v19 = *v18;
      *v18 = this[22].x;
      this[22].x = v19;
    }
    if ( !BLTRECORD::pSurfMskOut((BLTRECORD *)this)
      || *v20 >= 0
      && this[21].y >= 0
      && (v21 = this[8], this[22].x <= *(_DWORD *)(*(_QWORD *)&v21 + 56LL))
      && this[22].y <= *(_DWORD *)(*(_QWORD *)&v21 + 60LL) )
    {
      if ( (*(_DWORD *)(*((_QWORD *)*a2 + 122) + 108LL) & 1) != 0 )
      {
        if ( BLTRECORD::pSurfMskOut((BLTRECORD *)this) )
        {
          v22 = this[8];
          v23 = this[20].x - this[19].x;
          v24 = this[20].y - this[19].y;
          v25 = *(_DWORD *)(*(_QWORD *)&v22 + 56LL);
          x = this[21].x;
          v27 = *(_DWORD *)(*(_QWORD *)&v22 + 60LL);
          y = (unsigned int)this[21].y;
          if ( v25 < x || v27 < (unsigned int)y || v25 - x < v23 || v27 - (unsigned int)y < v24 )
          {
            if ( *(_DWORD *)(*(_QWORD *)&v22 + 96LL) != 1
              || *(_WORD *)(*(_QWORD *)&v22 + 100LL)
              || v25 < v23
              || x + 7 < x )
            {
              goto LABEL_9;
            }
            v29 = (x + 7) >> 3;
            v30 = -*(_DWORD *)(*(_QWORD *)&v22 + 88LL);
            if ( *(int *)(*(_QWORD *)&v22 + 88LL) > 0 )
            {
              v30 = *(_DWORD *)(*(_QWORD *)&v22 + 88LL);
            }
            v31 = y * v30;
            if ( v31 > 0xFFFFFFFF )
            {
              goto LABEL_9;
            }
            v32 = v31 + v29;
            if ( (unsigned int)v31 + v29 < v29 )
            {
              goto LABEL_9;
            }
            v33 = *(_DWORD *)(*(_QWORD *)&v22 + 64LL);
            if ( v32 >= v33 )
            {
              goto LABEL_9;
            }
            v34 = (v33 - v32) / v30;
            if ( v24 > v34 )
            {
              this[20].y = this[19].y + v34;
            }
          }
        }
      }
      if ( *((_QWORD *)*a2 + 6) == *(_QWORD *)(*(_QWORD *)a3 + 48LL)
        || !*((_WORD *)BLTRECORD::PROXYDCOBJ::pSurfaceEff((BLTRECORD::PROXYDCOBJ *)a2) + 50)
        || !*((_WORD *)BLTRECORD::PROXYDCOBJ::pSurfaceEff(a3) + 50) )
      {
        v35 = this[24].x;
        if ( v35 != 52428 && v35 != 43724 )
        {
          v58[0] = 0LL;
          LOBYTE(v58[1]) = 0;
          HIDWORD(v58[1]) = 0;
          v57[0] = 0LL;
          LOBYTE(v57[1]) = 0;
          HIDWORD(v57[1]) = 0;
          if ( (unsigned int)BLTRECORD::bRotate(
                               (BLTRECORD *)this,
                               a3,
                               (struct SURFMEM *)v57,
                               (struct SURFMEM *)v58,
                               a4,
                               a5)
            && (BLTRECORD::vBound((BLTRECORD *)this, (struct ERECTL *)&this[16]),
                (unsigned int)BLTRECORD::bCreateRegion((BLTRECORD *)this, (struct BLTRECORD::PROXYDCOBJ *)a2, this + 12)) )
          {
            v36 = BLTRECORD::bBitBlt((BLTRECORD *)this, a2, a3, a4);
            v37 = *a2;
            v38 = v36;
            *((_DWORD *)v37 + 9) |= 0x10u;
            *((_QWORD *)v37 + 141) = 0LL;
          }
          else
          {
            v38 = 0;
          }
          SURFMEM::~SURFMEM((__int64)v57);
          SURFMEM::~SURFMEM((__int64)v58);
          return v38;
        }
        if ( !*((_QWORD *)*a2 + 62) || !*(_QWORD *)(*(_QWORD *)a3 + 496LL) )
        {
          return 1LL;
        }
        BLTRECORD::vBound((BLTRECORD *)this, (struct ERECTL *)&v59);
        v39 = *a2;
        ++DWORD2(v59);
        ++HIDWORD(v59);
        v40 = *((_DWORD *)v39 + 10) & 1;
        *(_OWORD *)v57 = *(_OWORD *)&this[19].x;
        *(_OWORD *)v58 = v59;
        this[12].x += 16 * *((_DWORD *)v39 + 2 * v40 + 254);
        this[12].y += 16 * *((_DWORD *)v39 + 2 * v40 + 255);
        this[13].x += 16 * *((_DWORD *)v39 + 2 * v40 + 254);
        this[13].y += 16 * *((_DWORD *)v39 + 2 * v40 + 255);
        this[14].x += 16 * *((_DWORD *)v39 + 2 * v40 + 254);
        this[14].y += 16 * *((_DWORD *)v39 + 2 * v40 + 255);
        this[15].x += 16 * *((_DWORD *)v39 + 2 * v40 + 254);
        this[15].y += 16 * *((_DWORD *)v39 + 2 * v40 + 255);
        if ( (unsigned int)ERECTL::bOffsetAdd(
                             (ERECTL *)v57,
                             (const struct _POINTL *)(*(_QWORD *)a3
                                                    + 1016LL
                                                    + 8LL * (*(_DWORD *)(*(_QWORD *)a3 + 40LL) & 1)),
                             1)
          && (unsigned int)ERECTL::bOffsetAdd(
                             (ERECTL *)v58,
                             (const struct _POINTL *)*a2 + (*((_DWORD *)*a2 + 10) & 1) + 127,
                             1) )
        {
          if ( (*(_DWORD *)(v41 + 36) & 0xE0) != 0 )
          {
            XDCOBJ::vAccumulate((XDCOBJ *)a2, (struct ERECTL *)&v59);
          }
          v42 = *(_OWORD *)v58;
          *(_OWORD *)&this[19].x = *(_OWORD *)v57;
          v59 = v42;
          v43 = XDCOBJ::prgnEffRao(a2);
          ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v60, v43, (struct ERECTL *)&v59, 0LL);
          if ( !ERECTL::bEmpty((ERECTL *)v61) )
          {
            if ( (*((_DWORD *)*a2 + 9) & 0xE0) != 0 )
            {
              *(_OWORD *)v57 = v61[0];
              XDCOBJ::vAccumulateTight((XDCOBJ *)a2, v44, (__m128i *)v57);
            }
            BLTRECORD::PROXYDCOBJ::pSurfaceEff(a3);
            BLTRECORD::PROXYDCOBJ::pSurfaceEff((BLTRECORD::PROXYDCOBJ *)a2);
            v45 = *(_QWORD *)(*(_QWORD *)&this[6] + 48LL);
            if ( (*(_DWORD *)(*(_QWORD *)a3 + 36LL) & 1) != 0 )
            {
              BLTRECORD::PROXYDCOBJ::pSurfaceEff(a3);
              BLTRECORD::PROXYDCOBJ::pSurfaceEff((BLTRECORD::PROXYDCOBJ *)a2);
            }
            BLTRECORD::vMirror((BLTRECORD *)this, this + 12);
            v46 = this[14].x - (__int64)this[12].x;
            v47 = this[13].y - (__int64)this[12].y;
            v57[0] = 0LL;
            v58[0] = 0LL;
            if ( (int)LongLongMult(v47, v46, v57) < 0
              || (int)LongLongMult(this[14].y - (__int64)this[12].y, this[13].x - (__int64)this[12].x, v58) < 0 )
            {
              goto LABEL_9;
            }
            if ( v57[0] != v58[0] )
            {
              ++*(_DWORD *)(*(_QWORD *)&this[6] + 92LL);
              v48 = this[6];
              if ( (*(_DWORD *)(*(_QWORD *)&v48 + 112LL) & 4) != 0 )
              {
                v49 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, POINTFIX *, RECTL *, POINTL *, ULONG))(v45 + 3240);
              }
              else
              {
                v49 = EngPlgBlt;
              }
              v50 = *a2;
              v51 = 0LL;
              v52 = *((_WORD *)*a2 + 89);
              v53 = (__int64)*a2 + 1192;
              v54 = (char *)v50 + 176;
              if ( v52 >= 0 )
              {
                v51 = v54;
              }
              v55 = this[24].x == 52428;
              v57[0] = (__int64)this[9];
              if ( !v55 )
              {
                v56 = BLTRECORD::pSurfMskOut((BLTRECORD *)this);
                if ( v56 )
                {
                  v17 = (char *)v56 + 24;
                }
              }
              return ((__int64 (__fastcall *)(__int64, __int64, char *, _BYTE *, __int64, char *, __int64, struct _POINTFIX *, struct _POINTFIX *, struct _POINTFIX *, _DWORD))v49)(
                       (*(_QWORD *)&v48 + 24LL) & -(__int64)(v48 != 0LL),
                       (*(_QWORD *)&this[7] + 24LL) & -(__int64)(*(_QWORD *)&this[7] != 0LL),
                       v17,
                       v60,
                       v57[0],
                       v51,
                       v53,
                       &this[12],
                       &this[19],
                       &this[21],
                       a5);
            }
          }
          return 1LL;
        }
      }
    }
LABEL_9:
    EngSetLastError(0x57u);
    return 0LL;
  }
  BLTRECORD::vOrder((BLTRECORD *)this, (struct ERECTL *)&this[21]);
  if ( (*(_DWORD *)(*((_QWORD *)*a2 + 122) + 108LL) & 1) != 0 )
  {
    v10 = *v9;
    *v9 = this[22].x;
    this[22].x = v10;
  }
  v12 = 0;
  if ( BLTRECORD::pSurfMskOut((BLTRECORD *)this) )
  {
    if ( *v11 < 0 )
    {
      goto LABEL_9;
    }
    if ( this[21].y < 0 )
    {
      goto LABEL_9;
    }
    v13 = this[8];
    if ( this[22].x > *(_DWORD *)(*(_QWORD *)&v13 + 56LL) || this[22].y > *(_DWORD *)(*(_QWORD *)&v13 + 60LL) )
    {
      goto LABEL_9;
    }
  }
  v57[0] = 0LL;
  LOBYTE(v57[1]) = 0;
  HIDWORD(v57[1]) = 0;
  if ( (a4 & 0x10000) == 0 || (unsigned int)BLTRECORD::bRotate((BLTRECORD *)this, (struct SURFMEM *)v57, a5) )
  {
    BLTRECORD::vBound((BLTRECORD *)this, (struct ERECTL *)&this[16]);
    if ( (unsigned int)BLTRECORD::bCreateRegion((BLTRECORD *)this, (struct BLTRECORD::PROXYDCOBJ *)a2, this + 12) )
    {
      v15 = BLTRECORD::bBitBlt((BLTRECORD *)this, a2, a3, a4);
      v16 = *a2;
      *((_DWORD *)v16 + 9) |= 0x10u;
      *((_QWORD *)v16 + 141) = 0LL;
      v12 = v15;
    }
  }
  SURFMEM::~SURFMEM((__int64)v57);
  return v12;
}
