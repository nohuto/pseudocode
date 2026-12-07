/*
 * XREFs of ?GrepGetGlyphOutline@@YAKAEAVUDCOBJ@@GIPEAU_GLYPHMETRICS@@KPEAXPEAU_MAT2@@HW4EntryPoint@RFONTOBJ@@@Z
 * Callers:
 *     NtGdiGetGlyphOutline
 * Callees:
 *     ??$GreAcquirePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GreAcquireSemaphore@$04PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??$GreReleasePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$0P@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$0P@@@QEAA@PEAVRFONT@@@Z
 *     ??0ATTACHOBJ@@QEAA@PEAVPFFOBJ@@@Z
 *     ??0RESETFCOBJ@@QEAA@AEAVUDCOBJ@@AEAVRFONTOBJ@@PEAU_MAT2@@HK@Z
 *     ??1ATTACHOBJ@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bInit@RFONTOBJ@@QEAAHAEAVUDCOBJ@@HKAEBUTag@1@@Z
 *     ?bIsLinkedGlyph@RFONTOBJ@@QEAAHG@Z
 *     ?bSkipCHSFontSegUISymFallback@RFONTOBJ@@QEAAHGPEAVPFF@@0@Z
 *     ?dtorHelper@RFONTOBJ@@QEAAXXZ
 *     ?IsPerFontEUDC@RFONTOBJ@@QEAA_NXZ
 *     ?pgdGetEudcMetrics@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@GPEAV1@@Z
 *     ?QueryFontData@PFFOBJ@@QEAAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAU_GLYPHDATA@@PEAXK@Z
 *     ?vInitEUDC@RFONTOBJ@@QEAAXAEAVUDCOBJ@@@Z
 *     ?vLockEUDCFontsGlyphCache@RFONTOBJ@@QEAAXH@Z
 *     ?vMakeInactive@RFONTOBJ@@QEAAXXZ
 *     ?vReleaseCache@RFONTOBJ@@QEAAXXZ
 *     ?vXlatGlyphArray@RFONTOBJ@@QEAAXPEBGIPEAKKH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngMapFontFileFDInternal
 *     EngUnmapFontFileFD
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     UmfdQueryTrueTypeOutline
 */

__int64 __fastcall GrepGetGlyphOutline(
        struct UDCOBJ *a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        void *a6,
        struct _MAT2 *a7,
        int a8)
{
  unsigned int v9; // r12d
  unsigned int v10; // r15d
  int v11; // ebx
  unsigned int v12; // r13d
  unsigned int v13; // edi
  unsigned int v14; // r14d
  __int64 v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rsi
  SIZE sizLogResPpi; // rax
  __int64 v19; // rcx
  ULONG_PTR *v20; // rdi
  __int64 v21; // rax
  unsigned int v22; // r12d
  __int64 v23; // r14
  bool v24; // zf
  __int64 (__fastcall *v25)(_QWORD, struct _MAT2 *, __int64, _QWORD, _GLYPHDATA *, _QWORD, _DWORD); // rbx
  unsigned int v26; // r13d
  unsigned int v27; // ecx
  ULONG_PTR *v28; // r15
  ULONG_PTR v29; // rdx
  unsigned int v30; // r14d
  __int64 v31; // r13
  __int64 v32; // r8
  LONG top; // ecx
  int v34; // eax
  int v35; // eax
  struct _FONTOBJ *v37; // rdi
  unsigned int v38; // r14d
  __int64 (__fastcall *v39)(__int64, __int64, int, int, void *, int, __int64); // rbx
  __int64 v40; // r9
  unsigned int v41; // eax
  ULONG_PTR *p_fract; // rbx
  __int64 v43; // rsi
  __int64 v44; // rbx
  __int64 v45; // rsi
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rbx
  __int64 v49; // rdx
  unsigned int v50; // eax
  unsigned int v51; // eax
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 v54; // rbx
  __int64 v55; // rbx
  unsigned int i; // eax
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rbx
  RFONTOBJ *v60; // rcx
  __int64 v61; // r9
  struct RFONTOBJ *v62; // r8
  struct _GLYPHDATA *v63; // rax
  unsigned int v64; // edi
  unsigned int v65; // edi
  unsigned int v66; // edi
  __int64 v67; // rbx
  struct RFONTOBJ *v68; // r8
  struct _GLYPHDATA *v69; // rax
  unsigned int v70; // edx
  struct RFONTOBJ *v71; // r8
  struct _GLYPHDATA *EudcMetrics; // rax
  unsigned int v73; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v74; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v75; // [rsp+50h] [rbp-B0h] BYREF
  struct _FONTOBJ *v76; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v77; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v78; // [rsp+68h] [rbp-98h]
  __int64 v79; // [rsp+70h] [rbp-90h] BYREF
  int v80; // [rsp+78h] [rbp-88h]
  void *v81; // [rsp+80h] [rbp-80h]
  unsigned int v82; // [rsp+88h] [rbp-78h]
  __int64 *v83; // [rsp+90h] [rbp-70h]
  __int64 v84; // [rsp+98h] [rbp-68h] BYREF
  __int64 v85; // [rsp+A0h] [rbp-60h] BYREF
  ULONG_PTR *v86; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v87; // [rsp+B0h] [rbp-50h]
  unsigned int v88; // [rsp+B8h] [rbp-48h]
  struct _MAT2 *v89; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v90; // [rsp+C8h] [rbp-38h]
  __int64 v91; // [rsp+D0h] [rbp-30h]
  _DWORD v92[2]; // [rsp+D8h] [rbp-28h] BYREF
  RFONTOBJ *v93; // [rsp+E0h] [rbp-20h]
  _GLYPHDATA v94; // [rsp+F0h] [rbp-10h] BYREF
  struct UDCOBJ *v95; // [rsp+130h] [rbp+30h] BYREF
  int v96; // [rsp+138h] [rbp+38h]
  __int128 v97; // [rsp+140h] [rbp+40h] BYREF
  __int64 v98; // [rsp+150h] [rbp+50h]

  v81 = a6;
  v89 = a7;
  v9 = a2;
  v10 = 0;
  v95 = a1;
  v91 = a4;
  memset_0(&v94, 0, sizeof(v94));
  v80 = a3 & 0x100;
  v11 = a3 & 0x80;
  v12 = -1;
  v13 = a3 & 0xFFFFFE7F;
  v14 = 0;
  v15 = 0LL;
  v88 = v11 != 0 ? 4 : 2;
  if ( !v91 || !v89 )
  {
    EngSetLastError(0x57u);
    return v12;
  }
  LODWORD(v75) = 6;
  HIDWORD(v75) = *(unsigned __int16 *)(*(_QWORD *)v95 + 12LL);
  v77 = 0LL;
  if ( (unsigned int)RFONTOBJ::bInit((RFONTOBJ *)&v77, v95, 0, 2u, (const struct RFONTOBJ::Tag *)&v75) )
  {
    GreAcquireSemaphore<5,RFONT *>(v77);
  }
  v85 = 0LL;
  v83 = &v77;
  v16 = v77;
  v84 = 0LL;
  v79 = 0LL;
  if ( v77 )
  {
    if ( v11 )
    {
      v10 = v9;
      LODWORD(v76) = v9;
    }
    else
    {
      v73 = 0;
      v74 = v9;
      RFONTOBJ::vXlatGlyphArray((RFONTOBJ *)&v77, &v74, 1, &v73, 0, 0);
      v10 = v73;
      v16 = v77;
      LODWORD(v76) = v73;
    }
    if ( v10 == *(_DWORD *)(v16 + 456)
      && !v11
      && (unsigned int)RFONTOBJ::bIsLinkedGlyph((RFONTOBJ *)&v77, (unsigned __int16)v9) )
    {
      v45 = v77;
      if ( *(_QWORD *)(v77 + 856) )
      {
        v10 = -1;
        SEMOBJ<15>::SEMOBJ<15>(&v75, v77);
        v48 = *(_QWORD *)(W32GetSessionState(v47, v46) + 96);
        GreAcquirePushLockShared2<16,0>(v48 + 4872);
        _InterlockedIncrement((volatile signed __int32 *)(v48 + 13508));
        GreReleasePushLockShared2<16,0>(v48 + 4872);
        RFONTOBJ::vInitEUDC((RFONTOBJ *)&v77, v95);
        RFONTOBJ::vLockEUDCFontsGlyphCache((RFONTOBJ *)&v77, 0);
        v49 = v75;
        *(_DWORD *)(v45 + 720) |= 1u;
        if ( v49 )
        {
          GreReleaseSemaphoreCommon<15,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v49);
        }
        v50 = *(_DWORD *)(v45 + 848);
        v82 = v50;
        if ( !v50 )
        {
          goto LABEL_119;
        }
        v51 = v50 - 1;
        v52 = v51;
        v78 = v51;
        v53 = *(_QWORD *)(v45 + 752);
        v73 = 0;
        v74 = v9;
        v79 = *(_QWORD *)(v53 + 8 * v52);
        v54 = v79;
        RFONTOBJ::vXlatGlyphArray((RFONTOBJ *)&v79, &v74, 1, &v73, 0, 0);
        if ( v73 == *(_DWORD *)(v54 + 456) )
        {
          goto LABEL_119;
        }
        v75 = *(_QWORD *)(*(_QWORD *)(v45 + 752) + 8LL * v78);
        if ( v75 )
        {
          if ( RFONTOBJ::IsPerFontEUDC((RFONTOBJ *)&v75) )
          {
            v82 = v70;
            EudcMetrics = RFONTOBJ::pgdGetEudcMetrics((RFONTOBJ *)&v75, (struct RFONTOBJ *)(unsigned __int16)v9, v71);
            if ( EudcMetrics )
            {
              if ( EudcMetrics->fxD )
              {
                v10 = v73;
                v83 = &v79;
              }
            }
          }
        }
        v75 = 0LL;
        RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v75);
        if ( v10 == -1 )
        {
LABEL_119:
          v55 = *(_QWORD *)(v45 + 736);
          if ( !v55
            || (v73 = 0,
                v85 = v55,
                v74 = v9,
                RFONTOBJ::vXlatGlyphArray((RFONTOBJ *)&v85, &v74, 1, &v73, 0, 0),
                v73 == *(_DWORD *)(v55 + 456))
            || (v10 = v73, v83 = &v85, v73 == -1) )
          {
            for ( i = 0; ; i = v78 + 1 )
            {
              v78 = i;
              if ( i >= v82 )
              {
                break;
              }
              v57 = i;
              v58 = *(_QWORD *)(v45 + 752);
              v75 = v57;
              v73 = 0;
              v79 = *(_QWORD *)(v58 + 8 * v57);
              v59 = v79;
              v74 = v9;
              RFONTOBJ::vXlatGlyphArray((RFONTOBJ *)&v79, &v74, 1, &v73, 0, 0);
              if ( v73 != *(_DWORD *)(v59 + 456) )
              {
                v61 = *(_QWORD *)(*(_QWORD *)(v45 + 752) + 8 * v75);
                v75 = v61;
                if ( v61 )
                {
                  if ( !(unsigned int)RFONTOBJ::bSkipCHSFontSegUISymFallback(
                                        v60,
                                        (unsigned __int16)v9,
                                        *(struct PFF **)(v45 + 128),
                                        *(struct PFF **)(v61 + 128)) )
                  {
                    v63 = RFONTOBJ::pgdGetEudcMetrics((RFONTOBJ *)&v75, (struct RFONTOBJ *)(unsigned __int16)v9, v62);
                    if ( v63 )
                    {
                      if ( v63->fxD )
                      {
                        v10 = v73;
                        v83 = &v79;
                        v75 = 0LL;
                        RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v75);
                        if ( v10 != -1 )
                        {
                          goto LABEL_95;
                        }
                        break;
                      }
                    }
                  }
                }
                v75 = 0LL;
                RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v75);
              }
            }
            v67 = *(_QWORD *)(v45 + 744);
            if ( !v67 )
            {
              goto LABEL_104;
            }
            v73 = 0;
            v84 = v67;
            v74 = v9;
            RFONTOBJ::vXlatGlyphArray((RFONTOBJ *)&v84, &v74, 1, &v73, 0, 0);
            if ( v73 == *(_DWORD *)(v67 + 456) )
            {
              goto LABEL_104;
            }
            v75 = *(_QWORD *)(v45 + 744);
            if ( v75 )
            {
              v69 = RFONTOBJ::pgdGetEudcMetrics((RFONTOBJ *)&v75, (struct RFONTOBJ *)(unsigned __int16)v9, v68);
              if ( v69 )
              {
                if ( v69->fxD )
                {
                  v10 = v73;
                  v83 = &v84;
                }
              }
            }
            v75 = 0LL;
            RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v75);
            if ( v10 == -1 )
            {
LABEL_104:
              RFONTOBJ::dtorHelper((RFONTOBJ *)&v77);
              v10 = (unsigned int)v76;
              *(_DWORD *)(v45 + 720) = 0;
            }
          }
        }
LABEL_95:
        v15 = 0LL;
      }
      else
      {
        v15 = 0LL;
      }
    }
  }
  if ( *v83 )
  {
    v15 = *v83;
  }
  else
  {
    EngSetLastError(0x3EBu);
  }
  v79 = 0LL;
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v79);
  v84 = 0LL;
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v84);
  v85 = 0LL;
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v85);
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v77);
  if ( v15 )
  {
    v76 = (struct _FONTOBJ *)v15;
    GreAcquireSemaphore<5,RFONT *>(v15);
    v17 = *(_QWORD *)(v15 + 128);
    *(_QWORD *)&v97 = v17;
    sizLogResPpi = v76[1].sizLogResPpi;
    if ( !*(_QWORD *)&sizLogResPpi
      || !*(_QWORD *)(*(_QWORD *)&sizLogResPpi + 3072LL)
      || (RESETFCOBJ::RESETFCOBJ((RESETFCOBJ *)v92, v95, (struct RFONTOBJ *)&v76, v89, a8, v88), !v92[0]) )
    {
      EngSetLastError(0x3EBu);
LABEL_35:
      if ( v76 )
      {
        RFONTOBJ::vReleaseCache((RFONTOBJ *)&v76);
      }
      v76 = 0LL;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v76);
      return v12;
    }
    if ( !v13 )
    {
      v89 = (struct _MAT2 *)v76;
      v20 = 0LL;
      v21 = *(_QWORD *)(v17 + 96);
      v22 = 0;
      v86 = 0LL;
      v23 = 8LL;
      v87 = 0;
      v73 = v10;
      v24 = (*(_DWORD *)(v21 + 40) & 0x2000) == 0;
      v25 = *(__int64 (__fastcall **)(_QWORD, struct _MAT2 *, __int64, _QWORD, _GLYPHDATA *, _QWORD, _DWORD))(v21 + 2904);
      v81 = (void *)8;
      if ( !v24 )
      {
        v26 = *(_DWORD *)(v17 + 36);
        v80 = v26;
        v73 = v10;
        if ( v26 <= 3 )
        {
          if ( (*(_DWORD *)(v17 + 52) & 0x1000) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredNoArgsKM(v19);
          }
          if ( (*(_DWORD *)(v17 + 52) & 0x2000) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredNoArgsKM(v19);
          }
          v27 = 0;
          v73 = v10;
          while ( v27 < v26 )
          {
            v28 = *(ULONG_PTR **)(v17 + 208);
            v29 = v28[v27];
            if ( !*(_BYTE *)(v29 + 45) && *(_BYTE *)(v29 + 44) && !*(_QWORD *)(v29 + 48) )
            {
              v97 = 0LL;
              v98 = 0LL;
              v30 = 0;
              v95 = 0LL;
              v96 = 0;
              while ( 1 )
              {
                if ( v30 >= v26 )
                {
                  v20 = *(ULONG_PTR **)(v17 + 208);
                  v22 = v26;
                  v23 = (__int64)v81;
                  v86 = v20;
                  v87 = v26;
                  goto LABEL_29;
                }
                v31 = v30;
                if ( !(unsigned int)EngMapFontFileFDInternal(
                                      (struct FILEVIEW *)v28[v30],
                                      (_QWORD *)&v97 + v30,
                                      (_DWORD *)&v95 + v30,
                                      0) )
                {
                  break;
                }
                v26 = v80;
                ++v30;
              }
              v24 = v30 == 0;
              v23 = (__int64)v81;
              if ( !v24 )
              {
                do
                {
                  EngUnmapFontFileFD(*v28);
                  v28 = (ULONG_PTR *)((char *)v28 + v23);
                  --v31;
                }
                while ( v31 );
              }
              break;
            }
            ++v27;
          }
        }
      }
LABEL_29:
      v12 = v25(0LL, v89, 4LL, v73, &v94, 0LL, 0);
      if ( (v12 & 0x80000000) == 0 )
      {
        if ( v22 )
        {
          v44 = v22;
          do
          {
            EngUnmapFontFileFD(*v20);
            v20 = (ULONG_PTR *)((char *)v20 + v23);
            --v44;
          }
          while ( v44 );
        }
      }
      else
      {
        ATTACHOBJ::~ATTACHOBJ((ATTACHOBJ *)&v86);
        v12 = -1;
      }
      goto LABEL_31;
    }
    if ( v13 != 1 )
    {
      if ( v13 == 2 || v13 == 3 )
      {
        v24 = v13 == 3;
        v37 = v76;
        v38 = 2;
        if ( !v24 )
        {
          v38 = 0;
        }
        v39 = *(__int64 (__fastcall **)(__int64, __int64, int, int, void *, int, __int64))(*(_QWORD *)(v17 + 96) + 3072LL);
        ATTACHOBJ::ATTACHOBJ((ATTACHOBJ *)&v89, (struct PFFOBJ *)&v97);
        v40 = v38 | 4;
        if ( !v80 )
        {
          v40 = v38;
        }
        if ( v39 == UmfdQueryTrueTypeOutline )
        {
          v41 = UmfdQueryTrueTypeOutline(0LL, (__int64)v37, v10, v40, &v94, a5, (__int64)v81);
        }
        else
        {
          v41 = ((__int64 (__fastcall *)(_QWORD, struct _FONTOBJ *, _QWORD, __int64))v39)(0LL, v37, v10, v40);
        }
        v12 = v41;
        if ( v90 )
        {
          p_fract = (ULONG_PTR *)&v89->eM11.fract;
          v43 = v90;
          do
          {
            EngUnmapFontFileFD(*p_fract++);
            --v43;
          }
          while ( v43 );
        }
LABEL_31:
        if ( v12 != -1 )
        {
          v32 = v91;
          top = v94.rclInk.top;
          v34 = v94.rclInk.right - v94.rclInk.left;
          *(_DWORD *)(v91 + 8) = v94.rclInk.left;
          *(_DWORD *)v32 = v34;
          *(_DWORD *)(v32 + 4) = v94.rclInk.bottom - top;
          v35 = (v94.ptqD.x.HighPart >> 3) + 1;
          *(_DWORD *)(v32 + 12) = -top;
          *(_WORD *)(v32 + 16) = v35 >> 1;
          *(_WORD *)(v32 + 18) = ((v94.ptqD.y.HighPart >> 3) + 1) >> 1;
        }
        goto LABEL_33;
      }
      if ( v13 != 4 && v13 - 5 > 1 )
      {
LABEL_33:
        if ( !v92[1] )
        {
          RFONTOBJ::vReleaseCache(v93);
          RFONTOBJ::vMakeInactive(v93);
        }
        goto LABEL_35;
      }
    }
    v64 = v13 - 1;
    if ( v64 )
    {
      v65 = v64 - 3;
      if ( v65 )
      {
        v66 = v65 - 1;
        if ( v66 )
        {
          if ( v66 == 1 )
          {
            v14 = 9;
          }
        }
        else
        {
          v14 = 8;
        }
      }
      else
      {
        v14 = 6;
      }
    }
    else
    {
      v14 = 5;
    }
    v12 = PFFOBJ::QueryFontData((PFFOBJ *)&v97, 0LL, v76, v14, v10, &v94, v81, a5);
    goto LABEL_31;
  }
  return v12;
}
