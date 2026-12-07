/*
 * XREFs of ?wpgdGetLinkMetricsPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@AEAVUDCOBJ@@PEAVESTROBJ@@PEBG2KPEAHH@Z
 * Callers:
 *     ?bGetGlyphMetrics@RFONTOBJ@@QEAAHKPEAU_GLYPHPOS@@PEAGAEAVUDCOBJ@@_NPEAVESTROBJ@@@Z
 *     ?bGetGlyphMetricsPlus@RFONTOBJ@@QEAAHKPEAU_GLYPHPOS@@PEAGPEAHAEAVUDCOBJ@@PEAVESTROBJ@@@Z
 *     ?GrepGetCharABCWidthsW@@YAHAEAVUDCOBJ@@IKPEAGKPEAXW4EntryPoint@RFONTOBJ@@@Z
 *     ?vCharPos_H1@ESTROBJ@@QEAAXAEAVUDCOBJ@@AEAVRFONTOBJ@@JJPEBJVEFLOAT@@@Z
 *     ?vCharPos_H3@ESTROBJ@@QEAAXAEAVUDCOBJ@@AEAVRFONTOBJ@@JJJJJVEFLOAT@@PEBH@Z
 * Callees:
 *     ??$GreAcquirePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GreAcquireSemaphore@$04PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??$GreReleasePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$0P@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$0P@@@QEAA@PEAVRFONT@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bInitSystemTT@RFONTOBJ@@QEAAHAEAVUDCOBJ@@@Z
 *     ?bIsLinkedGlyph@RFONTOBJ@@QEAAHG@Z
 *     ?bPartitionInit@ESTROBJ@@QEAAHKIH@Z
 *     ?FindLinkedGlyphDataPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@AEAVUDCOBJ@@PEAVESTROBJ@@GKKPEAHHH@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?pgdDefault@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@XZ
 *     ?pgdGetEudcMetrics@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@GPEAV1@@Z
 *     ?pgdGetEudcMetricsPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@GPEAV1@@Z
 *     ?vInitEUDC@RFONTOBJ@@QEAAXAEAVUDCOBJ@@@Z
 *     ?vLockSystemTTGlyphCache@RFONTOBJ@@AEAAXXZ
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     PALLOCMEM
 */

struct _GLYPHDATA *__fastcall RFONTOBJ::wpgdGetLinkMetricsPlus(
        RFONTOBJ *this,
        struct UDCOBJ *a2,
        struct ESTROBJ *a3,
        char *a4,
        char *a5,
        unsigned int a6,
        int *a7,
        int a8)
{
  char *v12; // rbx
  const unsigned __int16 *v13; // r15
  __int64 SessionState; // rax
  __int64 v15; // rdx
  int v16; // ecx
  __int64 v17; // r13
  __int64 v18; // rax
  __int64 v19; // r13
  int v20; // ebx
  __int64 v21; // r8
  __int64 v22; // rbx
  struct _GRETHREAD *v23; // rax
  struct _GRETHREAD *v24; // r15
  __int64 v25; // rdx
  char v26; // cl
  __int64 v27; // rcx
  unsigned int v28; // edx
  unsigned int v29; // edx
  __int64 v30; // r8
  __int64 v31; // r12
  unsigned int v32; // ecx
  unsigned int v33; // edx
  __int64 v34; // r15
  __int64 v35; // rcx
  struct _GRETHREAD *v36; // rax
  bool v37; // zf
  _DWORD *v38; // rbx
  int v39; // ecx
  unsigned __int16 v40; // r9
  int v41; // r15d
  signed __int64 v42; // rbx
  int *v43; // r12
  struct UDCOBJ *v44; // r14
  __int64 v45; // rbx
  struct _GLYPHDATA *result; // rax
  struct RFONTOBJ *v47; // r8
  __int64 v48; // rcx
  __int64 v49; // r12
  size_t v50; // r8
  char *v51; // rcx
  _DWORD *v52; // r15
  int v53; // eax
  unsigned int v54; // eax
  unsigned int v55; // edx
  int v56; // eax
  __int64 v57; // rt2
  struct RFONTOBJ *v58; // r8
  struct RFONTOBJ *v59; // rdx
  struct RFONTOBJ *v60; // rdx
  struct _GLYPHDATA *EudcMetrics; // rax
  struct _GLYPHDATA *v62; // rbx
  __int64 v63; // rax
  struct RFONTOBJ *v64; // rdx
  const unsigned __int16 *v65; // rbx
  struct _GRETHREAD *v66; // rax
  unsigned __int64 v67; // rcx
  int v68; // r8d
  int v69; // eax
  __int64 v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rax
  __int64 i; // r15
  __int64 v74; // rcx
  __int64 v75; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v76[3]; // [rsp+58h] [rbp-18h]
  struct UDCOBJ *v77; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v78; // [rsp+C8h] [rbp+58h] BYREF

  v77 = a2;
  v12 = a4;
  v13 = (const unsigned __int16 *)&a5[2 * a6];
  SessionState = W32GetSessionState((_DWORD)a5, (_DWORD)a2);
  v16 = 0;
  v17 = *(_QWORD *)(SessionState + 96);
  v18 = *(_QWORD *)a2;
  v19 = v17 + 4872;
  if ( *(_DWORD *)(*(_QWORD *)a2 + 308LL)
    || !*(_DWORD *)(v19 + 8640) && !*(_QWORD *)(v19 + 8656) && !*(_QWORD *)(v19 + 8664) && !*(_DWORD *)(v18 + 304) )
  {
    return RFONTOBJ::pgdDefault(this, (struct RFONTOBJ *)v15);
  }
  if ( a4 >= (char *)v13 )
  {
LABEL_7:
    if ( v12 == (char *)v13 )
    {
      return RFONTOBJ::pgdDefault(this, (struct RFONTOBJ *)v15);
    }
  }
  else
  {
    while ( 1 )
    {
      v16 = *(unsigned __int16 *)v12;
      v15 = 128LL;
      if ( (unsigned __int16)v16 < 0x80u )
      {
        break;
      }
      v15 = 159LL;
      if ( (unsigned __int16)v16 <= 0x9Fu )
      {
        v12 += 2;
        if ( v12 < (char *)v13 )
        {
          continue;
        }
      }
      goto LABEL_7;
    }
  }
  if ( !*(_DWORD *)(v18 + 304) && *(_DWORD *)(*(_QWORD *)this + 716LL) && !*(_QWORD *)(*(_QWORD *)this + 728LL) )
  {
    RFONTOBJ::bInitSystemTT(this, a2);
  }
  if ( !*(_QWORD *)(*(_QWORD *)this + 856LL) )
  {
    return RFONTOBJ::pgdDefault(this, (struct RFONTOBJ *)v15);
  }
  if ( *(_DWORD *)(*(_QWORD *)a2 + 304LL) )
  {
LABEL_14:
    v22 = *(_QWORD *)(*(_QWORD *)this + 856LL);
    GreAcquireSemaphoreInternal(v22);
    v23 = GreGetCurrentThreadCrossSessionCheck();
    v24 = v23;
    if ( v23 )
    {
      v25 = *(_QWORD *)v23;
      if ( (*(_QWORD *)v23 & 0xFFFFFFFFFFFF8000uLL) != 0 && (v25 & 0x8000) == 0 )
      {
        v67 = 0LL;
        v68 = 37;
        do
        {
          v69 = v67;
          if ( !_bittest64(&v25, v67) )
          {
            v69 = v68;
          }
          ++v67;
          v68 = v69;
        }
        while ( v67 < 0x40 );
        if ( v69 > 15 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM(v67, v25, (unsigned int)v69);
        }
      }
      v26 = *((_BYTE *)v24 + 23);
      *((_BYTE *)v24 + 23) = v26 + 1;
      if ( !v26 )
      {
        *(_QWORD *)v24 |= 0x8000uLL;
      }
    }
    if ( (*(_DWORD *)(*(_QWORD *)this + 720LL) & 1) == 0 )
    {
      GreAcquirePushLockShared2<16,0>(v19);
      _InterlockedIncrement((volatile signed __int32 *)(v19 + 8636));
      GreReleasePushLockShared2<16,0>(v19);
      RFONTOBJ::vInitEUDC(this, a2);
      v27 = *(_QWORD *)this;
      v28 = *(_DWORD *)(*(_QWORD *)this + 848LL);
      if ( v28 > 0x20 )
      {
        RFONTOBJ::vLockSystemTTGlyphCache(this);
        v70 = *(_QWORD *)(*(_QWORD *)this + 736LL);
        if ( v70 )
        {
          GreAcquireSemaphore<5,RFONT *>(v70);
          v78 = 0LL;
          RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v78);
        }
        v71 = *(_QWORD *)(*(_QWORD *)this + 744LL);
        if ( v71 )
        {
          GreAcquireSemaphore<5,RFONT *>(v71);
          v78 = 0LL;
          RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v78);
        }
        v72 = *(_QWORD *)this;
        for ( i = 0LL; (unsigned int)i < *(_DWORD *)(*(_QWORD *)this + 848LL); i = (unsigned int)(i + 1) )
        {
          v74 = *(_QWORD *)(*(_QWORD *)(v72 + 752) + 8 * i);
          if ( v74 )
          {
            GreAcquireSemaphore<5,RFONT *>(v74);
            v78 = 0LL;
            RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v78);
          }
          v72 = *(_QWORD *)this;
        }
      }
      else
      {
        v76[0] = *(_QWORD *)(v27 + 744);
        v76[1] = *(_QWORD *)(v27 + 736);
        v29 = v28 + 2;
        if ( v29 )
        {
          v30 = v29;
          v31 = 0LL;
          v78 = v29;
          while ( 1 )
          {
            v32 = *(unsigned __int8 *)(v31 + *(_QWORD *)this + 864);
            v33 = *(_DWORD *)(*(_QWORD *)this + 848LL);
            if ( v32 < v33 )
            {
              break;
            }
            v48 = v32 - v33;
            if ( (unsigned int)v48 < 2 )
            {
              _mm_lfence();
              v34 = v76[v48];
LABEL_24:
              if ( v34 )
              {
                v35 = *(_QWORD *)(*(_QWORD *)this + 728LL);
                if ( v35 && *(_QWORD *)(v35 + 120) < *(_QWORD *)(v34 + 120) )
                {
                  RFONTOBJ::vLockSystemTTGlyphCache(this);
                }
                GreAcquireSemaphore<5,RFONT *>(v34);
                v75 = 0LL;
                RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v75);
                v30 = v78;
              }
            }
            ++v31;
            v78 = --v30;
            if ( !v30 )
            {
              goto LABEL_28;
            }
          }
          _mm_lfence();
          v34 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 752LL)
                          + 8LL * *(unsigned __int8 *)(v31 + *(_QWORD *)this + 864));
          goto LABEL_24;
        }
LABEL_28:
        RFONTOBJ::vLockSystemTTGlyphCache(this);
      }
      *(_DWORD *)(*(_QWORD *)this + 720LL) |= 1u;
    }
    if ( v22 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"RFONT_EUDC", v22);
      v36 = GreGetCurrentThreadCrossSessionCheck();
      if ( v36 )
      {
        v37 = (*((_BYTE *)v36 + 23))-- == 1;
        if ( v37 )
        {
          *(_QWORD *)v36 &= ~0x8000uLL;
        }
        if ( !*(_QWORD *)v36 )
        {
          GrepOnAllLocksReleased();
        }
      }
      GreReleaseSemaphoreExclusiveInternal(v22);
    }
    if ( a3 )
    {
      v38 = (_DWORD *)((char *)a3 + 232);
      v39 = *((_DWORD *)a3 + 58);
      if ( (v39 & 0x400) == 0 )
      {
        v49 = *(unsigned int *)(*(_QWORD *)this + 848LL);
        *((_DWORD *)a3 + 1) &= 0xFFFFFFCF;
        if ( (v39 & 0x1000) != 0 )
        {
          v52 = (_DWORD *)((char *)a3 + 232);
        }
        else
        {
          v50 = 4LL * a6;
          v51 = (char *)(*((_QWORD *)a3 + 8) + 24LL * a6);
          *((_QWORD *)a3 + 26) = v51;
          *((_QWORD *)a3 + 25) = &v51[v50];
          memset_0(v51, 0, v50);
          *v38 |= 0x1000u;
          v52 = (_DWORD *)((char *)a3 + 232);
          *((_QWORD *)a3 + 33) = 0LL;
          *(_QWORD *)((char *)a3 + 252) = 0LL;
          *((_DWORD *)a3 + 62) = 0;
        }
        if ( (unsigned int)v49 >= 0xA )
        {
          v63 = PALLOCMEM(4 * (int)v49, 1718382187LL);
          *((_QWORD *)a3 + 33) = v63;
          if ( !v63 )
          {
            return RFONTOBJ::pgdDefault(this, (struct RFONTOBJ *)v15);
          }
          *v38 |= 0x800u;
        }
        else
        {
          *((_QWORD *)a3 + 33) = (char *)a3 + 272;
          memset_0((char *)a3 + 272, 0, 4 * v49);
        }
        *v52 |= 0x400u;
      }
    }
    v40 = *(_WORD *)a4;
    v41 = a8;
    v42 = a4 - a5;
    v43 = a7;
    v44 = v77;
    v45 = v42 >> 1;
    result = RFONTOBJ::FindLinkedGlyphDataPlus(this, v77, a3, v40, v45, a6, a7, 0, a8);
    if ( result )
    {
      return result;
    }
    v64 = (struct RFONTOBJ *)*(unsigned __int16 *)(v19 + 8600);
    result = v41 ? RFONTOBJ::pgdGetEudcMetricsPlus(this, v64, v47) : RFONTOBJ::pgdGetEudcMetrics(this, v64, v47);
    if ( result )
    {
      return result;
    }
    result = RFONTOBJ::FindLinkedGlyphDataPlus(this, v44, a3, *(_WORD *)(v19 + 8600), v45, a6, v43, 1, v41);
    if ( result )
    {
      return result;
    }
    return RFONTOBJ::pgdDefault(this, (struct RFONTOBJ *)v15);
  }
  v20 = *(unsigned __int16 *)a4;
  v21 = *(_QWORD *)(W32GetSessionState(v16, v15) + 96);
  if ( !*(_DWORD *)(*(_QWORD *)this + 716LL)
    || (v53 = *(unsigned __int16 *)(v21 + 14088), (unsigned __int16)v20 < (unsigned __int16)v53)
    || (unsigned __int16)v20 > *(_WORD *)(v21 + 14090)
    || (v55 = (v20 - v53) >> 31,
        v54 = v20 - v53,
        v15 = v55,
        v57 = __SPAIR64__(v55, v54) % 32,
        v56 = __SPAIR64__(v55, v54) / 32,
        LODWORD(v15) = v57,
        ((0x80000000 >> v57) & *(_DWORD *)(*(_QWORD *)(v21 + 14096) + 4LL * v56)) == 0) )
  {
    if ( !(unsigned int)RFONTOBJ::bIsLinkedGlyph(this, *(unsigned __int16 *)a4) )
    {
      v15 = *(_QWORD *)this;
      if ( *(_QWORD *)(*(_QWORD *)this + 728LL) )
      {
        SEMOBJ<15>::SEMOBJ<15>((__int64 *)&a5, v15);
        RFONTOBJ::vLockSystemTTGlyphCache(this);
        v65 = (const unsigned __int16 *)a5;
        if ( a5 )
        {
          EtwTraceGreLockReleaseSemaphore((__int64)L"RFONT_EUDC", (__int64)a5);
          v66 = GreGetCurrentThreadCrossSessionCheck();
          if ( v66 )
          {
            v37 = (*((_BYTE *)v66 + 23))-- == 1;
            if ( v37 )
            {
              *(_QWORD *)v66 &= ~0x8000uLL;
            }
            if ( !*(_QWORD *)v66 )
            {
              GrepOnAllLocksReleased();
            }
          }
          GreReleaseSemaphoreExclusiveInternal((__int64)v65);
        }
      }
      return RFONTOBJ::pgdDefault(this, (struct RFONTOBJ *)v15);
    }
    goto LABEL_14;
  }
  if ( !*(_QWORD *)(*(_QWORD *)this + 728LL) )
  {
    return RFONTOBJ::pgdDefault(this, (struct RFONTOBJ *)v15);
  }
  SEMOBJ<15>::SEMOBJ<15>((__int64 *)&v77, *(_QWORD *)this);
  RFONTOBJ::vLockSystemTTGlyphCache(this);
  v59 = v77;
  if ( v77 )
  {
    GreReleaseSemaphoreCommon<15,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, (__int64)v77);
  }
  if ( a3 && !_bittest((const signed __int32 *)a3 + 58, 0xCu) )
  {
    ESTROBJ::bPartitionInit(a3, a6, 0, 0);
  }
  v77 = *(struct UDCOBJ **)(*(_QWORD *)this + 728LL);
  if ( v77
    && ((v60 = (struct RFONTOBJ *)*(unsigned __int16 *)a4, !a8)
      ? (EudcMetrics = RFONTOBJ::pgdGetEudcMetrics((RFONTOBJ *)&v77, v60, v58))
      : (EudcMetrics = RFONTOBJ::pgdGetEudcMetricsPlus((RFONTOBJ *)&v77, v60, v58)),
        (v62 = EudcMetrics) != 0LL) )
  {
    if ( a3 )
    {
      ++*((_DWORD *)a3 + 62);
      *(_DWORD *)(*((_QWORD *)a3 + 26) + 4 * ((a4 - a5) >> 1)) = 1;
      *a7 = 0;
    }
  }
  else
  {
    v62 = RFONTOBJ::pgdDefault(this, v59);
  }
  v77 = 0LL;
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v77);
  return v62;
}
