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
  int v18; // edx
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
  __int64 v35; // r8
  __int64 v36; // r9
  WCHAR *v37; // rcx
  _DWORD *v38; // r15
  __int64 v39; // r12
  struct FONTFILEVIEW **v40; // rbx
  signed __int64 v41; // rsi
  __int64 v42; // r13
  bool v43; // al
  int v45; // edx
  int v46; // ecx
  __int64 SessionState; // rax
  int v48; // edx
  int v49; // ecx
  unsigned int v50; // eax
  unsigned int v51; // r9d
  struct PFF *v52; // rax
  struct PFF **v53; // rbx
  int v54; // edx
  int v55; // edx
  __int64 *v56; // r12
  __int64 v57; // rcx
  struct PFF **v58; // rdx
  struct PFF *v59; // rcx
  _WORD *v60; // rcx
  struct FONTFILEVIEW **v61; // rdx
  __int64 v62; // r8
  struct PFF *v64; // rax
  int v65; // edx
  __int64 v66; // rbx
  char v67; // r12
  unsigned int v69; // eax
  struct PFF *v70; // rax
  ULONG_PTR *v71; // rbx
  __int64 v72; // r15
  __int64 v73; // rax
  struct NETWORKED_FONT_FILE_NODE *v74; // rdx
  __int64 v75; // rbx
  struct FONTFILEVIEW **v76; // rbx
  struct FONTFILEVIEW *v77; // rcx
  unsigned int v78; // ebx
  unsigned int v79; // esi
  int v80; // edx
  __int64 *v81; // r13
  struct PFF *v82; // rax
  struct PFF **v83; // r14
  PUBLIC_PFTOBJ *v84; // r15
  int v85; // edx
  int v86; // edx
  __int64 v87; // rcx
  struct PFF **v88; // rdx
  struct PFF *v89; // rcx
  int v90; // edx
  int v91; // edx
  struct FONTFILEVIEW **v92; // r15
  __int64 v93; // r12
  __int64 v94; // r13
  void *v95; // rsi
  unsigned int v96; // r12d
  BOOL v97; // r15d
  __int64 v98; // r13
  unsigned int v99; // eax
  void *v100; // r12
  unsigned int v101; // r15d
  __int64 v102; // r13
  unsigned int v103; // eax
  unsigned int v104; // r9d
  unsigned int v105; // eax
  unsigned int v106; // eax
  __int64 *v107; // rax
  __int64 v108; // rbx
  unsigned int v109; // [rsp+58h] [rbp-B8h]
  int v110; // [rsp+80h] [rbp-90h]
  char v111; // [rsp+90h] [rbp-80h]
  int v112; // [rsp+94h] [rbp-7Ch] BYREF
  __int64 *v113[2]; // [rsp+98h] [rbp-78h] BYREF
  __int16 v114; // [rsp+A8h] [rbp-68h]
  __int64 v115; // [rsp+B0h] [rbp-60h] BYREF
  HDEV v116; // [rsp+B8h] [rbp-58h] BYREF
  struct PFF **v117; // [rsp+C0h] [rbp-50h] BYREF
  unsigned int v118[2]; // [rsp+C8h] [rbp-48h] BYREF
  struct FONTFILEVIEW **v119; // [rsp+D0h] [rbp-40h] BYREF
  __int64 v120; // [rsp+D8h] [rbp-38h]
  __int64 v121; // [rsp+E0h] [rbp-30h] BYREF
  char v122[8]; // [rsp+E8h] [rbp-28h] BYREF
  char v123[8]; // [rsp+F0h] [rbp-20h]
  unsigned __int64 v124; // [rsp+F8h] [rbp-18h] BYREF
  void *v125; // [rsp+100h] [rbp-10h] BYREF
  void *Buf2; // [rsp+158h] [rbp+48h] BYREF
  unsigned int v128; // [rsp+160h] [rbp+50h]

  v128 = a3;
  Buf2 = a2;
  v14 = 0;
  v15 = a4;
  v112 = 0;
  v16 = a2;
  v117 = 0LL;
  v17 = this;
  v111 = 1;
  if ( a2 && a4 <= 3 )
  {
    v120 = *(_QWORD *)(W32GetSessionState((_DWORD)this, (_DWORD)a2) + 96) + 4872LL;
    SEMOBJ<17>::SEMOBJ<17>(&v121, v120);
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
        v95 = Buf2;
        v96 = a6;
        v97 = a12 != 0LL;
        v98 = v128;
        do
        {
          if ( v97 == ((*((_DWORD *)v24 + 13) >> 3) & 1)
            && (_DWORD)v98 == *((_DWORD *)v24 + 8)
            && (_DWORD)v15 == *((_DWORD *)v24 + 9)
            && !memcmp(*((const void **)v24 + 3), v95, 2 * v98) )
          {
            v99 = *((_DWORD *)v24 + 12);
            if ( v96 == v99 && (!v96 || !memcmp(Buf1, *((const void **)v24 + 5), v99)) )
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
        v69 = PFTOBJ::chpfeIncrPFF(v17, v24, &v112, v19, a12);
        *v20 = v69;
        if ( v69 )
        {
          if ( (v19 & 0x40) != 0 )
          {
            *v20 = 0;
          }
          v70 = *v25;
          v48 = 1024;
          if ( (v19 & 0x400) != 0 )
          {
            *((_DWORD *)v70 + 13) |= 0x400u;
          }
          if ( (v19 & 0x100) != 0 )
          {
            *((_DWORD *)v70 + 13) |= 0x800u;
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
      v117 = (struct PFF **)(*(_QWORD *)v17 + 8 * (v27 % *(_DWORD *)(*(_QWORD *)v17 + 24LL) + 5LL));
      v30 = SkipInvalidPff(*v117);
      if ( v30 )
      {
        v100 = Buf2;
        v101 = a6;
        v102 = v128;
        do
        {
          if ( j == ((*((_DWORD *)v30 + 13) >> 3) & 1)
            && (_DWORD)v102 == *((_DWORD *)v30 + 8)
            && (_DWORD)v15 == *((_DWORD *)v30 + 9)
            && !memcmp(*((const void **)v30 + 3), v100, 2 * v102) )
          {
            v103 = *((_DWORD *)v30 + 12);
            if ( v101 == v103 && (!v101 || !memcmp(Buf1, *((const void **)v30 + 5), v103)) )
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
        PFFMEMOBJ::PFFMEMOBJ((PFFMEMOBJ *)v113, v30, a8, v19, *(struct PFT **)v17);
        v78 = *((_DWORD *)v30 + 54);
        v79 = 0;
        v112 = 0;
        SEMOBJ<17>::vUnlock(&v121, v80);
        v81 = v113[0];
        if ( !v113[0] )
        {
LABEL_110:
          PFFMEMOBJ::~PFFMEMOBJ((PFFMEMOBJ *)v113);
          SEMOBJ<17>::vUnlock(&v121, v91);
          return v79;
        }
        if ( !(unsigned int)PFFMEMOBJ::bLoadFontFileTable((PFFMEMOBJ *)v113, (char *)Buf2, v78, 0LL, a12) )
        {
          *v20 = 0;
          goto LABEL_110;
        }
        SEMOBJ<17>::SEMOBJ<17>((__int64 *)v122, v120);
        LODWORD(v115) = a12 != 0LL;
        v82 = PUBLIC_PFTOBJ::pPFFGet(this, (const unsigned __int16 *)Buf2, v128, v15, Buf1, a6, &v117, v115);
        v83 = a9;
        *a9 = v82;
        if ( v82 )
        {
          v104 = v19;
          v84 = this;
          v105 = PFTOBJ::chpfeIncrPFF(this, v82, &v112, v104, a12);
          v79 = v112;
          v78 = v105;
          if ( v105 )
          {
            *v20 = v105;
LABEL_109:
            SEMOBJ<17>::vUnlock((__int64 *)v122, v90);
            goto LABEL_110;
          }
        }
        else
        {
          v84 = this;
        }
        v85 = v115;
        *v83 = (struct PFF *)v81;
        if ( (unsigned int)PFFOBJ::bAddHash(v113, v85) )
        {
          v87 = *(_QWORD *)v84;
          if ( (*((_DWORD *)v81 + 13) & 0x200) == 0 )
          {
            ++*(_DWORD *)(v87 + 32);
          }
          ++*(_DWORD *)(v87 + 28);
          v88 = v117;
          if ( *v117 )
          {
            *((_QWORD *)*v117 + 2) = *v83;
          }
          v89 = *v83;
          *((_QWORD *)v89 + 1) = *v88;
          *((_QWORD *)v89 + 2) = 0LL;
          *v88 = v89;
          PFFOBJ::vSetUniqueness((PFFOBJ *)v113, (int)v88);
          v114 |= 2u;
          PopThreadGuardedObject((__int64)(v81 + 21));
          *v20 = v78;
          v79 = 1;
        }
        else
        {
          *v20 = 0;
          PFFOBJ::vRemoveHash((PFFOBJ *)v113, v86);
        }
        goto LABEL_109;
      }
      v16 = (unsigned __int16 *)Buf2;
    }
    v124 = 0LL;
    SEMOBJ<17>::vUnlock(&v121, v18);
    if ( !(12 * (_DWORD)v15)
      || (v31 = (char *)Win32AllocPoolZInit((unsigned int)(12 * v15), 1886221383LL), v125 = v31, (v32 = v31) == 0LL) )
    {
      EngSetLastError(8u);
      goto LABEL_64;
    }
    *(_QWORD *)v122 = &v31[8 * v15];
    if ( !(136 * (_DWORD)v15)
      || (v34 = (struct FONTFILEVIEW **)Win32AllocPoolZInit((unsigned int)(136 * v15), 1986422343LL)) == 0LL )
    {
      Win32FreePool(v32);
      goto LABEL_64;
    }
    v116 = (HDEV)v16;
    *(_QWORD *)v123 = v32;
    *(_QWORD *)v118 = (char *)v34 + (unsigned int)(8 * v15);
    v37 = v16;
    if ( (_DWORD)v15 )
    {
      v38 = *(_DWORD **)v122;
      v39 = *(_QWORD *)v118;
      v40 = v34;
      v119 = v34;
      *(_QWORD *)v123 = v32;
      v41 = (_BYTE *)v32 - (_BYTE *)v34;
      v42 = v15;
      do
      {
        *v40 = (struct FONTFILEVIEW *)v39;
        *(_QWORD *)(v39 + 80) = v37;
        v43 = TrustedFontFileTable::Contains(v37, v33);
        v33 = 2LL;
        *((_BYTE *)*v40 + 44) = v43;
        v37 = (WCHAR *)v116;
        *(struct FONTFILEVIEW **)((char *)v40 + v41) = 0LL;
        *v38 = 0;
        while ( *v37++ )
        {
          ;
        }
        v39 += 128LL;
        v116 = (HDEV)v37;
        ++v40;
        ++v38;
        --v42;
      }
      while ( v42 );
      v34 = v119;
      v19 = a10;
      v20 = a7;
      v32 = v125;
      v16 = (unsigned __int16 *)Buf2;
    }
    v116 = 0LL;
    LODWORD(v115) = 0;
    if ( a13 || PFTOBJ::bIsPrivatePFT(this, v33) || (v19 & 0xFFFFFFFE) != 0 || a6 || !v128 || Buf1 )
    {
      LODWORD(Buf2) = 1;
    }
    else
    {
      LODWORD(Buf2) = 0;
      *(_QWORD *)v123 = v32;
    }
    UmfdHostLifeTimeManager::EnsureUmfdHost((__int64)v37, v33, v35, v36);
    SessionState = W32GetSessionState(v46, v45);
    SEMOBJ<25>::SEMOBJ<25>((__int64 *)&v119, *(_QWORD *)(SessionState + 96) + 4872LL);
    *(_QWORD *)v118 = 0LL;
    UmfdLoadFontFileView(
      v16,
      v128,
      v34,
      (unsigned int)v15,
      v123[0],
      v122[0],
      Buf1,
      a6,
      (__int64 *)&v124,
      &v116,
      v118,
      (int)Buf2,
      (int *)&v115);
    v48 = (int)v119;
    if ( v119 )
    {
      GreReleaseSemaphoreCommon<25,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, (__int64)v119);
    }
    v49 = v124;
    if ( v124
      && (v50 = (*((__int64 (__fastcall **)(unsigned __int64, __int64, _QWORD))v116 + 386))(v124, 2LL, 0LL),
          LODWORD(Buf2) = v50,
          (v49 = v50) != 0)
      && v50 != -1 )
    {
      if ( a12 && !*((_QWORD *)a12 + 1) && v50 > 2 )
      {
        AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>(&v125);
LABEL_63:
        v14 = v112;
LABEL_64:
        SEMOBJ<17>::vUnlock(&v121, v48);
        return v14;
      }
      v51 = v128;
      v110 = v115;
      v109 = a8;
      *v20 = v50;
      PFFMEMOBJ::PFFMEMOBJ(
        (PFFMEMOBJ *)v113,
        v50,
        v16,
        v51,
        v15,
        Buf1,
        a6,
        v124,
        v116,
        0LL,
        *(struct PFT **)this,
        v109,
        v19,
        (struct FNTCHECKSUM *)v118,
        v34,
        0LL,
        v110);
      if ( v113[0] )
      {
        v111 = 0;
        if ( (unsigned int)PFFMEMOBJ::bLoadFontFileTable((PFFMEMOBJ *)v113, (char *)v16, (unsigned int)Buf2, 0LL, a12) )
        {
          SEMOBJ<17>::SEMOBJ<17>((__int64 *)&v119, v120);
          LODWORD(Buf2) = a12 != 0LL;
          v52 = PUBLIC_PFTOBJ::pPFFGet(this, v16, v128, v15, Buf1, a6, &v117, (int)Buf2);
          v53 = a9;
          *a9 = v52;
          if ( v52 && (v106 = PFTOBJ::chpfeIncrPFF(this, v52, &v112, v19, a12)) != 0 )
          {
            v65 = 1024;
            if ( (v19 & 0x40) != 0 )
            {
              v106 = 0;
            }
            *v20 = v106;
            v107 = (__int64 *)*v53;
            if ( (v19 & 0x400) != 0 )
            {
              *((_DWORD *)v107 + 13) |= 0x400u;
            }
            if ( (v19 & 0x100) != 0 )
            {
              *((_DWORD *)v107 + 13) |= 0x800u;
            }
          }
          else
          {
            v54 = (int)Buf2;
            *v53 = (struct PFF *)v113[0];
            if ( (unsigned int)PFFOBJ::bAddHash(v113, v54) )
            {
              v56 = v113[0];
              v57 = *(_QWORD *)this;
              if ( (*((_DWORD *)v113[0] + 13) & 0x200) == 0 )
              {
                ++*(_DWORD *)(v57 + 32);
              }
              ++*(_DWORD *)(v57 + 28);
              v58 = v117;
              if ( *v117 )
              {
                *((_QWORD *)*v117 + 2) = *v53;
              }
              v59 = *v53;
              *((_QWORD *)v59 + 1) = *v58;
              *((_QWORD *)v59 + 2) = 0LL;
              *v58 = v59;
              PFFOBJ::vSetUniqueness((PFFOBJ *)v113, (int)v58);
              v114 |= 2u;
              PopThreadGuardedObject((__int64)(v56 + 21));
              v60 = (_WORD *)v56[3];
              if ( (_DWORD)v15 )
              {
                v61 = v34;
                v62 = v15;
                do
                {
                  *((_QWORD *)*v61 + 10) = v60;
                  while ( *v60++ )
                  {
                    ;
                  }
                  ++v61;
                  --v62;
                }
                while ( v62 );
              }
              if ( (v19 & 0x40) != 0 )
              {
                *((_DWORD *)*v53 + 13) |= 0x80u;
              }
              v64 = *v53;
              v65 = 1024;
              if ( (v19 & 0x400) != 0 )
              {
                *((_DWORD *)v64 + 13) |= 0x400u;
              }
              if ( (v19 & 0x100) != 0 )
              {
                *((_DWORD *)v64 + 13) |= 0x800u;
              }
              if ( (_DWORD)v15 )
              {
                v66 = v15;
                do
                {
                  EngUnmapFontFileFD((ULONG_PTR)*v34++);
                  --v66;
                }
                while ( v66 );
              }
              v34 = 0LL;
              v112 = 1;
            }
            else
            {
              *v20 = 0;
              PFFOBJ::vRemoveHash((PFFOBJ *)v113, v55);
            }
          }
          SEMOBJ<17>::vUnlock((__int64 *)&v119, v65);
        }
        else
        {
          *v20 = 0;
        }
        if ( (v114 & 2) == 0 )
        {
          if ( (_DWORD)v15 )
          {
            v108 = v15;
            do
            {
              EngUnmapFontFileFD((ULONG_PTR)*v34++);
              --v108;
            }
            while ( v108 );
          }
          PFFMEMOBJ::~PFFMEMOBJ((PFFMEMOBJ *)v113);
          goto LABEL_61;
        }
      }
      v67 = v111;
      PFFMEMOBJ::~PFFMEMOBJ((PFFMEMOBJ *)v113);
      if ( !v34 )
      {
LABEL_60:
        if ( v67 )
        {
          v73 = W32GetSessionState(v49, v48);
          v75 = *(_QWORD *)(v73 + 96) + 24248LL;
          if ( *(_QWORD *)(v73 + 96) != -24248LL )
          {
            GreAcquirePushLockExclusive(v75);
          }
          if ( *(_QWORD *)(v120 + 19296) && (_DWORD)v15 )
          {
            v92 = v34;
            v93 = v15;
            v94 = v120;
            do
            {
              LODWORD(Buf2) = *((_DWORD *)*v92 + 16);
              NSInstrumentation::CSortedVector<unsigned int,FONTFILEVIEW *>::Remove(
                *(struct W32_PUSH_LOCK **)(v94 + 19296),
                &Buf2);
              ++v92;
              --v93;
            }
            while ( v93 );
            v32 = v125;
          }
          if ( v75 )
          {
            GreReleasePushLockExclusive(v75);
          }
          if ( (_DWORD)v15 )
          {
            v76 = v34;
            do
            {
              v77 = *v76;
              if ( !*((_BYTE *)*v76 + 44) && !*((_QWORD *)v77 + 2) && !*((_QWORD *)v77 + 1) )
              {
                vUnreferenceFileviewSection(v77, v74);
              }
              ++v76;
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
      v67 = 1;
    }
    if ( (_DWORD)v15 )
    {
      v71 = (ULONG_PTR *)v34;
      v72 = v15;
      do
      {
        EngUnmapFontFileFD(*v71++);
        --v72;
      }
      while ( v72 );
    }
    goto LABEL_60;
  }
  return 0LL;
}
