/*
 * XREFs of ?bInit@RFONTOBJ@@QEAAHAEAVUDCOBJ@@HKAEBUTag@1@@Z
 * Callers:
 *     ?GrepGetCharABCWidthsW@@YAHAEAVUDCOBJ@@IKPEAGKPEAXW4EntryPoint@RFONTOBJ@@@Z
 *     ?GrepGetFontData@@YAKAEAVUDCOBJ@@KKPEAXKW4EntryPoint@RFONTOBJ@@@Z
 *     ?GrepGetGlyphOutline@@YAKAEAVUDCOBJ@@GIPEAU_GLYPHMETRICS@@KPEAXPEAU_MAT2@@HW4EntryPoint@RFONTOBJ@@@Z
 *     ?GrepGetOutlineTextMetrics@@YAKAEAVUDCOBJ@@KPEAU_OUTLINETEXTMETRICW@@PEAU_TMDIFF@@W4EntryPoint@RFONTOBJ@@@Z
 *     ?GrepGetRealizationInfo@@YA?AV?$ReturnValueTracer@H@@AEAVUDCOBJ@@PEAUtagFONT_REALIZATION_INFO2@@W4EntryPoint@RFONTOBJ@@@Z
 *     ?GrepGetTextExtentExW@@YAHAEAVUDCOBJ@@PEAGKKPEAK2PEAUtagSIZE@@KW4EntryPoint@RFONTOBJ@@@Z
 *     ?GrepGetTextMetricsW@@YAHAEAVUDCOBJ@@PEAU_TMW_INTERNAL@@W4EntryPoint@RFONTOBJ@@@Z
 *     ?vInit@RFONTOBJ@@QEAAXAEAVUDCOBJ@@HKAEBUTag@1@@Z
 * Callees:
 *     ??0?$ReturnValueTracer@K@@QEAA@K@Z
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1LFONTOBJ@@QEAA@XZ
 *     ??1PFFREFOBJ@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bAttemptReload@PFFOBJ@@QEAAHXZ
 *     ?bGetDeviceFonts@PDEVOBJ@@QEAAHXZ
 *     ?bGetNtoD@@YAHPEAU_FD_XFORM@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@AEAVUDCOBJ@@QEAU_POINTL@@@Z
 *     ?bGetNtoD_Win31@@YAHPEAU_FD_XFORM@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@AEAVUDCOBJ@@KQEAU_POINTL@@H@Z
 *     ?bIsZero@EFLOAT@@QEBAHXZ
 *     ?bMatchRealization@RFONTOBJ@@AEAAHPEAU_FD_XFORM@@KKPEAVEXFORMOBJ@@PEAVPFE@@HHHK@Z
 *     ?bRealizeFont@RFONTOBJ@@QEAAHAEAVUDCOBJ@@PEAUHDEV__@@PEAUtagENUMLOGFONTEXDVW@@PEAVPFE@@PEAU_FD_XFORM@@QEAU_POINTL@@KKHHK@Z
 *     ?BuildMapperParameters@@YAXAEAUPARAMETERS@MAPPER@@AEAVUDCOBJ@@_N2@Z
 *     ?EnsureUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?GetThreadCurrentUMPDObj@UMPDOBJ@@SAPEAV1@PEAU_GRETHREAD@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?IsCurrentProcessUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?IsCurrentThreadAddInitialFontsThread@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?ppfeMapFont@LFONTCOREOBJ@@QEAAPEAVPFE@@AEAUPARAMETERS@MAPPER@@PEAKPEAU_POINTL@@1@Z
 *     ?TraceLoggingWriteUnsupportedGdiUsage@@YAXW4UnsupportedReason@@_K111@Z
 *     ?TryMapAllFileViews@UmfdClientSideFileViewMapper@@AEAAIXZ
 *     ?vDeleteRFONTRef@PFFOBJ@@QEAAXXZ
 *     ?vMakeInactive@RFONTOBJ@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$04@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 *     __security_check_cookie
 *     EngUnmapFontFileFD
 *     GrepReleasePublicPFTSemaphoreEx
 *     memmove
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     vRemoveAllInactiveRFONTs
 */

__int64 __fastcall RFONTOBJ::bInit(
        RFONTOBJ *this,
        struct UDCOBJ *a2,
        int a3,
        unsigned int a4,
        const struct RFONTOBJ::Tag *a5)
{
  int v5; // edi
  struct UDCOBJ *v7; // r12
  __int64 v9; // rdx
  __int64 v10; // rbx
  _KEVENT *v11; // rcx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct _KTHREAD *v15; // r14
  __int64 *v16; // rbx
  __int64 v17; // rsi
  __int64 *v18; // rax
  __int64 v19; // rdx
  char v20; // cl
  int v21; // eax
  struct _KTHREAD *v22; // r14
  __int64 v23; // rsi
  __int64 *v24; // rax
  __int64 v25; // rcx
  bool v26; // zf
  __int64 v27; // rax
  HDEV HDEV; // r14
  __int64 v29; // rax
  __int64 v30; // rbx
  __int64 v31; // rsi
  int v32; // eax
  struct UDCOBJ *v33; // rbx
  int v34; // r12d
  int v35; // r9d
  _DWORD *v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r14
  int v40; // ebx
  int v41; // eax
  int v42; // eax
  __int64 v43; // r8
  unsigned int v44; // ebx
  __int64 v45; // rcx
  __int64 v46; // rax
  int v47; // edx
  __int64 v48; // rcx
  __int64 *v49; // rbx
  HDEV v50; // rcx
  __int64 v51; // rdx
  char v52; // r12
  struct _KTHREAD *v53; // r14
  __int64 v54; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 v56; // rdx
  char v57; // cl
  struct UDCOBJ *v58; // rbx
  char v59; // r9
  __int64 v60; // r13
  struct PFE *v61; // rax
  struct PFE *v62; // rsi
  __int64 v63; // r14
  int v64; // eax
  __int64 v65; // rbx
  struct tagLOGFONTW *v66; // rdx
  int NtoD_Win31; // eax
  FLOATL eYX; // r8d
  __int64 eYY_low; // rcx
  __int64 v70; // rbx
  __int64 v71; // rcx
  __int64 v72; // rdx
  struct PFE *v73; // rbx
  struct _KTHREAD *v74; // r12
  __int64 v75; // r14
  __int64 *v76; // rax
  __int64 v77; // rcx
  struct PFE *v78; // r12
  HDEV v79; // rsi
  __int64 v80; // rcx
  struct _KTHREAD *v81; // r13
  __int64 v82; // r14
  __int64 *v83; // rax
  struct PFE *v84; // r13
  __int64 *v85; // rbx
  __int64 v86; // rdx
  char v87; // cl
  HDEV v88; // rbx
  _QWORD *v89; // rbx
  int v90; // r14d
  unsigned int v91; // r12d
  HDEV v92; // rcx
  _QWORD *v93; // rcx
  __int64 v94; // rax
  __int64 v95; // rdx
  __int64 v97; // rbx
  LONG StateEvent; // r14d
  __int64 v99; // rdx
  __int64 v100; // rcx
  __int64 v101; // rdx
  __int64 v102; // rcx
  HDEV v103; // rbx
  _QWORD *m; // rbx
  HDEV v105; // rax
  _QWORD *v106; // rax
  bool v107; // r12
  int v108; // edi
  __int64 v109; // rbx
  __int64 *v110; // r14
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int64 SessionState; // rax
  size_t v114; // rsi
  unsigned int v115; // eax
  struct tagLOGFONTW *v116; // rax
  __int64 v117; // rdx
  struct tagLOGFONTW *v118; // rdi
  __int64 v119; // rbx
  int NtoD; // eax
  int v121; // edx
  int v122; // r8d
  __int64 v123; // rax
  __int64 v124; // rdx
  __int64 *v125; // rcx
  _QWORD *v126; // rcx
  HDEV v127; // rsi
  __int64 v128; // rax
  struct UDCOBJ *v129; // rdx
  __int64 v130; // rdx
  __int64 v131; // rax
  __int64 *v132; // rcx
  _QWORD *v133; // rcx
  HDEV v134; // rsi
  __int64 v135; // rax
  struct UDCOBJ *v136; // rax
  bool v137; // cf
  __int64 v138; // rsi
  __int64 v139; // r14
  __int64 v140; // rbx
  struct _GRETHREAD *CurrentThread; // rax
  _BOOL8 v142; // r8
  unsigned int v143; // eax
  int v144; // r12d
  __int64 v145; // rdx
  int v146; // r12d
  int v147; // r12d
  __int64 v148; // rcx
  unsigned int v149; // r14d
  __int64 v150; // rsi
  unsigned int v151; // edi
  __int64 n; // rbx
  int v153; // eax
  _QWORD *v154; // rsi
  _QWORD *CurrentProcessWin32Process; // rax
  unsigned int j; // eax
  __int64 v157; // rbx
  __int64 v158; // rcx
  int v159; // r8d
  unsigned __int64 i; // rcx
  int v161; // eax
  int v162; // r8d
  unsigned __int64 ii; // rcx
  int v164; // eax
  __int64 v165; // rax
  int v166; // ebx
  __int64 v167; // rax
  __int64 v168; // rax
  int v169; // ebx
  __int64 v170; // rax
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  int v174; // r8d
  unsigned __int64 k; // rcx
  int v176; // eax
  __int64 v177; // rax
  int v178; // ebx
  __int64 v179; // rax
  __int64 v180; // rax
  int v181; // ebx
  __int64 v182; // rax
  bool v183; // al
  unsigned int v184; // r9d
  __int64 v185; // r8
  struct UDCOBJ *v186; // rax
  __int64 v187; // rdx
  struct UDCOBJ *v188; // [rsp+60h] [rbp-A0h] BYREF
  int v189; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v190; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v191; // [rsp+70h] [rbp-90h] BYREF
  __int64 v192; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v193; // [rsp+80h] [rbp-80h] BYREF
  int v194; // [rsp+84h] [rbp-7Ch]
  int v195; // [rsp+88h] [rbp-78h]
  struct _POINTL v196; // [rsp+90h] [rbp-70h] BYREF
  struct PFE *v197; // [rsp+98h] [rbp-68h] BYREF
  __int64 v198; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v199; // [rsp+B0h] [rbp-50h]
  unsigned int v200; // [rsp+B8h] [rbp-48h] BYREF
  HDEV v201; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v202; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v203; // [rsp+D0h] [rbp-30h]
  __int64 v204; // [rsp+D8h] [rbp-28h] BYREF
  __int16 *v205[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int16 *v206[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v207; // [rsp+100h] [rbp+0h] BYREF
  int v208; // [rsp+110h] [rbp+10h]
  char v209[8]; // [rsp+118h] [rbp+18h] BYREF
  struct PFF *v210; // [rsp+120h] [rbp+20h] BYREF
  __int128 v211; // [rsp+130h] [rbp+30h] BYREF
  int v212; // [rsp+140h] [rbp+40h]
  struct _FD_XFORM v213; // [rsp+148h] [rbp+48h] BYREF
  _OWORD v214[6]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v215[96]; // [rsp+1C0h] [rbp+C0h] BYREF

  v5 = 0;
  v190 = 0;
  v200 = a4;
  v189 = a3;
  v7 = a2;
  v188 = a2;
  v10 = *(_QWORD *)(W32GetSessionState(this, a2) + 96);
  v11 = *(_KEVENT **)(v10 + 24224);
  if ( !v11 || !*(_QWORD *)(v10 + 24232) )
  {
    v12 = -1073741595;
LABEL_7:
    if ( v12 >= 0 )
    {
      goto LABEL_8;
    }
    return (unsigned int)*ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v190, 0);
  }
  if ( KeReadStateEvent(v11) )
  {
    v11 = *(_KEVENT **)(W32GetSessionState(v11, v9) + 96);
    if ( v11[1012].Header.Size )
    {
      if ( KeReadStateEvent(*(PRKEVENT *)(v10 + 24232)) )
      {
        v12 = 0;
        goto LABEL_7;
      }
    }
  }
  v97 = *(_QWORD *)(W32GetSessionState(v11, v9) + 96);
  StateEvent = KeReadStateEvent(*(PRKEVENT *)(v97 + 24232));
  if ( UmfdHostLifeTimeManager::IsCurrentProcessUmfdHost(v100, v99)
    || UmfdHostLifeTimeManager::IsCurrentThreadAddInitialFontsThread((__int64)v11, v9) )
  {
    goto LABEL_8;
  }
  if ( (StateEvent || !(unsigned int)UserIsUserCritSecIn())
    && KeWaitForSingleObject(*(PVOID *)(v97 + 24224), Executive, 0, 0, 0LL) >= 0
    && *(_BYTE *)(*(_QWORD *)(W32GetSessionState(v102, v101) + 96) + 24290LL) )
  {
    KeWaitForSingleObject(*(PVOID *)(v97 + 24232), Executive, 0, 0, 0LL);
LABEL_8:
    UmfdHostLifeTimeManager::EnsureUmfdHost((__int64)v11, v9);
    *(_QWORD *)this = *(_QWORD *)(*(_QWORD *)v7 + 1760LL);
    v13 = *(int *)a5;
    if ( (_DWORD)v13 && *((_DWORD *)a5 + 1) > 1u )
    {
      v138 = *((unsigned int *)a5 + 1);
      v139 = *(int *)a5;
      v140 = *(_QWORD *)(*(_QWORD *)v7 + 48LL);
      CurrentThread = GreGetCurrentThread();
      v142 = UMPDOBJ::GetThreadCurrentUMPDObj(CurrentThread) != 0LL;
      if ( v140 )
      {
        v143 = *(_DWORD *)(v140 + 40);
        v5 = 1;
      }
      else
      {
        v143 = 0;
      }
      TraceLoggingWriteUnsupportedGdiUsage(4, v143, v142, v139, v138);
      if ( (v5 & 1) != 0 )
      {
        v5 &= ~1u;
      }
    }
    if ( !*(_QWORD *)this || (v14 = *(_QWORD *)(*(_QWORD *)this + 504LL)) == 0 )
    {
LABEL_34:
      v27 = *(_QWORD *)v7;
      LOBYTE(v13) = 10;
      HDEV = *(HDEV *)(*(_QWORD *)v7 + 48LL);
      v201 = HDEV;
      v29 = HmgShareLock(*(_QWORD *)(*(_QWORD *)(v27 + 976) + 296LL), v13);
      v30 = v29 + 24;
      if ( !v29 )
      {
        v30 = 0LL;
      }
      v198 = v30;
      if ( !v30 )
      {
        v31 = 0LL;
        v199 = 0LL;
        goto LABEL_38;
      }
      v26 = (*(_BYTE *)(v30 + 4) & 1) == 0;
      v31 = v30 - 24;
      v199 = v30 - 24;
      if ( v26 )
      {
        goto LABEL_38;
      }
      v144 = *(_DWORD *)v30;
      DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v30 - 24);
      v199 = 0LL;
      v31 = 0LL;
      if ( !HDEV )
      {
        HDEV = (HDEV)UserGetHDEV();
        if ( !HDEV )
        {
          v7 = v188;
          goto LABEL_38;
        }
      }
      v146 = v144 - 4;
      if ( v146 )
      {
        v147 = v146 - 1;
        if ( v147 )
        {
          if ( v147 != 1 )
          {
LABEL_213:
            v7 = v188;
            v30 = v31 + 24;
            if ( !v31 )
            {
              v30 = 0LL;
            }
            v198 = v30;
LABEL_38:
            if ( !v30 )
            {
              RFONTOBJ::vMakeInactive(this);
              *(_QWORD *)this = 0LL;
              *(_QWORD *)(*(_QWORD *)v7 + 1760LL) = 0LL;
              v44 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v190, 0);
              if ( v31 )
              {
                DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v31);
              }
              return v44;
            }
            v32 = lNormAngle((unsigned int)-*(_DWORD *)(v30 + 260));
            v33 = v188;
            v34 = v32;
            DC::QuickInitXform(*(_QWORD *)v188, (__int64)&v204, 516LL);
            if ( v34
              || (*(_BYTE *)(v204 + 32) & 1) == 0
              || *(float *)(v204 + 12) < 0.0
              || (v35 = 1, *(float *)v204 < 0.0) )
            {
              v35 = 0;
            }
            v36 = *(_DWORD **)this;
            v194 = v35;
            if ( !v36
              || (v37 = *(_QWORD *)v188,
                  v38 = *(_QWORD *)(*(_QWORD *)v188 + 976LL),
                  *(_QWORD *)(v38 + 296) != *(_QWORD *)(*(_QWORD *)v188 + 1744LL))
              || v35 != 1 && v36[162] )
            {
              *(_QWORD *)(*(_QWORD *)v188 + 1744LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v188 + 976LL) + 296LL);
              goto LABEL_65;
            }
            if ( v36[52] == *(_DWORD *)(v38 + 208) && v189 == v36[166] && a4 == (v36[21] & 6) )
            {
              if ( (*(_DWORD *)(v37 + 36) & 1) != 0 || *(_DWORD *)(v37 + 32) == 1 )
              {
                v39 = *(_QWORD *)(v37 + 1760);
                if ( (*(_DWORD *)(v39 + 12) & 0x200004) != 0 )
                {
                  v40 = 0;
                  v41 = *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v37, v36) + 96) + 20372LL);
                  if ( (v41 & 2) != 0 )
                  {
                    v40 = 0x10000;
                    if ( (v41 & 0x10) != 0 )
                    {
                      v40 = 268500992;
                    }
                  }
                  v42 = *(_DWORD *)(v39 + 12);
                  if ( (v42 & 4) != 0 )
                  {
                    v26 = v40 == (v42 & 0x10010000);
                    v33 = v188;
                    if ( !v26 )
                    {
                      goto LABEL_65;
                    }
                  }
                  else
                  {
                    v137 = ((v42 ^ v40) & 0x10000) != 0;
                    v33 = v188;
                    if ( v137 )
                    {
                      goto LABEL_65;
                    }
                  }
                }
              }
              v43 = *(_QWORD *)v33;
              if ( *(float *)(*(_QWORD *)v33 + 452LL) == 0.0 || EFLOAT::bIsZero((EFLOAT *)(v43 + 456)) )
              {
                if ( (*(_DWORD *)(v43 + 252) & 1) != 0 )
                {
                  if ( !(unsigned __int8)EXFORMOBJ::bEqualExceptTranslations((__int64)&v204, *(_QWORD *)this + 172LL) )
                  {
                    goto LABEL_65;
                  }
                  *(_DWORD *)(*(_QWORD *)v33 + 252LL) &= ~1u;
                }
                v44 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v190, 1);
                if ( v31 )
                {
                  v45 = v31;
                  goto LABEL_134;
                }
                return v44;
              }
            }
LABEL_65:
            if ( ((_DWORD)v201[10] & 0x40) == 0 )
            {
              PDEVOBJ::bGetDeviceFonts(&v201);
            }
            RFONTOBJ::vMakeInactive(this);
            v46 = v198;
            v47 = (*(_BYTE *)(v198 + 273) != 0 ? 0x20 : 0) | 0x80;
            if ( !*(_BYTE *)(v198 + 274) )
            {
              v47 = *(_BYTE *)(v198 + 273) != 0 ? 0x20 : 0;
            }
            *(_DWORD *)(*(_QWORD *)v33 + 1752LL) = v47;
            v48 = *(_QWORD *)v33;
            v49 = 0LL;
            *(_QWORD *)&v207 = 0LL;
            *(_DWORD *)(v48 + 1756) = v34;
            v50 = v201;
            v213 = 0LL;
            v191 = 0;
            v196 = 0LL;
            v193 = 0;
            v51 = *((unsigned int *)v201 + 10);
            if ( (v51 & 1) != 0 || (v50 = (HDEV)*(unsigned int *)(v46 + 4), ((unsigned __int8)v50 & 2) == 0) )
            {
              v52 = 0;
              v203 = 0;
            }
            else
            {
              v52 = 2;
              v203 = 2;
            }
            v192 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v50, v51) + 96) + 20344LL);
            GreAcquireSemaphoreInternal(v192);
            v53 = KeGetCurrentThread();
            v54 = 0LL;
            if ( (unsigned __int8)KeIsAttachedProcess() )
            {
              CurrentProcess = PsGetCurrentProcess();
              ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess);
              CurrentThreadProcess = PsGetCurrentThreadProcess();
              if ( ProcessSessionId != (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess) )
              {
                goto LABEL_80;
              }
              v49 = 0LL;
            }
            ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)v53);
            if ( ThreadWin32Thread )
            {
              v54 = *ThreadWin32Thread;
            }
            if ( v54 )
            {
              v49 = (__int64 *)(v54 + 8);
            }
            if ( v49 )
            {
              v56 = *v49;
              if ( (*v49 & 0xFFFFFFFFFFFE0000uLL) != 0 && (*v49 & 0x20000) == 0 )
              {
                v159 = 37;
                for ( i = 0LL; i < 0x40; ++i )
                {
                  v161 = i;
                  if ( !_bittest64(&v56, i) )
                  {
                    v161 = v159;
                  }
                  v159 = v161;
                }
                if ( v161 > 17 )
                {
                  MicrosoftTelemetryAssertTriggeredNoArgsKM(i, v56, (unsigned int)v161);
                }
              }
              v57 = *((_BYTE *)v49 + 25);
              *((_BYTE *)v49 + 25) = v57 + 1;
              if ( !v57 )
              {
                *v49 |= 0x20000uLL;
              }
            }
LABEL_80:
            v58 = v188;
            v59 = a4;
            v60 = v199;
            memset(v214, 0, sizeof(v214));
            BuildMapperParameters(
              (struct MAPPER::PARAMETERS *)v214,
              v188,
              (*(_DWORD *)(v199 + 28) & 2) != 0,
              (v59 & 4) != 0);
            v61 = LFONTCOREOBJ::ppfeMapFont(
                    (LFONTCOREOBJ *)&v198,
                    (struct MAPPER::PARAMETERS *)v214,
                    &v191,
                    &v196,
                    &v193);
            v62 = v61;
            if ( v61 )
            {
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v188 + 976LL) + 4LL) = v193 >> 8;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v58 + 976LL) + 152LL) &= ~0x10u;
              v63 = *(_QWORD *)v61;
              v210 = (struct PFF *)v63;
              v64 = *(_DWORD *)(v63 + 52);
              if ( (v64 & 0x2000) != 0 )
              {
                goto LABEL_243;
              }
              if ( (v64 & 0x1000) != 0 )
              {
                for ( j = 0; ; j = v195 + 1 )
                {
                  v195 = j;
                  if ( j >= *(_DWORD *)(v63 + 36) )
                  {
                    *(_DWORD *)(v63 + 52) &= ~0x1000u;
                    v58 = v188;
                    goto LABEL_83;
                  }
                  v202 = 0LL;
                  v197 = 0LL;
                  v157 = j;
                  Win32FileInfo(
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v63 + 208) + 8LL * j) + 80LL),
                    (__int64)&v197,
                    (__int64)&v202);
                  v158 = *(_QWORD *)(*(_QWORD *)(v63 + 208) + 8 * v157);
                  if ( *(struct PFE **)v158 != v197 || *(_DWORD *)(v158 + 24) != (_DWORD)v202 )
                  {
                    break;
                  }
                }
                *(_DWORD *)(v63 + 52) |= 0x2000u;
                v58 = v188;
LABEL_243:
                if ( !(unsigned int)PFFOBJ::bAttemptReload(&v210) )
                {
                  goto LABEL_132;
                }
                memset_0(v215, 0, sizeof(v215));
                BuildMapperParameters(
                  (struct MAPPER::PARAMETERS *)v215,
                  v58,
                  (*(_DWORD *)(v60 + 28) & 2) != 0,
                  (v200 & 4) != 0);
                v62 = LFONTCOREOBJ::ppfeMapFont(
                        (LFONTCOREOBJ *)&v198,
                        (struct MAPPER::PARAMETERS *)v215,
                        &v191,
                        &v196,
                        &v193);
                if ( v62 )
                {
                  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v58 + 976LL) + 4LL) = v193 >> 8;
                  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v58 + 976LL) + 152LL) &= ~0x10u;
                }
              }
LABEL_83:
              if ( v62 )
              {
                v65 = v198;
                v205[0] = *((__int16 **)v62 + 4);
                DC::QuickInitXform(*(_QWORD *)v188, (__int64)v209, 516LL);
                v66 = (struct tagLOGFONTW *)(v65 + 252);
                if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v188 + 976LL) + 208LL) == 1 )
                {
                  NtoD_Win31 = bGetNtoD_Win31(&v213, v66, v205, v188, v52, &v196, 0);
                }
                else
                {
                  NtoD_Win31 = bGetNtoD(&v213, v66, (struct IFIOBJ *)v205, v188, &v196);
                }
                if ( NtoD_Win31 )
                {
                  eYX = v213.eYX;
                  if ( LODWORD(v213.eYX) )
                  {
                    LODWORD(eYX) = LODWORD(v213.eYX) ^ 0x80000000;
                    LODWORD(v213.eYX) ^= 0x80000000;
                  }
                  eYY_low = LODWORD(v213.eYY);
                  if ( LODWORD(v213.eYY) )
                  {
                    eYY_low = LODWORD(v213.eYY) ^ 0x80000000;
                    LODWORD(v213.eYY) ^= 0x80000000;
                  }
                  if ( (*((_DWORD *)v205[0] + 12) & 0x1000000) != 0 )
                  {
                    LODWORD(v213.eXX) = eYY_low;
                    v213.eXY = eYX;
                    if ( eYX != 0.0 )
                    {
                      LODWORD(v213.eXY) = LODWORD(eYX) ^ 0x80000000;
                    }
                  }
                  if ( (*((_DWORD *)v205[0] + 12) & 1) != 0 && *(int *)(v65 + 252) <= 0 )
                  {
                    v191 |= 0x8000u;
                  }
                  *(_QWORD *)&v207 = *(_QWORD *)v62;
                  v70 = v207;
                  W32GetSessionState(eYY_low, v205[0]);
                  v72 = v192;
                  ++*(_DWORD *)(v70 + 68);
                  v208 = 0;
                  if ( v72 == -2 )
                  {
                    GrepReleasePublicPFTSemaphoreEx(v71, -2LL);
                    v73 = v62;
                    v197 = v62;
                  }
                  else
                  {
                    v73 = v62;
                    v197 = v62;
                    if ( v72 )
                    {
                      EtwTraceGreLockReleaseSemaphore((__int64)L"PublicPFT", v72);
                      v74 = KeGetCurrentThread();
                      v75 = 0LL;
                      if ( !(unsigned __int8)KeIsAttachedProcess()
                        || (v180 = PsGetCurrentProcess(),
                            v181 = PsGetProcessSessionIdEx(v180),
                            v182 = PsGetCurrentThreadProcess(),
                            v181 == (unsigned int)PsGetProcessSessionIdEx(v182)) )
                      {
                        v76 = (__int64 *)PsGetThreadWin32Thread((__int64)v74);
                        v73 = v62;
                        v197 = v62;
                        if ( v76 )
                        {
                          v75 = *v76;
                          v197 = v62;
                        }
                        v77 = 0LL;
                        if ( v75 )
                        {
                          v77 = v75 + 8;
                        }
                        if ( v77 )
                        {
                          v26 = (*(_BYTE *)(v77 + 25))-- == 1;
                          if ( v26 )
                          {
                            *(_QWORD *)v77 &= ~0x20000uLL;
                          }
                          if ( !*(_QWORD *)v77 )
                          {
                            GrepOnAllLocksReleased();
                          }
                        }
                      }
                      else
                      {
                        v73 = v62;
                        v197 = v62;
                      }
                      GreReleaseSemaphoreExclusiveInternal(v192);
                    }
                  }
                  v78 = v73;
                  v79 = v201;
                  v80 = *(_QWORD *)(*(_QWORD *)v188 + 976LL);
                  v195 = *(_DWORD *)(v80 + 208);
                  v190 = v191;
                  v192 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v80, v72) + 96) + 20352LL);
                  GreAcquireSemaphoreInternal(v192);
                  v81 = KeGetCurrentThread();
                  v82 = 0LL;
                  if ( !(unsigned __int8)KeIsAttachedProcess()
                    || (v177 = PsGetCurrentProcess(),
                        v178 = PsGetProcessSessionIdEx(v177),
                        v179 = PsGetCurrentThreadProcess(),
                        v178 == (unsigned int)PsGetProcessSessionIdEx(v179)) )
                  {
                    v83 = (__int64 *)PsGetThreadWin32Thread((__int64)v81);
                    v84 = v78;
                    if ( v83 )
                    {
                      v82 = *v83;
                    }
                    v85 = 0LL;
                    if ( v82 )
                    {
                      v85 = (__int64 *)(v82 + 8);
                    }
                    if ( v85 )
                    {
                      v86 = *v85;
                      if ( (*v85 & 0xFFFFFFFFFFFC0000uLL) != 0 && (*v85 & 0x40000) == 0 )
                      {
                        v174 = 37;
                        for ( k = 0LL; k < 0x40; ++k )
                        {
                          v176 = k;
                          if ( !_bittest64(&v86, k) )
                          {
                            v176 = v174;
                          }
                          v174 = v176;
                        }
                        if ( v176 > 18 )
                        {
                          MicrosoftTelemetryAssertTriggeredNoArgsKM(k, v86, (unsigned int)v176);
                        }
                      }
                      v87 = *((_BYTE *)v85 + 26);
                      *((_BYTE *)v85 + 26) = v87 + 1;
                      if ( !v87 )
                      {
                        *v85 |= 0x40000uLL;
                      }
                    }
                  }
                  else
                  {
                    v84 = v197;
                  }
                  if ( ((_DWORD)v79[10] & 0x800000) != 0 )
                  {
                    v88 = (HDEV)*((_QWORD *)v79 + 439);
                    v5 |= 2u;
                  }
                  else
                  {
                    v88 = v79;
                  }
                  if ( (v5 & 2) != 0 )
                  {
                    v5 &= ~2u;
                  }
                  v89 = (_QWORD *)*((_QWORD *)v88 + 190);
                  v90 = v195;
                  v91 = v190;
                  while ( 1 )
                  {
                    if ( ((_DWORD)v79[10] & 0x800000) != 0 )
                    {
                      v92 = (HDEV)*((_QWORD *)v79 + 439);
                      v5 |= 4u;
                    }
                    else
                    {
                      v92 = v79;
                    }
                    v93 = v92 + 380;
                    if ( (v5 & 4) != 0 )
                    {
                      v5 &= ~4u;
                    }
                    if ( v89 == v93 )
                    {
                      break;
                    }
                    v202 = 0LL;
                    *(_QWORD *)this = v89 - 84;
                    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v202);
                    if ( RFONTOBJ::bMatchRealization(
                           this,
                           &v213,
                           v91,
                           0,
                           (struct EXFORMOBJ *)&v204,
                           v84,
                           v189,
                           v90,
                           v194,
                           v200) )
                    {
                      ++*(_DWORD *)(*(_QWORD *)this + 668LL);
                      v123 = *(_QWORD *)this + 672LL;
                      v124 = *(_QWORD *)v123;
                      if ( *(_QWORD *)(*(_QWORD *)v123 + 8LL) == v123 )
                      {
                        v125 = *(__int64 **)(*(_QWORD *)this + 680LL);
                        if ( *v125 == v123 )
                        {
                          *v125 = v124;
                          *(_QWORD *)(v124 + 8) = v125;
                          v126 = (_QWORD *)(*(_QWORD *)this + 672LL);
                          if ( ((_DWORD)v79[10] & 0x800000) != 0 )
                          {
                            v79 = (HDEV)*((_QWORD *)v79 + 439);
                          }
                          v127 = v79 + 380;
                          v128 = *(_QWORD *)v127;
                          if ( *(HDEV *)(*(_QWORD *)v127 + 8LL) == v127 )
                          {
                            *v126 = v128;
                            v126[1] = v127;
                            *(_QWORD *)(v128 + 8) = v126;
                            *(_QWORD *)v127 = v126;
                            goto LABEL_178;
                          }
                        }
                      }
                      goto LABEL_192;
                    }
                    v89 = (_QWORD *)*v89;
                  }
                  if ( ((_DWORD)v79[10] & 0x800000) != 0 )
                  {
                    v103 = (HDEV)*((_QWORD *)v79 + 439);
                    v5 |= 0x10u;
                  }
                  else
                  {
                    v103 = v79;
                  }
                  if ( (v5 & 0x10) != 0 )
                  {
                    v5 &= ~0x10u;
                  }
                  for ( m = (_QWORD *)*((_QWORD *)v103 + 192); ; m = (_QWORD *)*m )
                  {
                    if ( ((_DWORD)v79[10] & 0x800000) != 0 )
                    {
                      v105 = (HDEV)*((_QWORD *)v79 + 439);
                      v5 |= 0x20u;
                    }
                    else
                    {
                      v105 = v79;
                    }
                    v106 = v105 + 384;
                    if ( (v5 & 0x20) != 0 )
                    {
                      v5 &= ~0x20u;
                    }
                    if ( m == v106 )
                    {
                      *(_QWORD *)this = 0LL;
                      SEMOBJ<18>::vUnlock(&v192, 0LL);
                      v107 = 0;
                      v108 = v194;
                      v109 = v198;
                      v110 = (__int64 *)v188;
                      if ( !(unsigned int)RFONTOBJ::bRealizeFont(
                                            this,
                                            v188,
                                            v201,
                                            (struct tagENUMLOGFONTEXDVW *)(v198 + 252),
                                            v84,
                                            &v213,
                                            &v196,
                                            v191,
                                            0,
                                            v189,
                                            v194,
                                            v200) )
                      {
                        v111 = 0LL;
                        v149 = 0;
                        v212 = 0;
                        v150 = v207;
                        v211 = v207;
                        v112 = *(unsigned int *)(v207 + 36);
                        if ( (_DWORD)v112 )
                        {
                          v183 = 1;
                          v184 = 0;
                          while ( v183 )
                          {
                            v185 = *(_QWORD *)(v111 + *(_QWORD *)(v207 + 208));
                            v183 = *(_BYTE *)(v185 + 45) && !*(_QWORD *)(v185 + 48);
                            ++v184;
                            v111 += 8LL;
                            if ( v184 >= (unsigned int)v112 )
                            {
                              if ( v183 )
                              {
                                v149 = UmfdClientSideFileViewMapper::TryMapAllFileViews((UmfdClientSideFileViewMapper *)&v211);
                              }
                              break;
                            }
                          }
                          v111 = 0LL;
                        }
                        if ( v149 == *(_DWORD *)(v150 + 36) )
                        {
                          v107 = (unsigned int)RFONTOBJ::bRealizeFont(
                                                 this,
                                                 v188,
                                                 v201,
                                                 (struct tagENUMLOGFONTEXDVW *)(v109 + 252),
                                                 v84,
                                                 &v213,
                                                 &v196,
                                                 v191,
                                                 0,
                                                 v189,
                                                 v108,
                                                 v200) != 0;
                          v111 = 0LL;
                        }
                        v151 = 0;
                        if ( v149 )
                        {
                          do
                          {
                            if ( v151 >= *(_DWORD *)(v150 + 36) )
                            {
                              break;
                            }
                            EngUnmapFontFileFD(*(_QWORD *)(*(_QWORD *)(v150 + 208) + 8LL * v151++));
                          }
                          while ( v151 < v149 );
                          v111 = 0LL;
                        }
                        if ( !v107 )
                        {
                          v186 = v188;
                          *(_QWORD *)this = 0LL;
                          *(_QWORD *)(*(_QWORD *)v186 + 1760LL) = 0LL;
                          v44 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v189, 0);
                          PFFREFOBJ::~PFFREFOBJ((void **)&v207, v187);
                          LFONTOBJ::~LFONTOBJ((LFONTOBJ *)&v198);
                          return v44;
                        }
                        v110 = (__int64 *)v188;
                      }
                      if ( *(_DWORD *)(v109 + 256) )
                      {
                        SessionState = W32GetSessionState(v112, v111);
                        SEMOBJ<17>::SEMOBJ<17>((__int64 *)&v188, *(_QWORD *)(SessionState + 96) + 4872LL);
                        v114 = 420LL;
                        v206[0] = *((__int16 **)v84 + 4);
                        v115 = *(_DWORD *)(v109 + 248);
                        if ( v115 < 0x1A4 )
                        {
                          v114 = v115;
                        }
                        v116 = (struct tagLOGFONTW *)AllocFreeTmpBuffer((unsigned int)v114);
                        v118 = v116;
                        if ( v116 )
                        {
                          memmove(v116, (const void *)(v109 + 252), v114);
                          v118->lfWidth = 0;
                          v119 = *(_QWORD *)this + 152LL;
                          DC::QuickInitXform(*v110, (__int64)&v200, 516LL);
                          if ( *(_DWORD *)(*(_QWORD *)(*v110 + 976) + 208LL) == 1 )
                          {
                            NtoD = bGetNtoD_Win31(
                                     (struct _FD_XFORM *)v119,
                                     v118,
                                     v206,
                                     (struct UDCOBJ *)v110,
                                     v203,
                                     &v196,
                                     0);
                          }
                          else
                          {
                            NtoD = bGetNtoD(
                                     (struct _FD_XFORM *)v119,
                                     v118,
                                     (struct IFIOBJ *)v206,
                                     (struct UDCOBJ *)v110,
                                     &v196);
                          }
                          if ( NtoD )
                          {
                            v121 = *(_DWORD *)(v119 + 8);
                            if ( v121 )
                            {
                              v121 ^= 0x80000000;
                              *(_DWORD *)(v119 + 8) = v121;
                            }
                            v122 = *(_DWORD *)(v119 + 12);
                            if ( v122 )
                            {
                              v122 ^= 0x80000000;
                              *(_DWORD *)(v119 + 12) = v122;
                            }
                            if ( (*((_DWORD *)v206[0] + 12) & 0x1000000) != 0 )
                            {
                              *(_DWORD *)v119 = v122;
                              *(_DWORD *)(v119 + 4) = v121;
                              if ( v121 )
                              {
                                *(_DWORD *)(v119 + 4) = v121 ^ 0x80000000;
                              }
                            }
                          }
                          else
                          {
                            *(struct _FD_XFORM *)(*(_QWORD *)this + 152LL) = v213;
                          }
                          FreeTmpBuffer((__int64)v118);
                        }
                        else
                        {
                          *(struct _FD_XFORM *)(*(_QWORD *)this + 152LL) = v213;
                        }
                        SEMOBJ<17>::vUnlock((__int64 *)&v188, v117);
                      }
                      *(_QWORD *)(*v110 + 1760) = *(_QWORD *)this;
                      *(_DWORD *)(*v110 + 252) &= ~1u;
                      v44 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v189, 1);
                      goto LABEL_179;
                    }
                    v202 = 0LL;
                    *(_QWORD *)this = m - 84;
                    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v202);
                    if ( RFONTOBJ::bMatchRealization(
                           this,
                           &v213,
                           v91,
                           0,
                           (struct EXFORMOBJ *)&v204,
                           v84,
                           v189,
                           v90,
                           v194,
                           v200) )
                    {
                      break;
                    }
                  }
                  v131 = *(_QWORD *)this + 672LL;
                  v124 = *(_QWORD *)v131;
                  if ( *(_QWORD *)(*(_QWORD *)v131 + 8LL) != v131 )
                  {
                    goto LABEL_192;
                  }
                  v132 = *(__int64 **)(*(_QWORD *)this + 680LL);
                  if ( *v132 != v131 )
                  {
                    goto LABEL_192;
                  }
                  *v132 = v124;
                  *(_QWORD *)(v124 + 8) = v132;
                  if ( ((_DWORD)v79[10] & 0x800000) != 0 )
                  {
                    --*(_DWORD *)(*((_QWORD *)v79 + 439) + 1552LL);
                  }
                  else
                  {
                    --*((_DWORD *)v79 + 388);
                  }
                  v133 = (_QWORD *)(*(_QWORD *)this + 672LL);
                  if ( ((_DWORD)v79[10] & 0x800000) != 0 )
                  {
                    v79 = (HDEV)*((_QWORD *)v79 + 439);
                  }
                  v134 = v79 + 380;
                  v135 = *(_QWORD *)v134;
                  if ( *(HDEV *)(*(_QWORD *)v134 + 8LL) != v134 )
                  {
LABEL_192:
                    __fastfail(3u);
                  }
                  *v133 = v135;
                  v133[1] = v134;
                  *(_QWORD *)(v135 + 8) = v133;
                  *(_QWORD *)v134 = v133;
                  *(_DWORD *)(*(_QWORD *)this + 668LL) = 1;
LABEL_178:
                  SEMOBJ<18>::vUnlock(&v192, v124);
                  v129 = v188;
                  *(_QWORD *)(*(_QWORD *)v188 + 1760LL) = *(_QWORD *)this;
                  *(_DWORD *)(*(_QWORD *)v129 + 252LL) &= ~1u;
                  v44 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v189, 1);
                  PFFOBJ::vDeleteRFONTRef((void **)&v207, v130);
LABEL_179:
                  v45 = v199;
LABEL_134:
                  DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v45);
                  return v44;
                }
                v136 = v188;
                *(_QWORD *)this = 0LL;
                v94 = *(_QWORD *)v136;
LABEL_133:
                *(_QWORD *)(v94 + 1760) = 0LL;
                v44 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v190, 0);
                SEMOBJ<17>::vUnlock(&v192, v95);
                v45 = v60;
                goto LABEL_134;
              }
            }
LABEL_132:
            *(_QWORD *)this = 0LL;
            v94 = *(_QWORD *)v58;
            goto LABEL_133;
          }
          v148 = *((_QWORD *)HDEV + 181);
        }
        else
        {
          v148 = *((_QWORD *)HDEV + 180);
        }
      }
      else
      {
        v148 = *((_QWORD *)HDEV + 179);
      }
      if ( v148 )
      {
        LOBYTE(v145) = 10;
        v31 = HmgShareLock(v148, v145);
        v199 = v31;
      }
      goto LABEL_213;
    }
    v192 = *(_QWORD *)(*(_QWORD *)this + 504LL);
    GreAcquireSemaphoreInternal(v14);
    v15 = KeGetCurrentThread();
    v16 = 0LL;
    v17 = 0LL;
    if ( (unsigned __int8)KeIsAttachedProcess() )
    {
      v165 = PsGetCurrentProcess();
      v166 = PsGetProcessSessionIdEx(v165);
      v167 = PsGetCurrentThreadProcess();
      if ( v166 != (unsigned int)PsGetProcessSessionIdEx(v167) )
      {
LABEL_21:
        v21 = *(_DWORD *)(*(_QWORD *)this + 84LL);
        if ( (v21 & 8) != 0 )
        {
          *(_DWORD *)(*(_QWORD *)this + 84LL) = v21 & 0xFFFFFFF7;
          for ( n = hdevEnumerateAll(0LL); n; n = hdevEnumerateAll(n) )
          {
            v153 = *(_DWORD *)(n + 40);
            if ( (v153 & 0x2000) == 0 )
            {
              if ( (v153 & 0x8000) == 0 )
              {
                goto LABEL_233;
              }
              v154 = *(_QWORD **)(*(_QWORD *)(n + 1776) + 56LL);
              CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process();
              if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
              {
                CurrentProcessWin32Process = 0LL;
              }
              if ( v154 == CurrentProcessWin32Process )
              {
LABEL_233:
                vRemoveAllInactiveRFONTs(n);
              }
            }
          }
          SEMOBJ<5>::vUnlock(&v192);
        }
        else
        {
          v13 = v192;
          if ( v192 )
          {
            EtwTraceGreLockReleaseSemaphore((__int64)L"RFONT_Cache", v192);
            v22 = KeGetCurrentThread();
            v23 = 0LL;
            if ( !(unsigned __int8)KeIsAttachedProcess()
              || (v168 = PsGetCurrentProcess(),
                  v169 = PsGetProcessSessionIdEx(v168),
                  v170 = PsGetCurrentThreadProcess(),
                  v169 == (unsigned int)PsGetProcessSessionIdEx(v170)) )
            {
              v24 = (__int64 *)PsGetThreadWin32Thread((__int64)v22);
              if ( v24 )
              {
                v23 = *v24;
              }
              v25 = 0LL;
              if ( v23 )
              {
                v25 = v23 + 8;
              }
              if ( v25 )
              {
                v26 = (*(_BYTE *)(v25 + 13))-- == 1;
                if ( v26 )
                {
                  *(_QWORD *)v25 &= ~0x20uLL;
                }
                if ( !*(_QWORD *)v25 )
                {
                  GrepOnAllLocksReleased();
                }
              }
            }
            GreReleaseSemaphoreExclusiveInternal(v192);
          }
        }
        goto LABEL_34;
      }
      v16 = 0LL;
    }
    v18 = (__int64 *)PsGetThreadWin32Thread((__int64)v15);
    if ( v18 )
    {
      v17 = *v18;
    }
    if ( v17 )
    {
      v16 = (__int64 *)(v17 + 8);
    }
    if ( v16 )
    {
      v19 = *v16;
      if ( (*v16 & 0xFFFFFFFFFFFFFFE0uLL) != 0 && (*v16 & 0x20) == 0 )
      {
        v162 = 37;
        for ( ii = 0LL; ii < 0x40; ++ii )
        {
          v164 = ii;
          if ( !_bittest64(&v19, ii) )
          {
            v164 = v162;
          }
          v162 = v164;
        }
        if ( v164 > 5 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM(ii, v19, (unsigned int)v164);
        }
      }
      v20 = *((_BYTE *)v16 + 13);
      *((_BYTE *)v16 + 13) = v20 + 1;
      if ( !v20 )
      {
        *v16 |= 0x20uLL;
      }
    }
    goto LABEL_21;
  }
  return (unsigned int)*ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v190, 0);
}
