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
  __int64 v11; // r8
  __int64 v12; // r9
  _KEVENT *v13; // rcx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  struct _KTHREAD *v18; // r14
  __int64 *v19; // rbx
  __int64 v20; // rsi
  __int64 *v21; // rax
  __int64 v22; // rdx
  char v23; // cl
  int v24; // eax
  struct _KTHREAD *v25; // r14
  __int64 v26; // rsi
  __int64 *v27; // rax
  __int64 v28; // rcx
  bool v29; // zf
  __int64 v30; // rax
  HDEV HDEV; // r14
  __int64 v32; // rax
  __int64 v33; // rbx
  __int64 v34; // rsi
  int v35; // eax
  struct UDCOBJ *v36; // rbx
  int v37; // r12d
  int v38; // r9d
  _DWORD *v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r14
  int v43; // ebx
  int v44; // eax
  int v45; // eax
  __int64 v46; // r8
  unsigned int v47; // ebx
  __int64 v48; // rcx
  __int64 v49; // rax
  int v50; // edx
  __int64 v51; // rcx
  __int64 *v52; // rbx
  int v53; // ecx
  int v54; // edx
  char v55; // r12
  struct _KTHREAD *v56; // r14
  __int64 v57; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 v59; // rdx
  char v60; // cl
  struct UDCOBJ *v61; // rbx
  char v62; // r9
  __int64 v63; // r13
  struct PFE *v64; // rax
  struct PFE *v65; // rsi
  __int64 v66; // r14
  int v67; // eax
  __int64 v68; // rbx
  struct tagLOGFONTW *v69; // rdx
  int NtoD_Win31; // eax
  FLOATL eYX; // r8d
  FLOATL eYY; // ecx
  __int64 v73; // rbx
  int v74; // ecx
  __int64 v75; // rdx
  struct PFE *v76; // rbx
  struct _KTHREAD *v77; // r12
  __int64 v78; // r14
  __int64 *v79; // rax
  __int64 v80; // rcx
  struct PFE *v81; // r12
  HDEV v82; // rsi
  __int64 v83; // rcx
  struct _KTHREAD *v84; // r13
  __int64 v85; // r14
  __int64 *v86; // rax
  struct PFE *v87; // r13
  __int64 *v88; // rbx
  __int64 v89; // rdx
  char v90; // cl
  HDEV v91; // rbx
  _QWORD *v92; // rbx
  int v93; // r14d
  unsigned int v94; // r12d
  HDEV v95; // rcx
  _QWORD *v96; // rcx
  __int64 v97; // rax
  int v98; // edx
  __int64 v100; // rbx
  LONG StateEvent; // r14d
  int v102; // edx
  int v103; // ecx
  HDEV v104; // rbx
  _QWORD *m; // rbx
  HDEV v106; // rax
  _QWORD *v107; // rax
  bool v108; // r12
  int v109; // edi
  __int64 v110; // rbx
  __int64 *v111; // r14
  __int64 v112; // rdx
  unsigned int v113; // ecx
  __int64 SessionState; // rax
  size_t v115; // rsi
  unsigned int v116; // eax
  struct tagLOGFONTW *v117; // rax
  int v118; // edx
  struct tagLOGFONTW *v119; // rdi
  __int64 v120; // rbx
  int NtoD; // eax
  int v122; // edx
  int v123; // r8d
  __int64 v124; // rax
  __int64 v125; // rdx
  _QWORD *v126; // rcx
  _QWORD *v127; // rcx
  HDEV v128; // rsi
  __int64 v129; // rax
  struct UDCOBJ *v130; // rdx
  int v131; // edx
  __int64 v132; // rax
  _QWORD *v133; // rcx
  _QWORD *v134; // rcx
  HDEV v135; // rsi
  __int64 v136; // rax
  struct UDCOBJ *v137; // rax
  bool v138; // cf
  __int64 v139; // rsi
  __int64 v140; // r14
  __int64 v141; // rbx
  struct _GRETHREAD *CurrentThread; // rax
  _BOOL8 v143; // r8
  unsigned int v144; // eax
  int v145; // r12d
  __int64 v146; // rdx
  int v147; // r12d
  int v148; // r12d
  __int64 v149; // rcx
  unsigned int v150; // r14d
  __int64 v151; // rsi
  unsigned int v152; // edi
  __int64 n; // rbx
  int v154; // eax
  _QWORD *v155; // rsi
  _QWORD *CurrentProcessWin32Process; // rax
  unsigned int j; // eax
  __int64 v158; // rbx
  __int64 v159; // rcx
  int v160; // r8d
  unsigned __int64 i; // rcx
  int v162; // eax
  int v163; // r8d
  unsigned __int64 ii; // rcx
  int v165; // eax
  __int64 v166; // rax
  int v167; // ebx
  __int64 v168; // rax
  __int64 v169; // rax
  int v170; // ebx
  __int64 v171; // rax
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  int v175; // r8d
  unsigned __int64 k; // rcx
  int v177; // eax
  __int64 v178; // rax
  int v179; // ebx
  __int64 v180; // rax
  __int64 v181; // rax
  int v182; // ebx
  __int64 v183; // rax
  bool v184; // al
  unsigned int v185; // r9d
  __int64 v186; // r8
  struct UDCOBJ *v187; // rax
  int v188; // edx
  struct UDCOBJ *v189; // [rsp+60h] [rbp-A0h] BYREF
  int v190; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v191; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v192; // [rsp+70h] [rbp-90h] BYREF
  __int64 v193; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v194; // [rsp+80h] [rbp-80h] BYREF
  int v195; // [rsp+84h] [rbp-7Ch]
  int v196; // [rsp+88h] [rbp-78h]
  struct _POINTL v197; // [rsp+90h] [rbp-70h] BYREF
  struct PFE *v198; // [rsp+98h] [rbp-68h] BYREF
  __int64 v199; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v200; // [rsp+B0h] [rbp-50h]
  unsigned int v201; // [rsp+B8h] [rbp-48h] BYREF
  HDEV v202; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v203; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v204; // [rsp+D0h] [rbp-30h]
  __int64 v205; // [rsp+D8h] [rbp-28h] BYREF
  __int16 *v206[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int16 *v207[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v208; // [rsp+100h] [rbp+0h] BYREF
  int v209; // [rsp+110h] [rbp+10h]
  char v210[8]; // [rsp+118h] [rbp+18h] BYREF
  struct PFF *v211; // [rsp+120h] [rbp+20h] BYREF
  __int128 v212; // [rsp+130h] [rbp+30h] BYREF
  int v213; // [rsp+140h] [rbp+40h]
  struct _FD_XFORM v214; // [rsp+148h] [rbp+48h] BYREF
  _OWORD v215[6]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v216[96]; // [rsp+1C0h] [rbp+C0h] BYREF

  v5 = 0;
  v191 = 0;
  v201 = a4;
  v190 = a3;
  v7 = a2;
  v189 = a2;
  v10 = *(_QWORD *)(W32GetSessionState((_DWORD)this, (_DWORD)a2) + 96);
  v13 = *(_KEVENT **)(v10 + 24224);
  if ( !v13 || !*(_QWORD *)(v10 + 24232) )
  {
    v14 = -1073741595;
LABEL_7:
    if ( v14 >= 0 )
    {
      goto LABEL_8;
    }
    return (unsigned int)*ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v191, 0);
  }
  if ( KeReadStateEvent(v13) )
  {
    v13 = *(_KEVENT **)(W32GetSessionState((_DWORD)v13, v9) + 96);
    if ( v13[1012].Header.Size )
    {
      if ( KeReadStateEvent(*(PRKEVENT *)(v10 + 24232)) )
      {
        v14 = 0;
        goto LABEL_7;
      }
    }
  }
  v100 = *(_QWORD *)(W32GetSessionState((_DWORD)v13, v9) + 96);
  StateEvent = KeReadStateEvent(*(PRKEVENT *)(v100 + 24232));
  if ( UmfdHostLifeTimeManager::IsCurrentProcessUmfdHost()
    || UmfdHostLifeTimeManager::IsCurrentThreadAddInitialFontsThread() )
  {
    goto LABEL_8;
  }
  if ( (StateEvent || !(unsigned int)UserIsUserCritSecIn())
    && KeWaitForSingleObject(*(PVOID *)(v100 + 24224), Executive, 0, 0, 0LL) >= 0
    && *(_BYTE *)(*(_QWORD *)(W32GetSessionState(v103, v102) + 96) + 24290LL) )
  {
    KeWaitForSingleObject(*(PVOID *)(v100 + 24232), Executive, 0, 0, 0LL);
LABEL_8:
    UmfdHostLifeTimeManager::EnsureUmfdHost((__int64)v13, v9, v11, v12);
    *(_QWORD *)this = *(_QWORD *)(*(_QWORD *)v7 + 1760LL);
    v15 = *(int *)a5;
    if ( (_DWORD)v15 )
    {
      v16 = *((unsigned int *)a5 + 1);
      if ( (unsigned int)v16 > 1 )
      {
        v139 = *((unsigned int *)a5 + 1);
        v140 = *(int *)a5;
        v141 = *(_QWORD *)(*(_QWORD *)v7 + 48LL);
        CurrentThread = GreGetCurrentThread(v16, v15);
        v143 = UMPDOBJ::GetThreadCurrentUMPDObj(CurrentThread) != 0LL;
        if ( v141 )
        {
          v144 = *(_DWORD *)(v141 + 40);
          v5 = 1;
        }
        else
        {
          v144 = 0;
        }
        TraceLoggingWriteUnsupportedGdiUsage(4, v144, v143, v140, v139);
        if ( (v5 & 1) != 0 )
        {
          v5 &= ~1u;
        }
      }
    }
    if ( !*(_QWORD *)this || (v17 = *(_QWORD *)(*(_QWORD *)this + 504LL)) == 0 )
    {
LABEL_34:
      v30 = *(_QWORD *)v7;
      LOBYTE(v15) = 10;
      HDEV = *(HDEV *)(*(_QWORD *)v7 + 48LL);
      v202 = HDEV;
      v32 = HmgShareLock(*(_QWORD *)(*(_QWORD *)(v30 + 976) + 296LL), v15);
      v33 = v32 + 24;
      if ( !v32 )
      {
        v33 = 0LL;
      }
      v199 = v33;
      if ( !v33 )
      {
        v34 = 0LL;
        v200 = 0LL;
        goto LABEL_38;
      }
      v29 = (*(_BYTE *)(v33 + 4) & 1) == 0;
      v34 = v33 - 24;
      v200 = v33 - 24;
      if ( v29 )
      {
        goto LABEL_38;
      }
      v145 = *(_DWORD *)v33;
      DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v33 - 24);
      v200 = 0LL;
      v34 = 0LL;
      if ( !HDEV )
      {
        HDEV = (HDEV)UserGetHDEV();
        if ( !HDEV )
        {
          v7 = v189;
          goto LABEL_38;
        }
      }
      v147 = v145 - 4;
      if ( v147 )
      {
        v148 = v147 - 1;
        if ( v148 )
        {
          if ( v148 != 1 )
          {
LABEL_213:
            v7 = v189;
            v33 = v34 + 24;
            if ( !v34 )
            {
              v33 = 0LL;
            }
            v199 = v33;
LABEL_38:
            if ( !v33 )
            {
              RFONTOBJ::vMakeInactive(this);
              *(_QWORD *)this = 0LL;
              *(_QWORD *)(*(_QWORD *)v7 + 1760LL) = 0LL;
              v47 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v191, 0);
              if ( v34 )
              {
                DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v34);
              }
              return v47;
            }
            v35 = lNormAngle((unsigned int)-*(_DWORD *)(v33 + 260));
            v36 = v189;
            v37 = v35;
            DC::QuickInitXform(*(_QWORD *)v189, (__int64)&v205, 516LL);
            if ( v37
              || (*(_BYTE *)(v205 + 32) & 1) == 0
              || *(float *)(v205 + 12) < 0.0
              || (v38 = 1, *(float *)v205 < 0.0) )
            {
              v38 = 0;
            }
            v39 = *(_DWORD **)this;
            v195 = v38;
            if ( !v39
              || (v40 = *(_QWORD *)v189,
                  v41 = *(_QWORD *)(*(_QWORD *)v189 + 976LL),
                  *(_QWORD *)(v41 + 296) != *(_QWORD *)(*(_QWORD *)v189 + 1744LL))
              || v38 != 1 && v39[162] )
            {
              *(_QWORD *)(*(_QWORD *)v189 + 1744LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v189 + 976LL) + 296LL);
              goto LABEL_65;
            }
            if ( v39[52] == *(_DWORD *)(v41 + 208) && v190 == v39[166] && a4 == (v39[21] & 6) )
            {
              if ( (*(_DWORD *)(v40 + 36) & 1) != 0 || *(_DWORD *)(v40 + 32) == 1 )
              {
                v42 = *(_QWORD *)(v40 + 1760);
                if ( (*(_DWORD *)(v42 + 12) & 0x200004) != 0 )
                {
                  v43 = 0;
                  v44 = *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v40, (_DWORD)v39) + 96) + 20372LL);
                  if ( (v44 & 2) != 0 )
                  {
                    v43 = 0x10000;
                    if ( (v44 & 0x10) != 0 )
                    {
                      v43 = 268500992;
                    }
                  }
                  v45 = *(_DWORD *)(v42 + 12);
                  if ( (v45 & 4) != 0 )
                  {
                    v29 = v43 == (v45 & 0x10010000);
                    v36 = v189;
                    if ( !v29 )
                    {
                      goto LABEL_65;
                    }
                  }
                  else
                  {
                    v138 = ((v45 ^ v43) & 0x10000) != 0;
                    v36 = v189;
                    if ( v138 )
                    {
                      goto LABEL_65;
                    }
                  }
                }
              }
              v46 = *(_QWORD *)v36;
              if ( *(float *)(*(_QWORD *)v36 + 452LL) == 0.0 || EFLOAT::bIsZero((EFLOAT *)(v46 + 456)) )
              {
                if ( (*(_DWORD *)(v46 + 252) & 1) != 0 )
                {
                  if ( !(unsigned __int8)EXFORMOBJ::bEqualExceptTranslations((__int64)&v205, *(_QWORD *)this + 172LL) )
                  {
                    goto LABEL_65;
                  }
                  *(_DWORD *)(*(_QWORD *)v36 + 252LL) &= ~1u;
                }
                v47 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v191, 1);
                if ( v34 )
                {
                  v48 = v34;
                  goto LABEL_134;
                }
                return v47;
              }
            }
LABEL_65:
            if ( ((_DWORD)v202[10] & 0x40) == 0 )
            {
              PDEVOBJ::bGetDeviceFonts(&v202);
            }
            RFONTOBJ::vMakeInactive(this);
            v49 = v199;
            v50 = (*(_BYTE *)(v199 + 273) != 0 ? 0x20 : 0) | 0x80;
            if ( !*(_BYTE *)(v199 + 274) )
            {
              v50 = *(_BYTE *)(v199 + 273) != 0 ? 0x20 : 0;
            }
            *(_DWORD *)(*(_QWORD *)v36 + 1752LL) = v50;
            v51 = *(_QWORD *)v36;
            v52 = 0LL;
            *(_QWORD *)&v208 = 0LL;
            *(_DWORD *)(v51 + 1756) = v37;
            v53 = (int)v202;
            v214 = 0LL;
            v192 = 0;
            v197 = 0LL;
            v194 = 0;
            v54 = *((_DWORD *)v202 + 10);
            if ( (v54 & 1) != 0 || (v53 = *(_DWORD *)(v49 + 4), (v53 & 2) == 0) )
            {
              v55 = 0;
              v204 = 0;
            }
            else
            {
              v55 = 2;
              v204 = 2;
            }
            v193 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v53, v54) + 96) + 20344LL);
            GreAcquireSemaphoreInternal(v193);
            v56 = KeGetCurrentThread();
            v57 = 0LL;
            if ( (unsigned __int8)KeIsAttachedProcess() )
            {
              CurrentProcess = PsGetCurrentProcess();
              ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess);
              CurrentThreadProcess = PsGetCurrentThreadProcess();
              if ( ProcessSessionId != (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess) )
              {
                goto LABEL_80;
              }
              v52 = 0LL;
            }
            ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)v56);
            if ( ThreadWin32Thread )
            {
              v57 = *ThreadWin32Thread;
            }
            if ( v57 )
            {
              v52 = (__int64 *)(v57 + 8);
            }
            if ( v52 )
            {
              v59 = *v52;
              if ( (*v52 & 0xFFFFFFFFFFFE0000uLL) != 0 && (*v52 & 0x20000) == 0 )
              {
                v160 = 37;
                for ( i = 0LL; i < 0x40; ++i )
                {
                  v162 = i;
                  if ( !_bittest64(&v59, i) )
                  {
                    v162 = v160;
                  }
                  v160 = v162;
                }
                if ( v162 > 17 )
                {
                  MicrosoftTelemetryAssertTriggeredNoArgsKM(i, v59, (unsigned int)v162);
                }
              }
              v60 = *((_BYTE *)v52 + 25);
              *((_BYTE *)v52 + 25) = v60 + 1;
              if ( !v60 )
              {
                *v52 |= 0x20000uLL;
              }
            }
LABEL_80:
            v61 = v189;
            v62 = a4;
            v63 = v200;
            memset(v215, 0, sizeof(v215));
            BuildMapperParameters(
              (struct MAPPER::PARAMETERS *)v215,
              v189,
              (*(_DWORD *)(v200 + 28) & 2) != 0,
              (v62 & 4) != 0);
            v64 = LFONTCOREOBJ::ppfeMapFont(
                    (LFONTCOREOBJ *)&v199,
                    (struct MAPPER::PARAMETERS *)v215,
                    &v192,
                    &v197,
                    &v194);
            v65 = v64;
            if ( v64 )
            {
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v189 + 976LL) + 4LL) = v194 >> 8;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v61 + 976LL) + 152LL) &= ~0x10u;
              v66 = *(_QWORD *)v64;
              v211 = (struct PFF *)v66;
              v67 = *(_DWORD *)(v66 + 52);
              if ( (v67 & 0x2000) != 0 )
              {
                goto LABEL_243;
              }
              if ( (v67 & 0x1000) != 0 )
              {
                for ( j = 0; ; j = v196 + 1 )
                {
                  v196 = j;
                  if ( j >= *(_DWORD *)(v66 + 36) )
                  {
                    *(_DWORD *)(v66 + 52) &= ~0x1000u;
                    v61 = v189;
                    goto LABEL_83;
                  }
                  v203 = 0LL;
                  v198 = 0LL;
                  v158 = j;
                  Win32FileInfo(
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v66 + 208) + 8LL * j) + 80LL),
                    (__int64)&v198,
                    (__int64)&v203);
                  v159 = *(_QWORD *)(*(_QWORD *)(v66 + 208) + 8 * v158);
                  if ( *(struct PFE **)v159 != v198 || *(_DWORD *)(v159 + 24) != (_DWORD)v203 )
                  {
                    break;
                  }
                }
                *(_DWORD *)(v66 + 52) |= 0x2000u;
                v61 = v189;
LABEL_243:
                if ( !(unsigned int)PFFOBJ::bAttemptReload(&v211) )
                {
                  goto LABEL_132;
                }
                memset_0(v216, 0, sizeof(v216));
                BuildMapperParameters(
                  (struct MAPPER::PARAMETERS *)v216,
                  v61,
                  (*(_DWORD *)(v63 + 28) & 2) != 0,
                  (v201 & 4) != 0);
                v65 = LFONTCOREOBJ::ppfeMapFont(
                        (LFONTCOREOBJ *)&v199,
                        (struct MAPPER::PARAMETERS *)v216,
                        &v192,
                        &v197,
                        &v194);
                if ( v65 )
                {
                  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v61 + 976LL) + 4LL) = v194 >> 8;
                  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v61 + 976LL) + 152LL) &= ~0x10u;
                }
              }
LABEL_83:
              if ( v65 )
              {
                v68 = v199;
                v206[0] = *((__int16 **)v65 + 4);
                DC::QuickInitXform(*(_QWORD *)v189, (__int64)v210, 516LL);
                v69 = (struct tagLOGFONTW *)(v68 + 252);
                if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v189 + 976LL) + 208LL) == 1 )
                {
                  NtoD_Win31 = bGetNtoD_Win31(&v214, v69, v206, v189, v55, &v197, 0);
                }
                else
                {
                  NtoD_Win31 = bGetNtoD(&v214, v69, (struct IFIOBJ *)v206, v189, &v197);
                }
                if ( NtoD_Win31 )
                {
                  eYX = v214.eYX;
                  if ( LODWORD(v214.eYX) )
                  {
                    LODWORD(eYX) = LODWORD(v214.eYX) ^ 0x80000000;
                    LODWORD(v214.eYX) ^= 0x80000000;
                  }
                  eYY = v214.eYY;
                  if ( LODWORD(v214.eYY) )
                  {
                    LODWORD(eYY) = LODWORD(v214.eYY) ^ 0x80000000;
                    LODWORD(v214.eYY) ^= 0x80000000;
                  }
                  if ( (*((_DWORD *)v206[0] + 12) & 0x1000000) != 0 )
                  {
                    v214.eXX = eYY;
                    v214.eXY = eYX;
                    if ( eYX != 0.0 )
                    {
                      LODWORD(v214.eXY) = LODWORD(eYX) ^ 0x80000000;
                    }
                  }
                  if ( (*((_DWORD *)v206[0] + 12) & 1) != 0 && *(int *)(v68 + 252) <= 0 )
                  {
                    v192 |= 0x8000u;
                  }
                  *(_QWORD *)&v208 = *(_QWORD *)v65;
                  v73 = v208;
                  W32GetSessionState(LODWORD(eYY), v206[0]);
                  v75 = v193;
                  ++*(_DWORD *)(v73 + 68);
                  v209 = 0;
                  if ( v75 == -2 )
                  {
                    GrepReleasePublicPFTSemaphoreEx(v74, -2);
                    v76 = v65;
                    v198 = v65;
                  }
                  else
                  {
                    v76 = v65;
                    v198 = v65;
                    if ( v75 )
                    {
                      EtwTraceGreLockReleaseSemaphore((__int64)L"PublicPFT", v75);
                      v77 = KeGetCurrentThread();
                      v78 = 0LL;
                      if ( !(unsigned __int8)KeIsAttachedProcess()
                        || (v181 = PsGetCurrentProcess(),
                            v182 = PsGetProcessSessionIdEx(v181),
                            v183 = PsGetCurrentThreadProcess(),
                            v182 == (unsigned int)PsGetProcessSessionIdEx(v183)) )
                      {
                        v79 = (__int64 *)PsGetThreadWin32Thread((__int64)v77);
                        v76 = v65;
                        v198 = v65;
                        if ( v79 )
                        {
                          v78 = *v79;
                          v198 = v65;
                        }
                        v80 = 0LL;
                        if ( v78 )
                        {
                          v80 = v78 + 8;
                        }
                        if ( v80 )
                        {
                          v29 = (*(_BYTE *)(v80 + 25))-- == 1;
                          if ( v29 )
                          {
                            *(_QWORD *)v80 &= ~0x20000uLL;
                          }
                          if ( !*(_QWORD *)v80 )
                          {
                            GrepOnAllLocksReleased();
                          }
                        }
                      }
                      else
                      {
                        v76 = v65;
                        v198 = v65;
                      }
                      GreReleaseSemaphoreExclusiveInternal(v193);
                    }
                  }
                  v81 = v76;
                  v82 = v202;
                  v83 = *(_QWORD *)(*(_QWORD *)v189 + 976LL);
                  v196 = *(_DWORD *)(v83 + 208);
                  v191 = v192;
                  v193 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v83, v75) + 96) + 20352LL);
                  GreAcquireSemaphoreInternal(v193);
                  v84 = KeGetCurrentThread();
                  v85 = 0LL;
                  if ( !(unsigned __int8)KeIsAttachedProcess()
                    || (v178 = PsGetCurrentProcess(),
                        v179 = PsGetProcessSessionIdEx(v178),
                        v180 = PsGetCurrentThreadProcess(),
                        v179 == (unsigned int)PsGetProcessSessionIdEx(v180)) )
                  {
                    v86 = (__int64 *)PsGetThreadWin32Thread((__int64)v84);
                    v87 = v81;
                    if ( v86 )
                    {
                      v85 = *v86;
                    }
                    v88 = 0LL;
                    if ( v85 )
                    {
                      v88 = (__int64 *)(v85 + 8);
                    }
                    if ( v88 )
                    {
                      v89 = *v88;
                      if ( (*v88 & 0xFFFFFFFFFFFC0000uLL) != 0 && (*v88 & 0x40000) == 0 )
                      {
                        v175 = 37;
                        for ( k = 0LL; k < 0x40; ++k )
                        {
                          v177 = k;
                          if ( !_bittest64(&v89, k) )
                          {
                            v177 = v175;
                          }
                          v175 = v177;
                        }
                        if ( v177 > 18 )
                        {
                          MicrosoftTelemetryAssertTriggeredNoArgsKM(k, v89, (unsigned int)v177);
                        }
                      }
                      v90 = *((_BYTE *)v88 + 26);
                      *((_BYTE *)v88 + 26) = v90 + 1;
                      if ( !v90 )
                      {
                        *v88 |= 0x40000uLL;
                      }
                    }
                  }
                  else
                  {
                    v87 = v198;
                  }
                  if ( ((_DWORD)v82[10] & 0x800000) != 0 )
                  {
                    v91 = (HDEV)*((_QWORD *)v82 + 439);
                    v5 |= 2u;
                  }
                  else
                  {
                    v91 = v82;
                  }
                  if ( (v5 & 2) != 0 )
                  {
                    v5 &= ~2u;
                  }
                  v92 = (_QWORD *)*((_QWORD *)v91 + 190);
                  v93 = v196;
                  v94 = v191;
                  while ( 1 )
                  {
                    if ( ((_DWORD)v82[10] & 0x800000) != 0 )
                    {
                      v95 = (HDEV)*((_QWORD *)v82 + 439);
                      v5 |= 4u;
                    }
                    else
                    {
                      v95 = v82;
                    }
                    v96 = v95 + 380;
                    if ( (v5 & 4) != 0 )
                    {
                      v5 &= ~4u;
                    }
                    if ( v92 == v96 )
                    {
                      break;
                    }
                    v203 = 0LL;
                    *(_QWORD *)this = v92 - 84;
                    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v203);
                    if ( RFONTOBJ::bMatchRealization(
                           this,
                           &v214,
                           v94,
                           0,
                           (struct EXFORMOBJ *)&v205,
                           v87,
                           v190,
                           v93,
                           v195,
                           v201) )
                    {
                      ++*(_DWORD *)(*(_QWORD *)this + 668LL);
                      v124 = *(_QWORD *)this + 672LL;
                      v125 = *(_QWORD *)v124;
                      if ( *(_QWORD *)(*(_QWORD *)v124 + 8LL) == v124 )
                      {
                        v126 = *(_QWORD **)(*(_QWORD *)this + 680LL);
                        if ( *v126 == v124 )
                        {
                          *v126 = v125;
                          *(_QWORD *)(v125 + 8) = v126;
                          v127 = (_QWORD *)(*(_QWORD *)this + 672LL);
                          if ( ((_DWORD)v82[10] & 0x800000) != 0 )
                          {
                            v82 = (HDEV)*((_QWORD *)v82 + 439);
                          }
                          v128 = v82 + 380;
                          v129 = *(_QWORD *)v128;
                          if ( *(HDEV *)(*(_QWORD *)v128 + 8LL) == v128 )
                          {
                            *v127 = v129;
                            v127[1] = v128;
                            *(_QWORD *)(v129 + 8) = v127;
                            *(_QWORD *)v128 = v127;
                            goto LABEL_178;
                          }
                        }
                      }
                      goto LABEL_192;
                    }
                    v92 = (_QWORD *)*v92;
                  }
                  if ( ((_DWORD)v82[10] & 0x800000) != 0 )
                  {
                    v104 = (HDEV)*((_QWORD *)v82 + 439);
                    v5 |= 0x10u;
                  }
                  else
                  {
                    v104 = v82;
                  }
                  if ( (v5 & 0x10) != 0 )
                  {
                    v5 &= ~0x10u;
                  }
                  for ( m = (_QWORD *)*((_QWORD *)v104 + 192); ; m = (_QWORD *)*m )
                  {
                    if ( ((_DWORD)v82[10] & 0x800000) != 0 )
                    {
                      v106 = (HDEV)*((_QWORD *)v82 + 439);
                      v5 |= 0x20u;
                    }
                    else
                    {
                      v106 = v82;
                    }
                    v107 = v106 + 384;
                    if ( (v5 & 0x20) != 0 )
                    {
                      v5 &= ~0x20u;
                    }
                    if ( m == v107 )
                    {
                      *(_QWORD *)this = 0LL;
                      SEMOBJ<18>::vUnlock(&v193, 0);
                      v108 = 0;
                      v109 = v195;
                      v110 = v199;
                      v111 = (__int64 *)v189;
                      if ( !(unsigned int)RFONTOBJ::bRealizeFont(
                                            this,
                                            v189,
                                            v202,
                                            (struct tagENUMLOGFONTEXDVW *)(v199 + 252),
                                            v87,
                                            &v214,
                                            &v197,
                                            v192,
                                            0,
                                            v190,
                                            v195,
                                            v201) )
                      {
                        v112 = 0LL;
                        v150 = 0;
                        v213 = 0;
                        v151 = v208;
                        v212 = v208;
                        v113 = *(_DWORD *)(v208 + 36);
                        if ( v113 )
                        {
                          v184 = 1;
                          v185 = 0;
                          while ( v184 )
                          {
                            v186 = *(_QWORD *)(v112 + *(_QWORD *)(v208 + 208));
                            v184 = *(_BYTE *)(v186 + 45) && !*(_QWORD *)(v186 + 48);
                            ++v185;
                            v112 += 8LL;
                            if ( v185 >= v113 )
                            {
                              if ( v184 )
                              {
                                v150 = UmfdClientSideFileViewMapper::TryMapAllFileViews((UmfdClientSideFileViewMapper *)&v212);
                              }
                              break;
                            }
                          }
                          LODWORD(v112) = 0;
                        }
                        if ( v150 == *(_DWORD *)(v151 + 36) )
                        {
                          v108 = (unsigned int)RFONTOBJ::bRealizeFont(
                                                 this,
                                                 v189,
                                                 v202,
                                                 (struct tagENUMLOGFONTEXDVW *)(v110 + 252),
                                                 v87,
                                                 &v214,
                                                 &v197,
                                                 v192,
                                                 0,
                                                 v190,
                                                 v109,
                                                 v201) != 0;
                          LODWORD(v112) = 0;
                        }
                        v152 = 0;
                        if ( v150 )
                        {
                          do
                          {
                            if ( v152 >= *(_DWORD *)(v151 + 36) )
                            {
                              break;
                            }
                            EngUnmapFontFileFD(*(_QWORD *)(*(_QWORD *)(v151 + 208) + 8LL * v152++));
                          }
                          while ( v152 < v150 );
                          LODWORD(v112) = 0;
                        }
                        if ( !v108 )
                        {
                          v187 = v189;
                          *(_QWORD *)this = 0LL;
                          *(_QWORD *)(*(_QWORD *)v187 + 1760LL) = 0LL;
                          v47 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v190, 0);
                          PFFREFOBJ::~PFFREFOBJ((void **)&v208, v188);
                          LFONTOBJ::~LFONTOBJ((LFONTOBJ *)&v199);
                          return v47;
                        }
                        v111 = (__int64 *)v189;
                      }
                      if ( *(_DWORD *)(v110 + 256) )
                      {
                        SessionState = W32GetSessionState(v113, v112);
                        SEMOBJ<17>::SEMOBJ<17>((__int64 *)&v189, *(_QWORD *)(SessionState + 96) + 4872LL);
                        v115 = 420LL;
                        v207[0] = *((__int16 **)v87 + 4);
                        v116 = *(_DWORD *)(v110 + 248);
                        if ( v116 < 0x1A4 )
                        {
                          v115 = v116;
                        }
                        v117 = (struct tagLOGFONTW *)AllocFreeTmpBuffer((unsigned int)v115);
                        v119 = v117;
                        if ( v117 )
                        {
                          memmove(v117, (const void *)(v110 + 252), v115);
                          v119->lfWidth = 0;
                          v120 = *(_QWORD *)this + 152LL;
                          DC::QuickInitXform(*v111, (__int64)&v201, 516LL);
                          if ( *(_DWORD *)(*(_QWORD *)(*v111 + 976) + 208LL) == 1 )
                          {
                            NtoD = bGetNtoD_Win31(
                                     (struct _FD_XFORM *)v120,
                                     v119,
                                     v207,
                                     (struct UDCOBJ *)v111,
                                     v204,
                                     &v197,
                                     0);
                          }
                          else
                          {
                            NtoD = bGetNtoD(
                                     (struct _FD_XFORM *)v120,
                                     v119,
                                     (struct IFIOBJ *)v207,
                                     (struct UDCOBJ *)v111,
                                     &v197);
                          }
                          if ( NtoD )
                          {
                            v122 = *(_DWORD *)(v120 + 8);
                            if ( v122 )
                            {
                              v122 ^= 0x80000000;
                              *(_DWORD *)(v120 + 8) = v122;
                            }
                            v123 = *(_DWORD *)(v120 + 12);
                            if ( v123 )
                            {
                              v123 ^= 0x80000000;
                              *(_DWORD *)(v120 + 12) = v123;
                            }
                            if ( (*((_DWORD *)v207[0] + 12) & 0x1000000) != 0 )
                            {
                              *(_DWORD *)v120 = v123;
                              *(_DWORD *)(v120 + 4) = v122;
                              if ( v122 )
                              {
                                *(_DWORD *)(v120 + 4) = v122 ^ 0x80000000;
                              }
                            }
                          }
                          else
                          {
                            *(struct _FD_XFORM *)(*(_QWORD *)this + 152LL) = v214;
                          }
                          FreeTmpBuffer((__int64)v119);
                        }
                        else
                        {
                          *(struct _FD_XFORM *)(*(_QWORD *)this + 152LL) = v214;
                        }
                        SEMOBJ<17>::vUnlock((__int64 *)&v189, v118);
                      }
                      *(_QWORD *)(*v111 + 1760) = *(_QWORD *)this;
                      *(_DWORD *)(*v111 + 252) &= ~1u;
                      v47 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v190, 1);
                      goto LABEL_179;
                    }
                    v203 = 0LL;
                    *(_QWORD *)this = m - 84;
                    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v203);
                    if ( RFONTOBJ::bMatchRealization(
                           this,
                           &v214,
                           v94,
                           0,
                           (struct EXFORMOBJ *)&v205,
                           v87,
                           v190,
                           v93,
                           v195,
                           v201) )
                    {
                      break;
                    }
                  }
                  v132 = *(_QWORD *)this + 672LL;
                  v125 = *(_QWORD *)v132;
                  if ( *(_QWORD *)(*(_QWORD *)v132 + 8LL) != v132 )
                  {
                    goto LABEL_192;
                  }
                  v133 = *(_QWORD **)(*(_QWORD *)this + 680LL);
                  if ( *v133 != v132 )
                  {
                    goto LABEL_192;
                  }
                  *v133 = v125;
                  *(_QWORD *)(v125 + 8) = v133;
                  if ( ((_DWORD)v82[10] & 0x800000) != 0 )
                  {
                    --*(_DWORD *)(*((_QWORD *)v82 + 439) + 1552LL);
                  }
                  else
                  {
                    --*((_DWORD *)v82 + 388);
                  }
                  v134 = (_QWORD *)(*(_QWORD *)this + 672LL);
                  if ( ((_DWORD)v82[10] & 0x800000) != 0 )
                  {
                    v82 = (HDEV)*((_QWORD *)v82 + 439);
                  }
                  v135 = v82 + 380;
                  v136 = *(_QWORD *)v135;
                  if ( *(HDEV *)(*(_QWORD *)v135 + 8LL) != v135 )
                  {
LABEL_192:
                    __fastfail(3u);
                  }
                  *v134 = v136;
                  v134[1] = v135;
                  *(_QWORD *)(v136 + 8) = v134;
                  *(_QWORD *)v135 = v134;
                  *(_DWORD *)(*(_QWORD *)this + 668LL) = 1;
LABEL_178:
                  SEMOBJ<18>::vUnlock(&v193, v125);
                  v130 = v189;
                  *(_QWORD *)(*(_QWORD *)v189 + 1760LL) = *(_QWORD *)this;
                  *(_DWORD *)(*(_QWORD *)v130 + 252LL) &= ~1u;
                  v47 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v190, 1);
                  PFFOBJ::vDeleteRFONTRef((void **)&v208, v131);
LABEL_179:
                  v48 = v200;
LABEL_134:
                  DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v48);
                  return v47;
                }
                v137 = v189;
                *(_QWORD *)this = 0LL;
                v97 = *(_QWORD *)v137;
LABEL_133:
                *(_QWORD *)(v97 + 1760) = 0LL;
                v47 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v191, 0);
                SEMOBJ<17>::vUnlock(&v193, v98);
                v48 = v63;
                goto LABEL_134;
              }
            }
LABEL_132:
            *(_QWORD *)this = 0LL;
            v97 = *(_QWORD *)v61;
            goto LABEL_133;
          }
          v149 = *((_QWORD *)HDEV + 181);
        }
        else
        {
          v149 = *((_QWORD *)HDEV + 180);
        }
      }
      else
      {
        v149 = *((_QWORD *)HDEV + 179);
      }
      if ( v149 )
      {
        LOBYTE(v146) = 10;
        v34 = HmgShareLock(v149, v146);
        v200 = v34;
      }
      goto LABEL_213;
    }
    v193 = *(_QWORD *)(*(_QWORD *)this + 504LL);
    GreAcquireSemaphoreInternal(v17);
    v18 = KeGetCurrentThread();
    v19 = 0LL;
    v20 = 0LL;
    if ( (unsigned __int8)KeIsAttachedProcess() )
    {
      v166 = PsGetCurrentProcess();
      v167 = PsGetProcessSessionIdEx(v166);
      v168 = PsGetCurrentThreadProcess();
      if ( v167 != (unsigned int)PsGetProcessSessionIdEx(v168) )
      {
LABEL_21:
        v24 = *(_DWORD *)(*(_QWORD *)this + 84LL);
        if ( (v24 & 8) != 0 )
        {
          *(_DWORD *)(*(_QWORD *)this + 84LL) = v24 & 0xFFFFFFF7;
          for ( n = hdevEnumerateAll(0LL); n; n = hdevEnumerateAll(n) )
          {
            v154 = *(_DWORD *)(n + 40);
            if ( (v154 & 0x2000) == 0 )
            {
              if ( (v154 & 0x8000) == 0 )
              {
                goto LABEL_233;
              }
              v155 = *(_QWORD **)(*(_QWORD *)(n + 1776) + 56LL);
              CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process();
              if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
              {
                CurrentProcessWin32Process = 0LL;
              }
              if ( v155 == CurrentProcessWin32Process )
              {
LABEL_233:
                vRemoveAllInactiveRFONTs(n);
              }
            }
          }
          SEMOBJ<5>::vUnlock(&v193);
        }
        else
        {
          v15 = v193;
          if ( v193 )
          {
            EtwTraceGreLockReleaseSemaphore((__int64)L"RFONT_Cache", v193);
            v25 = KeGetCurrentThread();
            v26 = 0LL;
            if ( !(unsigned __int8)KeIsAttachedProcess()
              || (v169 = PsGetCurrentProcess(),
                  v170 = PsGetProcessSessionIdEx(v169),
                  v171 = PsGetCurrentThreadProcess(),
                  v170 == (unsigned int)PsGetProcessSessionIdEx(v171)) )
            {
              v27 = (__int64 *)PsGetThreadWin32Thread((__int64)v25);
              if ( v27 )
              {
                v26 = *v27;
              }
              v28 = 0LL;
              if ( v26 )
              {
                v28 = v26 + 8;
              }
              if ( v28 )
              {
                v29 = (*(_BYTE *)(v28 + 13))-- == 1;
                if ( v29 )
                {
                  *(_QWORD *)v28 &= ~0x20uLL;
                }
                if ( !*(_QWORD *)v28 )
                {
                  GrepOnAllLocksReleased();
                }
              }
            }
            GreReleaseSemaphoreExclusiveInternal(v193);
          }
        }
        goto LABEL_34;
      }
      v19 = 0LL;
    }
    v21 = (__int64 *)PsGetThreadWin32Thread((__int64)v18);
    if ( v21 )
    {
      v20 = *v21;
    }
    if ( v20 )
    {
      v19 = (__int64 *)(v20 + 8);
    }
    if ( v19 )
    {
      v22 = *v19;
      if ( (*v19 & 0xFFFFFFFFFFFFFFE0uLL) != 0 && (*v19 & 0x20) == 0 )
      {
        v163 = 37;
        for ( ii = 0LL; ii < 0x40; ++ii )
        {
          v165 = ii;
          if ( !_bittest64(&v22, ii) )
          {
            v165 = v163;
          }
          v163 = v165;
        }
        if ( v165 > 5 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM(ii, v22, (unsigned int)v165);
        }
      }
      v23 = *((_BYTE *)v19 + 13);
      *((_BYTE *)v19 + 13) = v23 + 1;
      if ( !v23 )
      {
        *v19 |= 0x20uLL;
      }
    }
    goto LABEL_21;
  }
  return (unsigned int)*ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v191, 0);
}
