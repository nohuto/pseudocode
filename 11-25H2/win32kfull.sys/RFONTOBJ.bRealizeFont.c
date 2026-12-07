/*
 * XREFs of ?bRealizeFont@RFONTOBJ@@QEAAHAEAVUDCOBJ@@PEAUHDEV__@@PEAUtagENUMLOGFONTEXDVW@@PEAVPFE@@PEAU_FD_XFORM@@QEAU_POINTL@@KKHHK@Z
 * Callers:
 *     ?bInit@RFONTOBJ@@QEAAHAEAVUDCOBJ@@HKAEBUTag@1@@Z
 *     ?bSetNewFDX@RFONTOBJ@@QEAAHAEAVUDCOBJ@@AEAU_FD_XFORM@@K@Z
 *     ?vInit@RFONTOBJ@@QEAAXAEAVUDCOBJ@@PEAVPFE@@PEAU_EUDCLOGFONT@@H@Z
 * Callees:
 *     ??$AllocateIsolatedType@V?$CTypeIsolation@$0DKAAA@$0DKA@@NSInstrumentation@@@@YAPEAXXZ
 *     ??$FreeIsolatedType@V?$CTypeIsolation@$0DKAAA@$0DKA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@55@Z
 *     ??0?$ReturnValueTracer@K@@QEAA@K@Z
 *     ??0?$SEMOBJ@$0BC@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?bAllowDDICall@PDEVOBJ@@QEBAHXZ
 *     ?bCalcLayoutUnits@RFONTOBJ@@QEAAHAEAVUDCOBJ@@@Z
 *     ?bGetDEVICEMETRICS@RFONTOBJ@@QEAAHPEAU_FD_DEVICEMETRICS@@@Z
 *     ?bGetNtoWScales@@YAHPEAVEPOINTFL@@AEAVUDCOBJ@@PEAU_FD_XFORM@@AEAVPFEOBJ@@PEAH@Z
 *     ?bInitCache@RFONTOBJ@@QEAAHK@Z
 *     ?flFontType@PFEOBJ@@QEAAKXZ
 *     ?pfdg@PFEOBJ@@QEAAPEAU_FD_GLYPHSET@@XZ
 *     ?ulLogPixelsX@PDEVOBJ@@QEBAKXZ
 *     ?ulLogPixelsY@PDEVOBJ@@QEBAKXZ
 *     ?ulSimpleDeviceOrientation@@YAKAEAVRFONTOBJ@@@Z
 *     ?ulSimpleOrientation@RFONTOBJ@@QEAAKAEAVUDCOBJ@@@Z
 *     ?vDestroyFont@RFONTOBJ@@QEAAXH@Z
 *     ?vFreepfdg@PFEOBJ@@QEAAXXZ
 *     ?vSetNotionalToDevice@RFONTOBJ@@QEAAXAEAVEXFORMOBJ@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 *     ?vXlatGlyphArray@RFONTOBJ@@QEAAXPEBGIPEAKKH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     GetFontIntensityCorrection
 *     memset_0
 *     UmfdQueryFontCapsEx
 */

__int64 __fastcall RFONTOBJ::bRealizeFont(
        RFONTOBJ *this,
        struct UDCOBJ *a2,
        _QWORD *a3,
        struct tagENUMLOGFONTEXDVW *a4,
        struct PFE *a5,
        struct _FD_XFORM *a6,
        struct _POINTL *const a7,
        unsigned int a8,
        unsigned int a9,
        int a10,
        int a11,
        unsigned int a12)
{
  struct PFE *v12; // r15
  struct UDCOBJ *v16; // rsi
  Gre::Base *v17; // rcx
  struct _FD_GLYPHSET *v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r12
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rbx
  int DEVICEMETRICS; // eax
  __int64 v26; // rcx
  int v27; // ecx
  __int128 v28; // xmm1
  __int64 v29; // rax
  __int64 v30; // rdx
  __m128i v31; // xmm0
  int v32; // r8d
  int v33; // ecx
  __int64 v34; // rax
  __int64 v35; // rax
  __m128i v36; // xmm0
  int v37; // r8d
  int v38; // ecx
  __int64 v39; // rax
  __int64 v40; // rax
  __m128i v41; // xmm0
  int v42; // r8d
  int v43; // ecx
  __int64 v44; // rax
  __int64 v45; // rax
  __m128i v46; // xmm0
  int v47; // r8d
  int v48; // ecx
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 v52; // rcx
  char v53; // r14
  __int64 v54; // rbx
  __int64 v55; // rdx
  unsigned int (__fastcall *v56)(__int64, int *, _QWORD); // rax
  _DWORD *v57; // rcx
  int v58; // eax
  unsigned int v59; // ebx
  __int64 v60; // r15
  __int64 v61; // r15
  __int64 v62; // r14
  __int64 v63; // rdx
  int v64; // edx
  int v66; // eax
  int v67; // eax
  int v68; // ecx
  int inited; // eax
  __int64 v70; // rdx
  __int64 v71; // rbx
  int v72; // ecx
  bool v73; // zf
  int v74; // ecx
  _QWORD *v75; // rcx
  HDEV v76; // rax
  __int64 v77; // rdx
  __int64 v78; // r13
  __int64 **v79; // rcx
  __int64 v80; // rdx
  __int64 *v81; // rax
  int v82; // ecx
  unsigned int v83; // ecx
  int v84; // ecx
  __int64 v85; // rcx
  __int64 v86; // rdx
  __int64 v87; // r15
  unsigned int v88; // esi
  char v89; // dl
  __int64 v90; // rcx
  const wchar_t *v91; // rbx
  __int64 v92; // rcx
  unsigned __int8 *v93; // rcx
  float v94; // xmm0_4
  int v95; // edx
  __int64 v96; // rdx
  unsigned int v97; // ecx
  __int64 v98; // rcx
  __int64 v99; // r8
  __int64 v100; // r9
  __int64 v101; // rcx
  __int64 v102; // rax
  __int64 *v103; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v104[4]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v105[2]; // [rsp+60h] [rbp-A0h] BYREF
  struct UDCOBJ *v106; // [rsp+68h] [rbp-98h]
  int v107; // [rsp+70h] [rbp-90h] BYREF
  int v108; // [rsp+74h] [rbp-8Ch]
  __int64 v109; // [rsp+78h] [rbp-88h] BYREF
  __int64 v110; // [rsp+80h] [rbp-80h]
  const wchar_t *v111; // [rsp+88h] [rbp-78h] BYREF
  __int64 v112; // [rsp+90h] [rbp-70h]
  _FD_DEVICEMETRICS v113; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t Str2[16]; // [rsp+120h] [rbp+20h] BYREF

  v12 = a5;
  v103 = (__int64 *)a5;
  v106 = a2;
  v16 = a2;
  v18 = PFEOBJ::pfdg((PFEOBJ *)&v103, (__int64)a2);
  if ( !v18 )
  {
    goto LABEL_128;
  }
  v19 = AllocateIsolatedType<NSInstrumentation::CTypeIsolation<237568,928>>(v17);
  *(_QWORD *)this = v19;
  if ( !v19 )
  {
    PFEOBJ::vFreepfdg(&v103, v20);
LABEL_128:
    *(_QWORD *)this = 0LL;
    goto LABEL_45;
  }
  v112 = *(_QWORD *)a5;
  v21 = v112;
  *(_QWORD *)v105 = a3;
  *(_DWORD *)(*(_QWORD *)this + 32LL) = PDEVOBJ::ulLogPixelsX((PDEVOBJ *)v105);
  *(_DWORD *)(*(_QWORD *)this + 36LL) = PDEVOBJ::ulLogPixelsY((PDEVOBJ *)v105);
  *(_DWORD *)(*(_QWORD *)this + 40LL) = a9;
  *(_DWORD *)(*(_QWORD *)this + 12LL) = a8 | PFEOBJ::flFontType((PFEOBJ *)&v103);
  *(_QWORD *)(*(_QWORD *)this + 48LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)this + 56LL) = 0LL;
  *(_DWORD *)(*(_QWORD *)this + 4LL) = *((_DWORD *)a5 + 2);
  *(_QWORD *)(*(_QWORD *)this + 24LL) = *(_QWORD *)(v21 + 88);
  if ( (*(_DWORD *)(*(_QWORD *)this + 12LL) & 4) != 0 )
  {
    v22 = *((unsigned int *)a5 + 20);
  }
  else
  {
    v22 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)this + 16LL) = v22;
  *(struct _FD_XFORM *)(*(_QWORD *)this + 136LL) = *a6;
  *(struct _FD_XFORM *)(*(_QWORD *)this + 152LL) = *a6;
  *(struct _FD_XFORM *)(*(_QWORD *)this + 356LL) = *a6;
  *(struct _POINTL *)(*(_QWORD *)this + 656LL) = *a7;
  *(_QWORD *)(*(_QWORD *)this + 224LL) = *(_QWORD *)this + 232LL;
  RFONTOBJ::vSetNotionalToDevice(this, (struct EXFORMOBJ *)(*(_QWORD *)this + 224LL));
  v23 = *(_QWORD *)this;
  v105[0] = 0;
  *(_QWORD *)(v23 + 120) = a5;
  *(_QWORD *)(*(_QWORD *)this + 128LL) = *(_QWORD *)a5;
  *(_QWORD *)(*(_QWORD *)this + 728LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)this + 736LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)this + 744LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)this + 752LL) = 0LL;
  *(_DWORD *)(*(_QWORD *)this + 840LL) = 0;
  *(_DWORD *)(*(_QWORD *)this + 720LL) = 0;
  *(_DWORD *)(*(_QWORD *)this + 848LL) = 0;
  *(_DWORD *)(*(_QWORD *)this + 844LL) = 0;
  *(_DWORD *)(*(_QWORD *)this + 852LL) = *((_DWORD *)a5 + 3) & 0x100;
  *(_QWORD *)(*(_QWORD *)this + 104LL) = a3;
  *(_QWORD *)(*(_QWORD *)this + 112LL) = a3[223];
  *(_DWORD *)(*(_QWORD *)this + 168LL) = 1;
  *(_DWORD *)(*(_QWORD *)this + 724LL) = *(_DWORD *)(*((_QWORD *)a5 + 4) + 48LL);
  *(_QWORD *)(*(_QWORD *)this + 472LL) = v18;
  v24 = *((_QWORD *)a5 + 4);
  v110 = v24;
  v104[0] = *(_WORD *)(v24 + 116);
  RFONTOBJ::vXlatGlyphArray(this, v104, 1, v105, 2u, 0);
  *(_DWORD *)(*(_QWORD *)this + 456LL) = v105[0];
  *(_DWORD *)(*(_QWORD *)this + 720LL) &= ~0x40u;
  memset_0(&v113, 0, sizeof(v113));
  *(_QWORD *)(*(_QWORD *)this + 96LL) = *(_QWORD *)(v21 + 96);
  DEVICEMETRICS = RFONTOBJ::bGetDEVICEMETRICS((POINTL **)this, &v113);
  v26 = *(_QWORD *)this;
  if ( !DEVICEMETRICS )
  {
    goto LABEL_91;
  }
  *(FLOATL *)(v26 + 392) = v113.pteBase.x;
  *(FLOATL *)(*(_QWORD *)this + 396LL) = v113.pteBase.y;
  *(POINTE *)(*(_QWORD *)this + 412LL) = v113.pteSide;
  v27 = *(_DWORD *)(*(_QWORD *)v16 + 352LL);
  v28 = *(_OWORD *)(*(_QWORD *)v16 + 336LL);
  v29 = *(_QWORD *)this;
  *(_OWORD *)(v29 + 172) = *(_OWORD *)(*(_QWORD *)v16 + 320LL);
  *(_OWORD *)(v29 + 188) = v28;
  *(_DWORD *)(v29 + 204) = v27;
  if ( !(unsigned int)RFONTOBJ::bCalcLayoutUnits(this, v16)
    || !(unsigned int)bGetNtoWScales(
                        (struct EPOINTFL *)(*(_QWORD *)this + 212LL),
                        v16,
                        (struct _FD_XFORM *)(*(_QWORD *)this + 356LL),
                        (struct PFEOBJ *)&v103,
                        (int *)(*(_QWORD *)this + 220LL)) )
  {
    v96 = *(_QWORD *)this;
    goto LABEL_127;
  }
  LODWORD(v30) = 0;
  v31 = (__m128i)COERCE_UNSIGNED_INT((float)*(int *)(*(_QWORD *)this + 308LL));
  *(float *)v31.m128i_i32 = *(float *)v31.m128i_i32 * *(float *)(*(_QWORD *)this + 412LL);
  v32 = _mm_cvtsi128_si32(v31);
  v33 = (unsigned __int8)(v32 >> 23) - 118;
  if ( v33 <= 40 )
  {
    v34 = v32 & 0x7FFFFFLL | 0x800000;
    v35 = v33 < 0 ? v34 >> (118 - (unsigned __int8)(v32 >> 23)) : v34 << v33;
    v30 = (v35 + 0x80000000LL) >> 32;
    if ( v32 < 0 )
    {
      LODWORD(v30) = -(int)v30;
    }
  }
  *(_DWORD *)(*(_QWORD *)this + 320LL) = v30;
  LODWORD(v30) = 0;
  v36 = (__m128i)COERCE_UNSIGNED_INT((float)*(int *)(*(_QWORD *)this + 308LL));
  *(float *)v36.m128i_i32 = *(float *)v36.m128i_i32 * *(float *)(*(_QWORD *)this + 416LL);
  v37 = _mm_cvtsi128_si32(v36);
  v38 = (unsigned __int8)(v37 >> 23) - 118;
  if ( v38 <= 40 )
  {
    v39 = v37 & 0x7FFFFFLL | 0x800000;
    v40 = v38 < 0 ? v39 >> (118 - (unsigned __int8)(v37 >> 23)) : v39 << v38;
    v30 = (v40 + 0x80000000LL) >> 32;
    if ( v37 < 0 )
    {
      LODWORD(v30) = -(int)v30;
    }
  }
  *(_DWORD *)(*(_QWORD *)this + 324LL) = v30;
  LODWORD(v30) = 0;
  v41 = (__m128i)COERCE_UNSIGNED_INT((float)*(int *)(*(_QWORD *)this + 312LL));
  *(float *)v41.m128i_i32 = *(float *)v41.m128i_i32 * *(float *)(*(_QWORD *)this + 412LL);
  v42 = _mm_cvtsi128_si32(v41);
  v43 = (unsigned __int8)(v42 >> 23) - 118;
  if ( v43 <= 40 )
  {
    v44 = v42 & 0x7FFFFFLL | 0x800000;
    v45 = v43 < 0 ? v44 >> (118 - (unsigned __int8)(v42 >> 23)) : v44 << v43;
    v30 = (v45 + 0x80000000LL) >> 32;
    if ( v42 < 0 )
    {
      LODWORD(v30) = -(int)v30;
    }
  }
  *(_DWORD *)(*(_QWORD *)this + 328LL) = v30;
  LODWORD(v30) = 0;
  v46 = (__m128i)COERCE_UNSIGNED_INT((float)*(int *)(*(_QWORD *)this + 312LL));
  *(float *)v46.m128i_i32 = *(float *)v46.m128i_i32 * *(float *)(*(_QWORD *)this + 416LL);
  v47 = _mm_cvtsi128_si32(v46);
  v48 = (unsigned __int8)(v47 >> 23) - 118;
  if ( v48 <= 40 )
  {
    v49 = v47 & 0x7FFFFFLL | 0x800000;
    v50 = v48 < 0 ? v49 >> (118 - (unsigned __int8)(v47 >> 23)) : v49 << v48;
    v30 = (v50 + 0x80000000LL) >> 32;
    if ( v47 < 0 )
    {
      LODWORD(v30) = -(int)v30;
    }
  }
  *(_DWORD *)(*(_QWORD *)this + 332LL) = v30;
  *(_DWORD *)(*(_QWORD *)this + 428LL) = -1;
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v16 + 976LL) + 208LL) == 1 )
  {
    v66 = *(_DWORD *)(v24 + 48);
    if ( (v66 & 4) == 0 )
    {
      if ( (v66 & 0x10) != 0 )
      {
        v67 = lNormAngle((unsigned int)(3600 - a4->elfEnumLogfontEx.elfLogFont.lfEscapement));
      }
      else
      {
        v67 = ulSimpleDeviceOrientation(this);
      }
      goto LABEL_51;
    }
LABEL_95:
    v67 = lNormAngle((unsigned int)(3600 - a4->elfEnumLogfontEx.elfLogFont.lfOrientation));
LABEL_51:
    v52 = *(_QWORD *)this;
    *(_DWORD *)(*(_QWORD *)this + 388LL) = v67;
    goto LABEL_30;
  }
  *(_DWORD *)(*(_QWORD *)this + 388LL) = RFONTOBJ::ulSimpleOrientation(this, v16);
  v52 = 3600LL;
  if ( *(_DWORD *)(*(_QWORD *)this + 388LL) >= 0xE10u && (*(_DWORD *)(*(_QWORD *)this + 724LL) & 0x10) != 0 )
  {
    goto LABEL_95;
  }
LABEL_30:
  v53 = 0;
  *(_DWORD *)(*(_QWORD *)this + 664LL) = a10;
  v54 = *(_QWORD *)(*(_QWORD *)this + 96LL);
  v55 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v52, v51) + 96) + 24152LL);
  if ( *(_QWORD *)(*(_QWORD *)this + 96LL) == v55 )
  {
    if ( (unsigned int)UmfdQueryFontCapsEx(*(_QWORD *)(*(_QWORD *)this + 24LL), v55, &v107) != -1 )
    {
      v53 = v108;
    }
  }
  else
  {
    v56 = *(unsigned int (__fastcall **)(__int64, int *, _QWORD))(v54 + 3032);
    if ( v56 && v56(2LL, &v107, 0LL) != -1 )
    {
      v53 = v108;
    }
  }
  v57 = *(_DWORD **)this;
  if ( (*(_DWORD *)(v54 + 40) & 0x2000) != 0 )
  {
    v58 = v57[3] & 0x10010000;
    v57[23] = 0;
    *(_DWORD *)(*(_QWORD *)this + 88LL) = 1;
    v59 = v58 != 0 ? 400 : 800;
    v60 = *(_QWORD *)this;
    if ( a10 )
    {
      *(_DWORD *)(v60 + 88) = 2;
    }
    else
    {
      v61 = *(_QWORD *)(v60 + 104);
      if ( v61 )
      {
        v103 = (__int64 *)v61;
        if ( (unsigned int)PDEVOBJ::bAllowDDICall((PDEVOBJ *)&v103) && *(_QWORD *)(v61 + 2976) )
        {
          v86 = *(_QWORD *)this;
          memset(Str2, 0, sizeof(Str2));
          PushThreadGuardedObject((__int64)Str2, v86, (__int64)vRestartbRealizeFont);
          *(_DWORD *)(*(_QWORD *)this + 88LL) = (*(__int64 (__fastcall **)(_QWORD))(v61 + 2976))(*(_QWORD *)(*(_QWORD *)this + 112LL));
          PopThreadGuardedObject((__int64)Str2);
        }
        if ( (*(_DWORD *)(v61 + 1808) & 0x40000000) != 0 )
        {
          v97 = 3 * PDEVOBJ::ulLogPixelsY((PDEVOBJ *)&v103);
          if ( v97 > 0x320 )
          {
            v59 = v97;
          }
          if ( v59 > 0x960 )
          {
            v59 = 2400;
          }
        }
      }
    }
    v57 = *(_DWORD **)this;
    v55 = (unsigned int)(*(_DWORD *)(*(_QWORD *)this + 88LL) - 1);
    if ( *(_DWORD *)(*(_QWORD *)this + 88LL) == 1 )
    {
      v87 = v110;
      v88 = v57[85];
      if ( *(char *)(v110 + 52) < 0 )
      {
        v55 = (unsigned int)v57[88];
        if ( v88 > 3 * (int)v55 )
        {
          v98 = *(int *)(v110 + 16);
          v88 = v55;
          wcscpy(Str2, L"Cambria Math");
          if ( wcsncmp((const wchar_t *)(v110 + v98), Str2, 0xDuLL) )
          {
            if ( (unsigned int)dword_1403BFC98 > 5 && tlgKeywordOn((__int64)&dword_1403BFC98, 0x400000000000LL) )
            {
              v101 = *(_QWORD *)this;
              v105[0] = *(_DWORD *)(*(_QWORD *)this + 352LL);
              *(_DWORD *)v104 = *(_DWORD *)(v101 + 340);
              v102 = *(int *)(v87 + 16);
              LODWORD(v103) = v59;
              v111 = (const wchar_t *)(v87 + v102);
              v109 = 0x1000000LL;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                v101,
                byte_14038E579,
                v99,
                v100,
                (__int64)&v109,
                &v111,
                (__int64)&v103,
                (__int64)v104,
                (__int64)v105);
            }
          }
        }
      }
      if ( (v53 & 2) == 0
        || (v57 = *(_DWORD **)this, (*(_DWORD *)(*(_QWORD *)this + 724LL) & 0x8000) != 0)
        && (v57[84] > 2 * v59 || v88 > v59) )
      {
        *(_DWORD *)(*(_QWORD *)this + 88LL) = 2;
      }
      goto LABEL_39;
    }
    if ( *(_DWORD *)(*(_QWORD *)this + 88LL) != 2 )
    {
LABEL_39:
      v12 = a5;
      v16 = v106;
      goto LABEL_40;
    }
    v16 = v106;
    v12 = a5;
    if ( (v53 & 1) == 0 )
    {
      v57[22] = 1;
    }
  }
  else
  {
    v57[23] = 1;
    *(_DWORD *)(*(_QWORD *)this + 88LL) = 0;
  }
LABEL_40:
  v62 = *(_QWORD *)(W32GetSessionState(v57, v55) + 96);
  if ( *(_DWORD *)(*(_QWORD *)this + 88LL) == 2 )
  {
    *(_DWORD *)(*(_QWORD *)this + 12LL) &= 0x8FFEFFFF;
  }
  if ( a10 )
  {
    v63 = *(_QWORD *)this;
    if ( *(_DWORD *)(*(_QWORD *)this + 88LL) != 2 )
    {
      memset(Str2, 0, sizeof(Str2));
      PushThreadGuardedObject((__int64)Str2, v63, (__int64)Win32FreePool);
      RFONTOBJ::vDestroyFont((struct _FONTOBJ **)this, 1LL);
      PopThreadGuardedObject((__int64)Str2);
      FreeIsolatedType<NSInstrumentation::CTypeIsolation<237568,928>>(*(Gre::Base **)this);
      *(_QWORD *)this = 0LL;
LABEL_45:
      v64 = 0;
      return (unsigned int)*ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v103, v64);
    }
  }
  if ( !a11 || (v68 = 1, *(_DWORD *)(*(_QWORD *)this + 388LL)) )
  {
    v68 = 0;
  }
  *(_DWORD *)(*(_QWORD *)this + 648LL) = v68;
  inited = RFONTOBJ::bInitCache(this, a12);
  v26 = *(_QWORD *)this;
  if ( !inited )
  {
LABEL_91:
    v96 = v26;
LABEL_127:
    memset(Str2, 0, sizeof(Str2));
    PushThreadGuardedObject((__int64)Str2, v96, (__int64)Win32FreePool);
    RFONTOBJ::vDestroyFont((struct _FONTOBJ **)this, 1LL);
    PopThreadGuardedObject((__int64)Str2);
    FreeIsolatedType<NSInstrumentation::CTypeIsolation<237568,928>>(*(Gre::Base **)this);
    goto LABEL_128;
  }
  *(_QWORD *)(v26 + 696) = 0LL;
  v71 = *(_QWORD *)(W32GetSessionState(v26, v70) + 96);
  SEMOBJ<18>::SEMOBJ<18>(&v109, v71 + 4872);
  v72 = *(_DWORD *)(v71 + 24048);
  v73 = v72 == -1;
  v74 = v72 + 1;
  *(_DWORD *)(v71 + 24048) = v74;
  if ( v73 )
  {
    *(_DWORD *)(v71 + 24048) = 1;
    v74 = 1;
  }
  **(_DWORD **)this = v74;
  *(_DWORD *)(*(_QWORD *)this + 668LL) = 1;
  v75 = (_QWORD *)(*(_QWORD *)this + 672LL);
  if ( (a3[5] & 0x800000) != 0 )
  {
    a3 = (_QWORD *)a3[439];
  }
  v76 = (HDEV)(a3 + 190);
  v77 = a3[190];
  if ( *(_QWORD **)(v77 + 8) != a3 + 190 )
  {
    goto LABEL_89;
  }
  v78 = v112;
  *(_QWORD *)(*(_QWORD *)this + 680LL) = v76;
  *v75 = v77;
  *(_QWORD *)(v77 + 8) = v75;
  *(_QWORD *)v76 = v75;
  v79 = (__int64 **)(v78 + 72);
  v80 = *(_QWORD *)(v78 + 72);
  v81 = (__int64 *)(*(_QWORD *)this + 488LL);
  if ( *(_QWORD *)(v80 + 8) != v78 + 72 )
  {
LABEL_89:
    __fastfail(3u);
  }
  *(_QWORD *)(*(_QWORD *)this + 496LL) = v79;
  *v81 = v80;
  *(_QWORD *)(v80 + 8) = v81;
  *v79 = v81;
  SEMOBJ<18>::vUnlock(&v109, v80);
  v82 = *(_DWORD *)(*(_QWORD *)this + 12LL);
  if ( *(_DWORD *)(*(_QWORD *)this + 88LL) == 1 )
  {
    v83 = v82 | 1;
  }
  else
  {
    v83 = v82 & 0xFFFFFFFE;
  }
  *(_DWORD *)(*(_QWORD *)this + 12LL) = v83;
  *(_DWORD *)(*(_QWORD *)this + 208LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v16 + 976LL) + 208LL);
  if ( !*(_DWORD *)(v62 + 19560) || (v84 = 1, (*((_DWORD *)v12 + 3) & 0x10) == 0) )
  {
    v84 = 0;
  }
  *(_DWORD *)(*(_QWORD *)this + 716LL) = v84;
  v85 = *(_QWORD *)this;
  if ( (*(_DWORD *)(*(_QWORD *)this + 12LL) & 0x10000000) != 0 )
  {
    if ( (*(_BYTE *)(v85 + 204) & 1) == 0 || (v89 = 1, *(_DWORD *)(v85 + 320)) )
    {
      v89 = 0;
    }
    v90 = *(_QWORD *)(*(_QWORD *)(v85 + 120) + 32LL);
    v91 = (const wchar_t *)(v90 + *(int *)(v90 + 8));
    if ( (*(_DWORD *)(v90 + 48) & 0x401000) != 0
      && v89
      && *(_WORD *)(v90 + 46) <= 0x190u
      && (!_wcsicmp((const wchar_t *)(v90 + *(int *)(v90 + 8)), L"Courier New")
       || !_wcsicmp(v91, L"Rod")
       || !_wcsicmp(v91, L"Rod Transparent")
       || !_wcsicmp(v91, L"Fixed Miriam Transparent")
       || !_wcsicmp(v91, L"Miriam Fixed")
       || !_wcsicmp(v91, L"Simplified Arabic Fixed")) )
    {
      *(_DWORD *)(*(_QWORD *)this + 64LL) = 1;
    }
    v92 = *(_QWORD *)this;
    if ( (*(_DWORD *)(*(_QWORD *)this + 12LL) & 0x20000000) != 0 )
    {
      memset(Str2, 0, 24);
      EXFORMOBJ::vGetCoefficient(v92 + 224, (__int64)Str2);
      v93 = *(unsigned __int8 **)(v78 + 200);
      v94 = (float)*(__int16 *)(v110 + 56);
      v95 = (int)(float)(*(float *)&Str2[6] * v94);
      *(float *)&Str2[6] = *(float *)&Str2[6] * v94;
      *(_QWORD *)(*(_QWORD *)this + 72LL) = GetFontIntensityCorrection(v93, v95);
    }
  }
  v64 = 1;
  return (unsigned int)*ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v103, v64);
}
