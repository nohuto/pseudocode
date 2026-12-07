/*
 * XREFs of ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 * Callers:
 *     ?bAttemptReload@PFFOBJ@@QEAAHXZ
 *     ?bLoadAFont@PUBLIC_PFTOBJ@@QEAAHPEBGPEAKKPEAPEAVPFF@@PEAU_EUDCLOAD@@H@Z
 *     ?GrepAddFontResource@@YAHPEAGKKKKPEAUtagDESIGNVECTOR@@K@Z
 *     ?ppfeSynthesizeAMatch@MAPPER@@QEAAPEAVPFE@@PEAK0PEAU_POINTL@@@Z
 *     ?vInitializeFontAssocStatus@@YAXXZ
 *     bAddFlEntry
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$0BJ@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0?$SEMOBJ@$0BJ@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0PFFMEMOBJ@@QEAA@IPEBGKKPEAUtagDESIGNVECTOR@@K_KPEAUHDEV__@@PEAUDHPDEV__@@PEAVPFT@@KKPEAUFNTCHECKSUM@@PEAPEAUFONTFILEVIEW@@PEAU_UNIVERSAL_FONT_ID@@H@Z
 *     ??0PFFMEMOBJ@@QEAA@PEAVPFF@@KKPEAVPFT@@@Z
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ??1PFFMEMOBJ@@QEAA@XZ
 *     ?bAddHash@PFFOBJ@@QEAAHH@Z
 *     ?bIsPrivatePFT@PFTOBJ@@QEBAHXZ
 *     ?bLoadFontFileTable@PFFMEMOBJ@@QEAAHPEBGKPEAU_UNIVERSAL_FONT_ID@@PEAU_EUDCLOAD@@@Z
 *     ?chpfeIncrPFF@PFTOBJ@@QEAAKPEAVPFF@@PEAHKPEAU_EUDCLOAD@@@Z
 *     ?Contains@TrustedFontFileTable@@SA_NPEBG@Z
 *     ?EnsureUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?pPFFGet@PUBLIC_PFTOBJ@@QEAAPEAVPFF@@PEBGKKPEAUtagDESIGNVECTOR@@KPEAPEAPEAV2@H@Z
 *     ?Remove@?$CSortedVector@IPEAUFONTFILEVIEW@@@NSInstrumentation@@QEAA_NAEBI@Z
 *     ?SkipInvalidPff@@YAPEAVPFF@@PEAV1@@Z
 *     ?vRemoveHash@PFFOBJ@@QEAAXXZ
 *     ?vSetUniqueness@PFFOBJ@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?vUnreferenceFileviewSection@@YAXPEAUFILEVIEW@@@Z
 *     _guard_dispatch_icall
 *     EngUnmapFontFileFD
 *     memcmp
 *     UmfdLoadFontFileView
 */

__int64 __fastcall PUBLIC_PFTOBJ::bLoadFonts(
        PUBLIC_PFTOBJ *this,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4,
        struct tagDESIGNVECTOR *Buf1,
        unsigned int a6,
        unsigned int *a7,
        unsigned int a8,
        struct PFF **a9,
        unsigned int a10,
        int a11,
        struct _EUDCLOAD *a12,
        int a13,
        int a14)
{
  unsigned int v14; // edi
  __int64 v15; // r14
  unsigned __int16 *v16; // rbx
  PFTOBJ *v17; // r13
  __int64 v18; // rdx
  unsigned int v19; // r15d
  unsigned int *v20; // r12
  unsigned __int16 *v21; // rdx
  unsigned int i; // eax
  int v23; // ecx
  struct PFF *v24; // rbx
  struct PFF **v25; // rsi
  _WORD *v26; // rdx
  unsigned int v27; // eax
  BOOL j; // esi
  int v29; // ecx
  struct PFF *v30; // rbx
  char *v31; // rax
  void *v32; // r13
  __int64 v33; // rdx
  struct FONTFILEVIEW **v34; // rsi
  WCHAR *v35; // rcx
  _DWORD *v36; // r15
  __int64 v37; // r12
  struct FONTFILEVIEW **v38; // rbx
  signed __int64 v39; // rsi
  __int64 v40; // r13
  bool v41; // al
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 SessionState; // rax
  __int64 v46; // rdx
  unsigned __int64 v47; // rcx
  unsigned int v48; // eax
  unsigned int v49; // r9d
  struct PFF *v50; // rax
  struct PFF **v51; // rbx
  __int64 v52; // rdx
  __int64 v53; // rdx
  __int64 *v54; // r12
  __int64 v55; // rcx
  struct PFF **v56; // rdx
  struct PFF *v57; // rcx
  _WORD *v58; // rcx
  struct FONTFILEVIEW **v59; // rdx
  __int64 v60; // r8
  struct PFF *v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rbx
  char v65; // r12
  unsigned int v67; // eax
  struct PFF *v68; // rax
  ULONG_PTR *v69; // rbx
  __int64 v70; // r15
  __int64 v71; // rax
  struct NETWORKED_FONT_FILE_NODE *v72; // rdx
  __int64 v73; // rbx
  struct FONTFILEVIEW **v74; // rbx
  struct FONTFILEVIEW *v75; // rcx
  unsigned int v76; // ebx
  unsigned int v77; // esi
  __int64 v78; // rdx
  __int64 *v79; // r13
  struct PFF *v80; // rax
  struct PFF **v81; // r14
  PUBLIC_PFTOBJ *v82; // r15
  __int64 v83; // rdx
  __int64 v84; // rdx
  __int64 v85; // rcx
  struct PFF **v86; // rdx
  struct PFF *v87; // rcx
  __int64 v88; // rdx
  __int64 v89; // rdx
  struct FONTFILEVIEW **v90; // r15
  __int64 v91; // r12
  __int64 v92; // r13
  void *v93; // rsi
  unsigned int v94; // r12d
  BOOL v95; // r15d
  __int64 v96; // r13
  unsigned int v97; // eax
  void *v98; // r12
  unsigned int v99; // r15d
  __int64 v100; // r13
  unsigned int v101; // eax
  unsigned int v102; // r9d
  unsigned int v103; // eax
  unsigned int v104; // eax
  __int64 *v105; // rax
  __int64 v106; // rbx
  unsigned int v107; // [rsp+58h] [rbp-B8h]
  int v108; // [rsp+80h] [rbp-90h]
  char v109; // [rsp+90h] [rbp-80h]
  int v110; // [rsp+94h] [rbp-7Ch] BYREF
  __int64 *v111[2]; // [rsp+98h] [rbp-78h] BYREF
  __int16 v112; // [rsp+A8h] [rbp-68h]
  __int64 v113; // [rsp+B0h] [rbp-60h] BYREF
  HDEV v114; // [rsp+B8h] [rbp-58h] BYREF
  struct PFF **v115; // [rsp+C0h] [rbp-50h] BYREF
  unsigned int v116[2]; // [rsp+C8h] [rbp-48h] BYREF
  struct FONTFILEVIEW **v117; // [rsp+D0h] [rbp-40h] BYREF
  __int64 v118; // [rsp+D8h] [rbp-38h]
  __int64 v119; // [rsp+E0h] [rbp-30h] BYREF
  char v120[8]; // [rsp+E8h] [rbp-28h] BYREF
  char v121[8]; // [rsp+F0h] [rbp-20h]
  unsigned __int64 v122; // [rsp+F8h] [rbp-18h] BYREF
  void *v123; // [rsp+100h] [rbp-10h] BYREF
  void *Buf2; // [rsp+158h] [rbp+48h] BYREF
  unsigned int v126; // [rsp+160h] [rbp+50h]

  v126 = a3;
  Buf2 = a2;
  v14 = 0;
  v15 = a4;
  v110 = 0;
  v16 = a2;
  v115 = 0LL;
  v17 = this;
  v109 = 1;
  if ( a2 && a4 <= 3 )
  {
    v118 = *(_QWORD *)(W32GetSessionState(this, a2) + 96) + 4872LL;
    SEMOBJ<17>::SEMOBJ<17>(&v119, v118);
    v19 = a10;
    v20 = a7;
    if ( !a11 )
    {
      v21 = v16;
      *a7 = 0;
      for ( i = 0; *v21; i = v23 + 257 * i )
      {
        v23 = *(unsigned __int8 *)v21++;
      }
      v24 = SkipInvalidPff(*(struct PFF **)(*(_QWORD *)v17 + 8LL * (i % *(_DWORD *)(*(_QWORD *)v17 + 24LL)) + 40));
      if ( v24 )
      {
        v93 = Buf2;
        v94 = a6;
        v95 = a12 != 0LL;
        v96 = v126;
        do
        {
          if ( v95 == ((*((_DWORD *)v24 + 13) >> 3) & 1)
            && (_DWORD)v96 == *((_DWORD *)v24 + 8)
            && (_DWORD)v15 == *((_DWORD *)v24 + 9)
            && !memcmp(*((const void **)v24 + 3), v93, 2 * v96) )
          {
            v97 = *((_DWORD *)v24 + 12);
            if ( v94 == v97 && (!v94 || !memcmp(Buf1, *((const void **)v24 + 5), v97)) )
            {
              break;
            }
          }
          v24 = SkipInvalidPff(*((struct PFF **)v24 + 1));
        }
        while ( v24 );
        v19 = a10;
        v20 = a7;
        v17 = this;
      }
      v25 = a9;
      *a9 = v24;
      if ( v24 )
      {
        v67 = PFTOBJ::chpfeIncrPFF(v17, v24, &v110, v19, a12);
        *v20 = v67;
        if ( v67 )
        {
          if ( (v19 & 0x40) != 0 )
          {
            *v20 = 0;
          }
          v68 = *v25;
          v46 = 1024LL;
          if ( (v19 & 0x400) != 0 )
          {
            *((_DWORD *)v68 + 13) |= 0x400u;
          }
          if ( (v19 & 0x100) != 0 )
          {
            *((_DWORD *)v68 + 13) |= 0x800u;
          }
          goto LABEL_63;
        }
      }
      v26 = Buf2;
      v27 = 0;
      for ( j = a12 == 0LL; *v26; v27 = v29 + 257 * v27 )
      {
        v29 = *(unsigned __int8 *)v26++;
      }
      v115 = (struct PFF **)(*(_QWORD *)v17 + 8 * (v27 % *(_DWORD *)(*(_QWORD *)v17 + 24LL) + 5LL));
      v30 = SkipInvalidPff(*v115);
      if ( v30 )
      {
        v98 = Buf2;
        v99 = a6;
        v100 = v126;
        do
        {
          if ( j == ((*((_DWORD *)v30 + 13) >> 3) & 1)
            && (_DWORD)v100 == *((_DWORD *)v30 + 8)
            && (_DWORD)v15 == *((_DWORD *)v30 + 9)
            && !memcmp(*((const void **)v30 + 3), v98, 2 * v100) )
          {
            v101 = *((_DWORD *)v30 + 12);
            if ( v99 == v101 && (!v99 || !memcmp(Buf1, *((const void **)v30 + 5), v101)) )
            {
              break;
            }
          }
          v30 = SkipInvalidPff(*((struct PFF **)v30 + 1));
        }
        while ( v30 );
        v19 = a10;
        v20 = a7;
        v17 = this;
      }
      if ( v30 && !a14 && !*((_QWORD *)v30 + 20) )
      {
        PFFMEMOBJ::PFFMEMOBJ((PFFMEMOBJ *)v111, v30, a8, v19, *(struct PFT **)v17);
        v76 = *((_DWORD *)v30 + 54);
        v77 = 0;
        v110 = 0;
        SEMOBJ<17>::vUnlock(&v119, v78);
        v79 = v111[0];
        if ( !v111[0] )
        {
LABEL_110:
          PFFMEMOBJ::~PFFMEMOBJ((PFFMEMOBJ *)v111);
          SEMOBJ<17>::vUnlock(&v119, v89);
          return v77;
        }
        if ( !(unsigned int)PFFMEMOBJ::bLoadFontFileTable((PFFMEMOBJ *)v111, (char *)Buf2, v76, 0LL, a12) )
        {
          *v20 = 0;
          goto LABEL_110;
        }
        SEMOBJ<17>::SEMOBJ<17>((__int64 *)v120, v118);
        LODWORD(v113) = a12 != 0LL;
        v80 = PUBLIC_PFTOBJ::pPFFGet(this, (const unsigned __int16 *)Buf2, v126, v15, Buf1, a6, &v115, v113);
        v81 = a9;
        *a9 = v80;
        if ( v80 )
        {
          v102 = v19;
          v82 = this;
          v103 = PFTOBJ::chpfeIncrPFF(this, v80, &v110, v102, a12);
          v77 = v110;
          v76 = v103;
          if ( v103 )
          {
            *v20 = v103;
LABEL_109:
            SEMOBJ<17>::vUnlock((__int64 *)v120, v88);
            goto LABEL_110;
          }
        }
        else
        {
          v82 = this;
        }
        v83 = (unsigned int)v113;
        *v81 = (struct PFF *)v79;
        if ( (unsigned int)PFFOBJ::bAddHash(v111, v83) )
        {
          v85 = *(_QWORD *)v82;
          if ( (*((_DWORD *)v79 + 13) & 0x200) == 0 )
          {
            ++*(_DWORD *)(v85 + 32);
          }
          ++*(_DWORD *)(v85 + 28);
          v86 = v115;
          if ( *v115 )
          {
            *((_QWORD *)*v115 + 2) = *v81;
          }
          v87 = *v81;
          *((_QWORD *)v87 + 1) = *v86;
          *((_QWORD *)v87 + 2) = 0LL;
          *v86 = v87;
          PFFOBJ::vSetUniqueness((PFFOBJ *)v111, (__int64)v86);
          v112 |= 2u;
          PopThreadGuardedObject((__int64)(v79 + 21));
          *v20 = v76;
          v77 = 1;
        }
        else
        {
          *v20 = 0;
          PFFOBJ::vRemoveHash((PFFOBJ *)v111, v84);
        }
        goto LABEL_109;
      }
      v16 = (unsigned __int16 *)Buf2;
    }
    v122 = 0LL;
    SEMOBJ<17>::vUnlock(&v119, v18);
    if ( !(12 * (_DWORD)v15)
      || (v31 = (char *)Win32AllocPoolZInit((unsigned int)(12 * v15), 1886221383LL), v123 = v31, (v32 = v31) == 0LL) )
    {
      EngSetLastError(8u);
      goto LABEL_64;
    }
    *(_QWORD *)v120 = &v31[8 * v15];
    if ( !(136 * (_DWORD)v15)
      || (v34 = (struct FONTFILEVIEW **)Win32AllocPoolZInit((unsigned int)(136 * v15), 1986422343LL)) == 0LL )
    {
      Win32FreePool(v32);
      goto LABEL_64;
    }
    v114 = (HDEV)v16;
    *(_QWORD *)v121 = v32;
    *(_QWORD *)v116 = (char *)v34 + (unsigned int)(8 * v15);
    v35 = v16;
    if ( (_DWORD)v15 )
    {
      v36 = *(_DWORD **)v120;
      v37 = *(_QWORD *)v116;
      v38 = v34;
      v117 = v34;
      *(_QWORD *)v121 = v32;
      v39 = (_BYTE *)v32 - (_BYTE *)v34;
      v40 = v15;
      do
      {
        *v38 = (struct FONTFILEVIEW *)v37;
        *(_QWORD *)(v37 + 80) = v35;
        v41 = TrustedFontFileTable::Contains(v35, v33);
        v33 = 2LL;
        *((_BYTE *)*v38 + 44) = v41;
        v35 = (WCHAR *)v114;
        *(struct FONTFILEVIEW **)((char *)v38 + v39) = 0LL;
        *v36 = 0;
        while ( *v35++ )
        {
          ;
        }
        v37 += 128LL;
        v114 = (HDEV)v35;
        ++v38;
        ++v36;
        --v40;
      }
      while ( v40 );
      v34 = v117;
      v19 = a10;
      v20 = a7;
      v32 = v123;
      v16 = (unsigned __int16 *)Buf2;
    }
    v114 = 0LL;
    LODWORD(v113) = 0;
    if ( a13 || PFTOBJ::bIsPrivatePFT(this, v33) || (v19 & 0xFFFFFFFE) != 0 || a6 || !v126 || Buf1 )
    {
      LODWORD(Buf2) = 1;
    }
    else
    {
      LODWORD(Buf2) = 0;
      *(_QWORD *)v121 = v32;
    }
    UmfdHostLifeTimeManager::EnsureUmfdHost((__int64)v35, v33);
    SessionState = W32GetSessionState(v44, v43);
    SEMOBJ<25>::SEMOBJ<25>((__int64 *)&v117, *(_QWORD *)(SessionState + 96) + 4872LL);
    *(_QWORD *)v116 = 0LL;
    UmfdLoadFontFileView(
      v16,
      v126,
      v34,
      v15,
      v121[0],
      v120[0],
      Buf1,
      a6,
      (__int64 *)&v122,
      &v114,
      v116,
      (int)Buf2,
      (int *)&v113);
    v46 = (__int64)v117;
    if ( v117 )
    {
      GreReleaseSemaphoreCommon<25,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, (__int64)v117);
    }
    v47 = v122;
    if ( v122
      && (v48 = (*((__int64 (__fastcall **)(unsigned __int64, __int64, _QWORD))v114 + 386))(v122, 2LL, 0LL),
          LODWORD(Buf2) = v48,
          (v47 = v48) != 0)
      && v48 != -1 )
    {
      if ( a12 && !*((_QWORD *)a12 + 1) && v48 > 2 )
      {
        AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>(&v123);
LABEL_63:
        v14 = v110;
LABEL_64:
        SEMOBJ<17>::vUnlock(&v119, v46);
        return v14;
      }
      v49 = v126;
      v108 = v113;
      v107 = a8;
      *v20 = v48;
      PFFMEMOBJ::PFFMEMOBJ(
        (PFFMEMOBJ *)v111,
        v48,
        v16,
        v49,
        v15,
        Buf1,
        a6,
        v122,
        v114,
        0LL,
        *(struct PFT **)this,
        v107,
        v19,
        (struct FNTCHECKSUM *)v116,
        v34,
        0LL,
        v108);
      if ( v111[0] )
      {
        v109 = 0;
        if ( (unsigned int)PFFMEMOBJ::bLoadFontFileTable((PFFMEMOBJ *)v111, (char *)v16, (unsigned int)Buf2, 0LL, a12) )
        {
          SEMOBJ<17>::SEMOBJ<17>((__int64 *)&v117, v118);
          LODWORD(Buf2) = a12 != 0LL;
          v50 = PUBLIC_PFTOBJ::pPFFGet(this, v16, v126, v15, Buf1, a6, &v115, (int)Buf2);
          v51 = a9;
          *a9 = v50;
          if ( v50 && (v104 = PFTOBJ::chpfeIncrPFF(this, v50, &v110, v19, a12)) != 0 )
          {
            v63 = 1024LL;
            if ( (v19 & 0x40) != 0 )
            {
              v104 = 0;
            }
            *v20 = v104;
            v105 = (__int64 *)*v51;
            if ( (v19 & 0x400) != 0 )
            {
              *((_DWORD *)v105 + 13) |= 0x400u;
            }
            if ( (v19 & 0x100) != 0 )
            {
              *((_DWORD *)v105 + 13) |= 0x800u;
            }
          }
          else
          {
            v52 = (unsigned int)Buf2;
            *v51 = (struct PFF *)v111[0];
            if ( (unsigned int)PFFOBJ::bAddHash(v111, v52) )
            {
              v54 = v111[0];
              v55 = *(_QWORD *)this;
              if ( (*((_DWORD *)v111[0] + 13) & 0x200) == 0 )
              {
                ++*(_DWORD *)(v55 + 32);
              }
              ++*(_DWORD *)(v55 + 28);
              v56 = v115;
              if ( *v115 )
              {
                *((_QWORD *)*v115 + 2) = *v51;
              }
              v57 = *v51;
              *((_QWORD *)v57 + 1) = *v56;
              *((_QWORD *)v57 + 2) = 0LL;
              *v56 = v57;
              PFFOBJ::vSetUniqueness((PFFOBJ *)v111, (__int64)v56);
              v112 |= 2u;
              PopThreadGuardedObject((__int64)(v54 + 21));
              v58 = (_WORD *)v54[3];
              if ( (_DWORD)v15 )
              {
                v59 = v34;
                v60 = v15;
                do
                {
                  *((_QWORD *)*v59 + 10) = v58;
                  while ( *v58++ )
                  {
                    ;
                  }
                  ++v59;
                  --v60;
                }
                while ( v60 );
              }
              if ( (v19 & 0x40) != 0 )
              {
                *((_DWORD *)*v51 + 13) |= 0x80u;
              }
              v62 = *v51;
              v63 = 1024LL;
              if ( (v19 & 0x400) != 0 )
              {
                *((_DWORD *)v62 + 13) |= 0x400u;
              }
              if ( (v19 & 0x100) != 0 )
              {
                *((_DWORD *)v62 + 13) |= 0x800u;
              }
              if ( (_DWORD)v15 )
              {
                v64 = v15;
                do
                {
                  EngUnmapFontFileFD((ULONG_PTR)*v34++);
                  --v64;
                }
                while ( v64 );
              }
              v34 = 0LL;
              v110 = 1;
            }
            else
            {
              *v20 = 0;
              PFFOBJ::vRemoveHash((PFFOBJ *)v111, v53);
            }
          }
          SEMOBJ<17>::vUnlock((__int64 *)&v117, v63);
        }
        else
        {
          *v20 = 0;
        }
        if ( (v112 & 2) == 0 )
        {
          if ( (_DWORD)v15 )
          {
            v106 = v15;
            do
            {
              EngUnmapFontFileFD((ULONG_PTR)*v34++);
              --v106;
            }
            while ( v106 );
          }
          PFFMEMOBJ::~PFFMEMOBJ((PFFMEMOBJ *)v111);
          goto LABEL_61;
        }
      }
      v65 = v109;
      PFFMEMOBJ::~PFFMEMOBJ((PFFMEMOBJ *)v111);
      if ( !v34 )
      {
LABEL_60:
        if ( v65 )
        {
          v71 = W32GetSessionState(v47, v46);
          v73 = *(_QWORD *)(v71 + 96) + 24248LL;
          if ( *(_QWORD *)(v71 + 96) != -24248LL )
          {
            GreAcquirePushLockExclusive(v73);
          }
          if ( *(_QWORD *)(v118 + 19296) && (_DWORD)v15 )
          {
            v90 = v34;
            v91 = v15;
            v92 = v118;
            do
            {
              LODWORD(Buf2) = *((_DWORD *)*v90 + 16);
              NSInstrumentation::CSortedVector<unsigned int,FONTFILEVIEW *>::Remove(
                *(struct W32_PUSH_LOCK **)(v92 + 19296),
                &Buf2);
              ++v90;
              --v91;
            }
            while ( v91 );
            v32 = v123;
          }
          if ( v73 )
          {
            GreReleasePushLockExclusive(v73);
          }
          if ( (_DWORD)v15 )
          {
            v74 = v34;
            do
            {
              v75 = *v74;
              if ( !*((_BYTE *)*v74 + 44) && !*((_QWORD *)v75 + 2) && !*((_QWORD *)v75 + 1) )
              {
                vUnreferenceFileviewSection(v75, v72);
              }
              ++v74;
              --v15;
            }
            while ( v15 );
          }
          Win32FreePool(v34);
        }
LABEL_61:
        if ( v32 )
        {
          Win32FreePool(v32);
        }
        goto LABEL_63;
      }
    }
    else
    {
      v65 = 1;
    }
    if ( (_DWORD)v15 )
    {
      v69 = (ULONG_PTR *)v34;
      v70 = v15;
      do
      {
        EngUnmapFontFileFD(*v69++);
        --v70;
      }
      while ( v70 );
    }
    goto LABEL_60;
  }
  return 0LL;
}
