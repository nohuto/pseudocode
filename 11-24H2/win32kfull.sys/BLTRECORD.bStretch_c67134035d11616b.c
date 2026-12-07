/*
 * XREFs of ?bStretch@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 * Callers:
 *     ?GrepMaskBltDevLocked@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKAEAVDEVLOCKBLTOBJ@@AEAVBLTRECORD@@PEAVSURFACE@@@Z
 *     ?GrepPlgBlt@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@0HHHHPEAUHBITMAP__@@HHK@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333333@Z
 *     ??0APIDCOBJ@@QEAA@AEAVOPTAPIDCOBJ@@@Z
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??0OPTAPIDCOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1OPTAPIDCOBJ@@QEAA@XZ
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@K@Z
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KJJ@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bOrderAmnesia@BLTRECORD@@QEBAHPEAVERECTL@@@Z
 *     ?bOrderStupid@BLTRECORD@@QEAAHPEAVERECTL@@@Z
 *     ?bStretch@BLTRECORD@@QEAAHAEAVSURFMEM@@K@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?pSurfaceEff@PROXYDCOBJ@BLTRECORD@@QEAAPEAVSURFACE@@XZ
 *     ?pSurfaceEff@XDCOBJ@@QEBAPEAVSURFACE@@XZ
 *     ?pSurfMskOut@BLTRECORD@@QEAAPEAVSURFACE@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vMirror@BLTRECORD@@QEAAXPEAVERECTL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 */

__int64 __fastcall BLTRECORD::bStretch(
        BLTRECORD *this,
        struct Gre::Base::SESSION_GLOBALS **a2,
        struct BLTRECORD::PROXYDCOBJ *a3,
        int a4,
        unsigned __int8 a5)
{
  _DWORD *v5; // rdi
  char *v10; // r14
  __int64 v11; // rcx
  int v12; // r8d
  struct SURFACE *v13; // rbx
  __int64 v15; // rcx
  char v16; // r9
  int v17; // r8d
  __int64 v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  ULONG v23; // ecx
  _DWORD *v24; // r8
  int v25; // edx
  int v26; // ecx
  struct Gre::Base::SESSION_GLOBALS *v27; // r11
  __int64 v28; // rbx
  __m128i v29; // xmm1
  __int64 v30; // rax
  __int64 v31; // r11
  _OWORD *v32; // r10
  __m128i v33; // xmm1
  struct REGION *v34; // rax
  struct ERECTL *v35; // r10
  struct ECLIPOBJ *v36; // rdx
  __int64 v37; // rax
  _DWORD *v38; // rbx
  __int64 v39; // r10
  BOOL (__stdcall *v40)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG, BRUSHOBJ *, DWORD); // r15
  __int64 v41; // rdx
  int v42; // r9d
  int v43; // ecx
  char *v44; // r11
  int v45; // r8d
  struct ERECTL *v46; // r13
  char *v47; // r8
  struct Gre::Base::SESSION_GLOBALS *v48; // rax
  int v49; // r9d
  __int64 v50; // r11
  __int64 v51; // r12
  __int16 v52; // cx
  char *v53; // rdi
  char *v54; // rax
  struct SURFACE *v55; // rax
  char v56; // [rsp+70h] [rbp-90h]
  int v57; // [rsp+74h] [rbp-8Ch] BYREF
  int v58; // [rsp+78h] [rbp-88h] BYREF
  int v59; // [rsp+7Ch] [rbp-84h] BYREF
  int v60; // [rsp+80h] [rbp-80h] BYREF
  int v61; // [rsp+84h] [rbp-7Ch] BYREF
  int v62; // [rsp+88h] [rbp-78h] BYREF
  int v63; // [rsp+8Ch] [rbp-74h] BYREF
  int v64; // [rsp+90h] [rbp-70h] BYREF
  __int128 v65; // [rsp+98h] [rbp-68h] BYREF
  __m128i v66; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v67[112]; // [rsp+C0h] [rbp-40h] BYREF
  struct SURFACE *v68; // [rsp+130h] [rbp+30h]
  struct Gre::Base::SESSION_GLOBALS *v69[16]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v70[4]; // [rsp+1C0h] [rbp+C0h] BYREF
  __m128i v71[9]; // [rsp+1C4h] [rbp+C4h] BYREF

  v5 = (_DWORD *)((char *)this + 128);
  v10 = 0LL;
  if ( !(unsigned int)BLTRECORD::bOrderStupid(this, (BLTRECORD *)((char *)this + 128)) )
  {
    goto LABEL_35;
  }
  if ( (a4 & 0xD4) == 0 )
  {
    if ( (unsigned int)BLTRECORD::bOrderStupid(this, (BLTRECORD *)((char *)this + 168)) )
    {
      if ( !BLTRECORD::pSurfMskOut(this)
        || *((int *)this + 42) >= 0
        && *((int *)this + 43) >= 0
        && (v11 = *((_QWORD *)this + 8), *((_DWORD *)this + 44) <= *(_DWORD *)(v11 + 56))
        && *((_DWORD *)this + 45) <= *(_DWORD *)(v11 + 60) )
      {
        *(_QWORD *)&v65 = 0LL;
        BYTE8(v65) = 0;
        HIDWORD(v65) = 0;
        if ( (a4 & 0x10000) == 0 || (unsigned int)BLTRECORD::bStretch(this, (struct SURFMEM *)&v65, a5) )
        {
          v12 = *((_DWORD *)this + 35) + *((_DWORD *)this + 39) - *((_DWORD *)this + 33);
          *((_DWORD *)this + 40) = *((_DWORD *)this + 34) + *((_DWORD *)this + 38) - *v5;
          *((_DWORD *)this + 41) = v12;
          OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v69, a2);
          v13 = XDCOBJ::pSurfaceEff((XDCOBJ *)a2);
          APIDCOBJ::APIDCOBJ((APIDCOBJ *)v67, v69);
          v68 = v13;
          LODWORD(v10) = BLTRECORD::bBitBlt(this, (struct XDCOBJ *)a2, (struct BLTRECORD::PROXYDCOBJ *)v67, a4);
          APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v67);
          OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v69);
        }
        SURFMEM::~SURFMEM((__int64)&v65);
        return (unsigned int)v10;
      }
    }
    goto LABEL_35;
  }
  v15 = *(_QWORD *)a3;
  if ( !*(_QWORD *)a3 )
  {
    goto LABEL_35;
  }
  v16 = 1;
  v17 = *((_DWORD *)*a2 + 9);
  v18 = *(_QWORD *)(*((_QWORD *)this + 6) + 48LL);
  if ( (v17 & 0x200) == 0 || !v18 || (*(_DWORD *)(v18 + 40) & 0x20000) == 0 )
  {
    v16 = 0;
  }
  v56 = v16;
  if ( *((_QWORD *)*a2 + 6) != *(_QWORD *)(v15 + 48)
    && (v17 & 0x4000) == 0
    && !_bittest((const signed __int32 *)(v15 + 36), 0xEu)
    && !v16
    && (*((_WORD *)XDCOBJ::pSurfaceEff((XDCOBJ *)a2) + 50) || *((_QWORD *)XDCOBJ::pSurfaceEff((XDCOBJ *)a2) + 3))
    && (*((_WORD *)BLTRECORD::PROXYDCOBJ::pSurfaceEff(a3) + 50)
     || *((_QWORD *)BLTRECORD::PROXYDCOBJ::pSurfaceEff(a3) + 3)) )
  {
    goto LABEL_35;
  }
  if ( !(unsigned int)BLTRECORD::bOrderAmnesia((BLTRECORD *)v15, (BLTRECORD *)((char *)this + 168)) )
  {
    goto LABEL_35;
  }
  if ( BLTRECORD::pSurfMskOut(this) )
  {
    if ( *((int *)this + 42) < 0
      || *((int *)this + 43) < 0
      || (v19 = *((_QWORD *)this + 8), *((_DWORD *)this + 44) > *(_DWORD *)(v19 + 56))
      || *((_DWORD *)this + 45) > *(_DWORD *)(v19 + 60) )
    {
      if ( (unsigned int)dword_1403BEC98 > 5 && tlgKeywordOn((__int64)&dword_1403BEC98, 0x200000000000LL) )
      {
        v57 = *((_DWORD *)this + 41);
        v58 = *((_DWORD *)this + 40);
        v59 = *((_DWORD *)this + 39);
        v60 = *((_DWORD *)this + 38);
        v61 = *((_DWORD *)this + 45);
        v62 = *((_DWORD *)this + 44);
        v63 = *((_DWORD *)this + 43);
        v64 = v22;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v20,
          byte_14038D482,
          v21,
          v22,
          (__int64)&v64,
          (__int64)&v63,
          (__int64)&v62,
          (__int64)&v61,
          (__int64)&v60,
          (__int64)&v59,
          (__int64)&v58,
          (__int64)&v57);
      }
      goto LABEL_35;
    }
  }
  if ( !(unsigned int)BLTRECORD::bOrderStupid(this, (BLTRECORD *)((char *)this + 152)) )
  {
LABEL_35:
    v23 = 87;
LABEL_36:
    EngSetLastError(v23);
    return 0LL;
  }
  if ( a5 == 4 || *(_DWORD *)(*((_QWORD *)*a2 + 122) + 208LL) == 2 || BLTRECORD::pSurfMskOut(this) )
  {
    v24 = (_DWORD *)((char *)this + 128);
  }
  else
  {
    v24 = (_DWORD *)((char *)this + 128);
    if ( (*((_DWORD *)this + 49) & 0x18) == 0 )
    {
      v25 = *((_DWORD *)this + 38) + *((_DWORD *)this + 34) - *((_DWORD *)this + 40) - *v24;
      v26 = *((_DWORD *)this + 35) + *((_DWORD *)this + 39) - *((_DWORD *)this + 41) - *((_DWORD *)this + 33);
      if ( (unsigned int)(v25 + 1) <= 2 && (unsigned int)(v26 + 1) <= 2 )
      {
        return BLTRECORD::bBitBlt(this, (struct XDCOBJ *)a2, a3, a4, v25, v26);
      }
    }
  }
  v27 = *a2;
  if ( !*((_QWORD *)*a2 + 62) )
  {
    return 1LL;
  }
  v28 = *(_QWORD *)a3;
  if ( !*(_QWORD *)(*(_QWORD *)a3 + 496LL) )
  {
    return 1LL;
  }
  v29 = *(__m128i *)((char *)this + 152);
  v30 = (*((_DWORD *)v27 + 10) & 1LL) + 127;
  v65 = *(_OWORD *)v24;
  v66 = v29;
  if ( !(unsigned int)ERECTL::bOffsetAdd((ERECTL *)&v65, (const struct _POINTL *)v27 + v30, 1)
    || !(unsigned int)ERECTL::bOffsetAdd(
                        (ERECTL *)&v66,
                        (const struct _POINTL *)(v28 + 8 * ((*(_DWORD *)(v28 + 40) & 1LL) + 127)),
                        1) )
  {
    v23 = 534;
    goto LABEL_36;
  }
  v32 = (_OWORD *)((char *)this + 128);
  if ( (*(_DWORD *)(v31 + 36) & 0xE0) != 0 )
  {
    XDCOBJ::vAccumulate((XDCOBJ *)a2, (BLTRECORD *)((char *)this + 128));
  }
  v33 = v66;
  *v32 = v65;
  *(__m128i *)((char *)this + 152) = v33;
  v34 = XDCOBJ::prgnEffRao(a2);
  ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v70, v34, v35, 0LL);
  if ( ERECTL::bEmpty((ERECTL *)v71) )
  {
    return 1LL;
  }
  if ( (*((_DWORD *)*a2 + 9) & 0xE0) != 0
    && ((a4 & 0xE8) == 0 || (v37 = *((_QWORD *)this + 10)) != 0 && (*(_DWORD *)(v37 + 120) & 0x100) == 0) )
  {
    v66 = v71[0];
    XDCOBJ::vAccumulateTight((XDCOBJ *)a2, v36, &v66);
  }
  BLTRECORD::PROXYDCOBJ::pSurfaceEff(a3);
  v38 = *(_DWORD **)(*((_QWORD *)this + 7) + 48LL);
  if ( (*(_DWORD *)(*(_QWORD *)a3 + 36LL) & 1) != 0 )
  {
    BLTRECORD::PROXYDCOBJ::pSurfaceEff(a3);
  }
  v39 = *((_QWORD *)this + 6);
  if ( (*(_DWORD *)(v39 + 112) & 0x2000) != 0 )
  {
    v40 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG, BRUSHOBJ *, DWORD))(v18 + 3232);
  }
  else
  {
    v40 = EngStretchBltROP;
  }
  if ( !v56 )
  {
    if ( a5 == 4 && (*(_BYTE *)(v18 + 1808) & 0x10) == 0 )
    {
      v40 = EngStretchBltROP;
    }
    v41 = *((_QWORD *)this + 7);
    v42 = 0;
    if ( *(_WORD *)(v41 + 100) == 1 && v38 && (v38[10] & 0x20000) != 0 )
    {
      v43 = v38[644];
      v44 = (char *)this + 152;
      if ( *((_DWORD *)this + 38) < v43
        || (v45 = v38[645], *((_DWORD *)this + 39) < v45)
        || *((_DWORD *)this + 40) > *(_DWORD *)(v41 + 56) + v43
        || *((_DWORD *)this + 41) > v45 + *(_DWORD *)(v41 + 60) )
      {
        v42 = 1;
      }
      if ( !v42 )
      {
        goto LABEL_82;
      }
    }
    else
    {
      v44 = (char *)this + 152;
      if ( *((int *)this + 38) >= 0
        && *((int *)this + 39) >= 0
        && *((_DWORD *)this + 40) <= *(_DWORD *)(v41 + 56)
        && *((_DWORD *)this + 41) <= *(_DWORD *)(v41 + 60) )
      {
LABEL_82:
        v46 = (BLTRECORD *)((char *)this + 128);
        if ( v39 == v41 && (unsigned int)bIntersect((__int64)v44, (__int64)this + 128) )
        {
          v40 = EngStretchBltROP;
        }
        goto LABEL_87;
      }
    }
    v40 = EngStretchBltROP;
    goto LABEL_82;
  }
  v46 = (BLTRECORD *)((char *)this + 128);
LABEL_87:
  BLTRECORD::vMirror(this, v46);
  v47 = 0LL;
  ++*(_DWORD *)(*((_QWORD *)this + 6) + 92LL);
  v48 = *a2;
  v49 = *((_DWORD *)this + 48);
  v50 = *((_QWORD *)this + 10);
  v51 = *((_QWORD *)this + 9);
  v52 = *((_WORD *)v48 + 89);
  v53 = (char *)v48 + 1192;
  v54 = (char *)v48 + 176;
  if ( v52 >= 0 )
  {
    v47 = v54;
  }
  if ( v49 != 52428 )
  {
    v55 = BLTRECORD::pSurfMskOut(this);
    if ( v55 )
    {
      v10 = (char *)v55 + 24;
    }
  }
  return ((__int64 (__fastcall *)(__int64, __int64, char *, _BYTE *, __int64, char *, char *, struct ERECTL *, char *, char *, _DWORD, __int64, int))v40)(
           (*((_QWORD *)this + 6) + 24LL) & -(__int64)(*((_QWORD *)this + 6) != 0LL),
           (*((_QWORD *)this + 7) + 24LL) & -(__int64)(*((_QWORD *)this + 7) != 0LL),
           v10,
           v70,
           v51,
           v47,
           v53,
           v46,
           (char *)this + 152,
           (char *)this + 168,
           a5,
           v50,
           v49);
}
