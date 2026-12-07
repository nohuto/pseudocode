/*
 * XREFs of ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 * Callers:
 *     xxxEndDeferWindowPosEx
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?BltValidInit@@YAHPEAUtagSMWP@@@Z
 *     ?CombineOldNewVis@@YAHPEAUHRGN__@@00II@Z
 *     ?IsStillWindowC@@YAHPEAUHWND__@@@Z
 *     ?IsThreadDesktopComposed@@YAHPEBUtagTHREADINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SwpCalcVisRgn@@YAHPEAUtagWND@@PEAUHRGN__@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     DeleteOldRedirectionBitmap
 *     FindSpb
 *     FreeSpb
 *     GetOldRedirectionBitmap
 *     GetRedirectionBitmap
 *     GetStyleWindow
 *     GreBitBltInternal
 *     GreClientRgnDone
 *     GreHintDCWnd
 *     GreRedrawSpriteOverlapPresent
 *     GreUnlockDisplayArea
 *     HMValidateHandleNoSecure
 *     LogicalToPhysicalInPlaceRgnWorker
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PhysicalToLogicalInPlaceRgn
 *     RestoreSpb
 *     SpbCheck
 *     SpbCheckRect
 *     UnionRect
 *     UpdateSpriteArea
 *     xxxInternalInvalidate
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

__int64 __fastcall zzzBltValidBits(__int64 a1, __int64 a2)
{
  unsigned int v2; // r12d
  __int64 v3; // r15
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 *v11; // r14
  int v12; // esi
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rdi
  struct tagWND *v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // r14d
  const struct tagTHREADINFO *v22; // rax
  char v23; // bl
  unsigned int v24; // edi
  unsigned int v25; // r12d
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r13
  HRGN v31; // rdx
  int v32; // eax
  __int64 v33; // rax
  __int64 v34; // rcx
  int v35; // r14d
  __int64 v36; // rsi
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rax
  HRGN v43; // rdi
  HRGN v44; // rbx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 *v49; // rdi
  int v50; // ebx
  __int64 v51; // rdx
  Gre::Base *v52; // rcx
  __int64 v53; // rax
  HDC v54; // rbx
  __int64 v55; // rax
  int v57; // edi
  __int64 *v58; // rbx
  __int64 RedirectionBitmap; // rax
  __int64 v60; // rdx
  __int64 v61; // rcx
  int v62; // edi
  __int64 v63; // rbx
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rax
  __int64 v67; // r9
  __int64 v68; // r8
  __int64 v69; // rbx
  __int64 v70; // rax
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rbx
  __int64 v74; // rax
  __int64 v75; // r9
  __int64 v76; // r8
  int v77; // r15d
  int v78; // r12d
  int v79; // edi
  int v80; // ebx
  __int64 v81; // rax
  __int64 v82; // rdi
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rbx
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // rax
  unsigned int v89; // edi
  const struct tagWND *v90; // r15
  const struct tagWND *v91; // r8
  __int64 v92; // rax
  __int64 v93; // rdi
  __int64 v94; // rdi
  __int64 v95; // rbx
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // rax
  __int64 v99; // rdi
  __int64 v100; // rdx
  __int64 v101; // rcx
  __int64 v102; // rbx
  __int64 v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // rax
  __int64 v106; // rdi
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // rax
  __int64 v110; // rdx
  __int64 v111; // rcx
  __int64 v112; // rdi
  __int64 v113; // rbx
  __int64 v114; // rdx
  __int64 v115; // rcx
  __int64 v116; // rax
  int v117; // edi
  __int64 v118; // rbx
  int v119; // edx
  __m128i v120; // xmm0
  int v121; // ecx
  int v122; // edx
  __int64 v123; // rdi
  __int64 v124; // rdx
  __int64 v125; // rcx
  __int64 v126; // rbx
  __int64 v127; // rdx
  __int64 v128; // rcx
  __int64 v129; // rax
  unsigned int v130; // ebx
  __int64 v131; // rax
  int v132; // eax
  int v133; // r12d
  __int64 v134; // rbx
  __int64 v135; // rdx
  __int64 v136; // rcx
  __int64 v137; // rax
  unsigned int v138; // ebx
  __int64 *StyleWindow; // rax
  __int64 *v140; // rbx
  __int64 v141; // rdi
  __int64 OldRedirectionBitmap; // r15
  int v143; // r12d
  __int64 v144; // rdx
  __int64 v145; // rcx
  __int64 v146; // rdx
  __int64 v147; // rcx
  __int64 v148; // rdx
  __int64 v149; // rcx
  __int64 v150; // rax
  Gre::Base *v151; // r9
  __int64 v152; // rax
  int v153; // r12d
  int v154; // esi
  int v155; // r15d
  __int64 v156; // rdi
  __int64 v157; // rdx
  __int64 v158; // rcx
  __int64 v159; // rbx
  __int64 v160; // rdx
  __int64 v161; // rcx
  __int64 v162; // rax
  Gre::Base *v163; // rbx
  __int64 v164; // rdx
  __int64 v165; // rcx
  __int64 v166; // rax
  __int64 v167; // rax
  HRGN v168; // rdi
  HRGN v169; // rbx
  __int64 v170; // rdx
  __int64 v171; // rcx
  __int64 v172; // rax
  __int64 v173; // rax
  int v174; // eax
  __int64 v175; // rdi
  __int64 v176; // rdx
  __int64 v177; // rcx
  __int64 v178; // rbx
  __int64 v179; // rdx
  __int64 v180; // rcx
  __int64 v181; // rax
  __int64 v182; // rdi
  __int64 v183; // rdx
  __int64 v184; // rcx
  __int64 v185; // rbx
  __int64 v186; // rdx
  __int64 v187; // rcx
  __int64 v188; // rax
  __int64 v189; // rdi
  __int64 v190; // rdx
  __int64 v191; // rcx
  __int64 v192; // rbx
  __int64 v193; // rdx
  __int64 v194; // rcx
  __int64 v195; // rax
  __int64 v196; // rdx
  __int64 v197; // rcx
  __int64 v198; // rax
  int v199; // eax
  char *Spb; // rax
  __int64 v201; // rdx
  __int64 v202; // rax
  __int64 v203; // [rsp+28h] [rbp-E0h]
  int v204; // [rsp+68h] [rbp-A0h]
  int valid; // [rsp+6Ch] [rbp-9Ch]
  int v206; // [rsp+6Ch] [rbp-9Ch]
  int v207; // [rsp+70h] [rbp-98h]
  char v208; // [rsp+74h] [rbp-94h]
  int v209; // [rsp+74h] [rbp-94h]
  int v210; // [rsp+78h] [rbp-90h]
  __int64 v211; // [rsp+80h] [rbp-88h] BYREF
  int v212; // [rsp+88h] [rbp-80h]
  int v213; // [rsp+8Ch] [rbp-7Ch]
  RECT rcSrc2; // [rsp+98h] [rbp-70h] BYREF
  HDC v215; // [rsp+A8h] [rbp-60h] BYREF
  __int64 *v216; // [rsp+B0h] [rbp-58h]
  __int64 v217; // [rsp+B8h] [rbp-50h]
  __int64 v218; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v219; // [rsp+C8h] [rbp-40h]
  char v220[8]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v221; // [rsp+D8h] [rbp-30h]
  struct tagWND *v222; // [rsp+E0h] [rbp-28h]
  HRGN v223; // [rsp+E8h] [rbp-20h]
  RECT rcSrc1; // [rsp+F8h] [rbp-10h] BYREF
  tagRECT rcDst; // [rsp+108h] [rbp+0h] BYREF

  v218 = a1;
  v215 = 0LL;
  rcDst = 0LL;
  v2 = 0;
  v3 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  ++*(_DWORD *)(UserSessionState + 58088);
  v7 = W32GetUserSessionState(v6, v5);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v7 + 44480) + 48LL));
  valid = BltValidInit((struct tagSMWP *)v3, v8);
  if ( !valid )
  {
    goto LABEL_54;
  }
  v11 = 0LL;
  v12 = *(_DWORD *)(v3 + 28) - 1;
  v13 = *(_QWORD *)(v3 + 40);
  if ( v12 < 0 )
  {
    goto LABEL_54;
  }
  do
  {
    v14 = HMValidateHandleNoSecure(*(_QWORD *)v13, 1);
    v15 = v14;
    if ( v14 && *(_QWORD *)(v14 + 104) && (unsigned int)IsStillWindowC(*(HWND *)(v13 + 8), v9) )
    {
      if ( *(_QWORD *)(v13 + 112) == 2LL
        && ((*(_BYTE *)(*(_QWORD *)(v15 + 40) + 31LL) & 1) == 0 || *(_QWORD *)(v15 + 104) != GetDesktopWindow(v15)) )
      {
        *(_QWORD *)(v13 + 112) = 0LL;
      }
      if ( !v11 )
      {
        v11 = (__int64 *)v13;
      }
    }
    else
    {
      *(_QWORD *)v13 = 0LL;
      *(_DWORD *)(v13 + 32) = 6159;
    }
    v13 += 168LL;
    --v12;
  }
  while ( v12 >= 0 );
  if ( v11 )
  {
    v16 = *(struct tagWND **)(_HMObjectFromHandle(*v11) + 104);
    v222 = v16;
    v20 = *(_QWORD *)(W32GetUserSessionState(v18, v17) + 44480);
    if ( *(_QWORD *)(v20 + 40) )
    {
      SpbCheck(v20, v19);
    }
    zzzChangeStates(v16, (struct tagSMWP *)v3);
    v21 = 0;
    v210 = 0;
    v22 = PtiCurrent();
    if ( !(unsigned int)IsThreadDesktopComposed(v22) )
    {
      v117 = *(_DWORD *)(v3 + 28) - 1;
      v118 = *(_QWORD *)(v3 + 40);
      if ( v117 >= 0 )
      {
        do
        {
          if ( *(_QWORD *)v118 )
          {
            if ( (*(_DWORD *)(v118 + 32) & 8) == 0 )
            {
              _HMObjectFromHandle(*(_QWORD *)v118);
              v119 = *(_DWORD *)(v118 + 72);
              if ( v119 || *(_DWORD *)(v118 + 76) )
              {
                v121 = -*(_DWORD *)(v118 + 76);
                v122 = -v119;
                rcSrc2 = *(RECT *)(v118 + 56);
                v120 = (__m128i)rcSrc2;
                rcSrc2.right += v122;
                rcSrc2.bottom += v121;
                rcSrc2.top += v121;
                rcSrc1 = (RECT)v120;
                rcSrc2.left = v122 + _mm_cvtsi128_si32(v120);
                UnionRect(&rcDst, &rcSrc1, &rcSrc2);
                v21 = 1;
              }
            }
          }
          v118 += 168LL;
          --v117;
        }
        while ( v117 >= 0 );
        v210 = v21;
      }
    }
    v23 = *(_BYTE *)(*((_QWORD *)v16 + 5) + 31LL) & 2;
    v24 = ~((unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 134, 0, 0) >> 14) & 2;
    v207 = v24;
    zzzLockDisplayAreaAndInvalidateDCCache(
      v16,
      v23 != 0 ? 28 : 26,
      (int *)((unsigned __int64)&rcDst & -(__int64)(v21 != 0)));
    v25 = 96;
    v204 = 96;
    v28 = W32GetUserSessionState(v27, v26);
    v30 = *(_QWORD *)(v3 + 40);
    v31 = *(HRGN *)(v28 + 50824);
    LODWORD(v28) = *(_DWORD *)(v3 + 28) - 1;
    v223 = v31;
    v213 = v28;
    if ( (int)v28 >= 0 )
    {
      v32 = valid;
      v207 = v24;
      while ( 1 )
      {
        v29 = *(_QWORD *)v30;
        v206 = --v32;
        if ( *(_QWORD *)v30 )
        {
          break;
        }
LABEL_37:
        v30 += 168LL;
        if ( --v213 < 0 )
        {
          v3 = v218;
          v16 = v222;
          v21 = v210;
          goto LABEL_39;
        }
      }
      if ( (*(_DWORD *)(v30 + 32) & 8) != 0 )
      {
LABEL_36:
        v32 = v206;
        goto LABEL_37;
      }
      _HMObjectFromHandle(v29);
      v207 = v24 | 1;
      v33 = _HMObjectFromHandle(*(_QWORD *)v30);
      v35 = *(_DWORD *)(v30 + 88);
      v36 = v33;
      *(_QWORD *)&rcSrc2.left = v33;
      v208 = v35;
      if ( (*(_BYTE *)(*(_QWORD *)(v33 + 40) + 26LL) & 8) != 0 )
      {
        RedirectionBitmap = GetRedirectionBitmap(v33);
        v34 = *(_QWORD *)(v36 + 40);
        if ( !RedirectionBitmap && (*(_BYTE *)(v34 + 27) & 0x20) == 0
          || (*(_DWORD *)(v34 + 232) & 2) == 0 && (*(_DWORD *)(v30 + 156) & 7) == 0 )
        {
          goto LABEL_30;
        }
        *(_DWORD *)(v36 + 380) |= 0x4000u;
      }
      v37 = W32GetUserSessionState(v34, v31);
      if ( !(unsigned int)SwpCalcVisRgn((struct tagWND *)v36, *(HRGN *)(v37 + 50832)) )
      {
        LOBYTE(v35) = v35 | 1;
        v208 = v35;
      }
      v41 = *(_QWORD *)(W32GetUserSessionState(v39, v38) + 44480);
      if ( *(_QWORD *)(v41 + 40) )
      {
        SpbCheckRect((struct tagWND *)v36, (struct tagRECT *)(*(_QWORD *)(v36 + 40) + 88LL), 1LL);
      }
      if ( (v35 & 3) == 0 && *(_QWORD *)(*(_QWORD *)(v36 + 40) + 136LL) != 1LL )
      {
        v77 = *(_DWORD *)(v30 + 64);
        v78 = *(_DWORD *)(v30 + 56);
        if ( v77 > v78 )
        {
          v41 = *(unsigned int *)(v30 + 60);
          v212 = *(_DWORD *)(v30 + 68);
          LODWORD(v211) = v41;
          if ( v212 > (int)v41 )
          {
            v79 = *(_DWORD *)(v30 + 76);
            v80 = *(_DWORD *)(v30 + 72);
            v81 = W32GetUserSessionState(v41, v40);
            LODWORD(v203) = v212 - v79;
            GreSetRectRgn(
              *(_QWORD *)(v81 + 50840),
              (unsigned int)(v78 - v80),
              (unsigned int)(v211 - v79),
              (unsigned int)(v77 - v80),
              v203);
            v82 = *(_QWORD *)(v30 + 96);
            v85 = *(_QWORD *)(W32GetUserSessionState(v84, v83) + 50840);
            v88 = W32GetUserSessionState(v87, v86);
            if ( (unsigned int)GreCombineRgn(*(_QWORD *)(v88 + 50848), v85, v82, 1LL) >= 2 )
            {
              if ( (v204 & 0x20) != 0
                || (v123 = *(_QWORD *)(W32GetUserSessionState(v41, v40) + 50856),
                    v126 = *(_QWORD *)(W32GetUserSessionState(v125, v124) + 50848),
                    v129 = W32GetUserSessionState(v128, v127),
                    (unsigned int)GreCombineRgn(*(_QWORD *)(v129 + 50848), v126, v123, 4LL) >= 2) )
              {
                v89 = *(_DWORD *)(v30 + 72);
                if ( v89 || *(_DWORD *)(v30 + 76) )
                {
                  v130 = *(_DWORD *)(v30 + 76);
                  v131 = W32GetUserSessionState(v41, v40);
                  GreOffsetRgn(*(_QWORD *)(v131 + 50848), v89, v130);
                }
                v90 = (const struct tagWND *)v36;
                v91 = 0LL;
                while ( 1 )
                {
                  v92 = *((_QWORD *)v90 + 5);
                  v93 = *(_QWORD *)(v92 + 136);
                  if ( v93 == 1 )
                  {
                    break;
                  }
                  if ( v93 )
                  {
                    v211 = *(_QWORD *)(v92 + 136);
                    if ( v91 )
                    {
                      v132 = PhysicalToLogicalInPlaceRgn(v91, &v211);
                      v93 = v211;
                      v133 = v132;
                    }
                    else
                    {
                      v133 = 0;
                    }
                    v134 = *(_QWORD *)(W32GetUserSessionState(v41, v40) + 50848);
                    v137 = W32GetUserSessionState(v136, v135);
                    v138 = GreCombineRgn(*(_QWORD *)(v137 + 50848), v134, v93, 4LL);
                    if ( v133 )
                    {
                      GreDeleteObject(v93);
                    }
                    if ( v138 < 2 )
                    {
                      break;
                    }
                    v91 = v90;
                  }
                  v90 = (const struct tagWND *)*((_QWORD *)v90 + 13);
                  if ( !v90 || (*(_BYTE *)(*((_QWORD *)v90 + 5) + 31LL) & 2) != 0 )
                  {
                    v94 = *(_QWORD *)(v30 + 120);
                    if ( !v94
                      || (v95 = *(_QWORD *)(W32GetUserSessionState(v41, v40) + 50848),
                          v98 = W32GetUserSessionState(v97, v96),
                          (unsigned int)GreCombineRgn(*(_QWORD *)(v98 + 50848), v95, v94, 4LL) >= 2) )
                    {
                      v99 = *(_QWORD *)(W32GetUserSessionState(v41, v40) + 50832);
                      v102 = *(_QWORD *)(W32GetUserSessionState(v101, v100) + 50848);
                      v105 = W32GetUserSessionState(v104, v103);
                      if ( (unsigned int)GreCombineRgn(*(_QWORD *)(v105 + 50848), v102, v99, 1LL) > 1 )
                      {
                        goto LABEL_25;
                      }
                    }
                    break;
                  }
                }
              }
            }
          }
        }
      }
      LOBYTE(v35) = v35 | 4;
      v208 = v35;
LABEL_25:
      if ( (v35 & 4) == 0 && (*(_DWORD *)(v30 + 72) || *(_DWORD *)(v30 + 76)) )
      {
        StyleWindow = (__int64 *)GetStyleWindow(v36, 2568);
        v216 = StyleWindow;
        v140 = StyleWindow;
        if ( StyleWindow && (v217 = GetRedirectionBitmap((__int64)StyleWindow), (v141 = v217) != 0) )
        {
          if ( (__int64 *)v36 == v140 )
          {
            if ( (*(_DWORD *)(v30 + 156) & 1) != 0
              || *(_DWORD *)(v30 + 72) != *(_DWORD *)(v30 + 16) - *(_DWORD *)(v30 + 80)
              || (v41 = (unsigned int)(*(_DWORD *)(v30 + 20) - *(_DWORD *)(v30 + 84)),
                  *(_DWORD *)(v30 + 76) != (_DWORD)v41) )
            {
              OldRedirectionBitmap = GetOldRedirectionBitmap((__int64)v140, v40);
              v143 = -*(_DWORD *)(v30 + 76);
              LODWORD(v211) = *(_DWORD *)(v30 + 84);
              v212 = *(_DWORD *)(v30 + 80);
              v209 = -*(_DWORD *)(v30 + 72);
              v216 = *(__int64 **)(W32GetUserSessionState(v145, v144) + 50848);
              v217 = *(_QWORD *)(W32GetUserSessionState(v147, v146) + 44448);
              v150 = W32GetUserSessionState(v149, v148);
              if ( OldRedirectionBitmap )
              {
                v151 = *(Gre::Base **)(v150 + 44440);
              }
              else
              {
                v151 = *(Gre::Base **)(v150 + 44448);
                OldRedirectionBitmap = v141;
              }
              UpdateSpriteArea(
                v140,
                v141,
                OldRedirectionBitmap,
                v151,
                v217,
                (__int64)v216,
                (struct tagRECT *)(v30 + 56),
                v209,
                v143,
                v212,
                v211);
            }
          }
          else
          {
            v152 = v140[5];
            v153 = -*(_DWORD *)(v30 + 76);
            v154 = -*(_DWORD *)(v30 + 72);
            v35 = *(_DWORD *)(v152 + 92);
            v155 = *(_DWORD *)(v152 + 88);
            v156 = *(_QWORD *)(W32GetUserSessionState(v41, v40) + 50848);
            v159 = *(_QWORD *)(W32GetUserSessionState(v158, v157) + 44440);
            v162 = W32GetUserSessionState(v161, v160);
            UpdateSpriteArea(
              v216,
              v217,
              v217,
              *(Gre::Base **)(v162 + 44440),
              v159,
              v156,
              (struct tagRECT *)(v30 + 56),
              v154,
              v153,
              v155,
              v35);
            v36 = *(_QWORD *)&rcSrc2.left;
            LOBYTE(v35) = v208;
          }
        }
        else if ( (*(_BYTE *)(*(_QWORD *)(v36 + 40) + 26LL) & 8) == 0 )
        {
          v163 = (Gre::Base *)v215;
          if ( !v215 )
          {
            v163 = *(Gre::Base **)(*(_QWORD *)(W32GetUserSessionState(v41, v40) + 44480) + 64LL);
            v215 = (HDC)v163;
          }
          GreHintDCWnd(v163, *(_QWORD *)v36, 0LL, 0, 0);
          v166 = W32GetUserSessionState(v165, v164);
          GreSelectVisRgn((__int64)v163, *(_QWORD *)(v166 + 50848), 2LL);
          GreBitBltInternal(
            (__int64)v163,
            *(_DWORD *)(v30 + 56),
            *(_DWORD *)(v30 + 60),
            *(_DWORD *)(v30 + 64) - *(_DWORD *)(v30 + 56),
            *(_DWORD *)(v30 + 68) - *(_DWORD *)(v30 + 60),
            (__int64)v163,
            *(_DWORD *)(v30 + 56) - *(_DWORD *)(v30 + 72),
            *(_DWORD *)(v30 + 60) - *(_DWORD *)(v30 + 76),
            0xCC0020u,
            0,
            1);
          GreHintDCWnd(v163, 0LL, 0LL, 0, 0);
        }
      }
      if ( *(char *)(*(_QWORD *)(v36 + 40) + 16LL) >= 0
        || (v35 & 2) != 0
        || (v167 = W32GetUserSessionState(v41, v40),
            v168 = *(HRGN *)(v30 + 96),
            v169 = *(HRGN *)(v167 + 50832),
            v172 = W32GetUserSessionState(v171, v170),
            !CombineOldNewVis(*(_QWORD *)(v172 + 50864), v168, v169, 4LL, v35)) )
      {
        if ( *(_QWORD *)(v30 + 96) )
        {
          v42 = W32GetUserSessionState(v41, v40);
          v43 = *(HRGN *)(v30 + 96);
          v44 = *(HRGN *)(v42 + 50832);
          v47 = W32GetUserSessionState(v46, v45);
          if ( !CombineOldNewVis(*(_QWORD *)(v47 + 50864), v43, v44, 2LL, v35) )
          {
LABEL_29:
            v25 = v204;
            goto LABEL_30;
          }
        }
        else
        {
          rcSrc1 = *(RECT *)(*((_QWORD *)v222 + 5) + 88LL);
          TransformRectBetweenCoordinateSpaces((__int64)&rcSrc1, (__int64)&rcSrc1, v36, (__int64)v222);
          v198 = W32GetUserSessionState(v197, v196);
          SetRectRgnIndirect(*(_QWORD *)(v198 + 50864), (__int64)&rcSrc1);
        }
LABEL_74:
        v25 = v204;
        if ( (v35 & 4) == 0 )
        {
          v70 = W32GetUserSessionState(v48, v31);
          if ( (v204 & 0x20) != 0 )
          {
            v73 = *(_QWORD *)(v70 + 50848);
            v74 = W32GetUserSessionState(v72, v71);
            v75 = 5LL;
            v76 = 0LL;
          }
          else
          {
            v106 = *(_QWORD *)(v70 + 50856);
            v73 = *(_QWORD *)(W32GetUserSessionState(v72, v71) + 50848);
            v74 = W32GetUserSessionState(v108, v107);
            v75 = 2LL;
            v76 = v106;
          }
          GreCombineRgn(*(_QWORD *)(v74 + 50856), v73, v76, v75);
          v25 = v204 & 0xFFFFFFDF;
          v204 &= ~0x20u;
        }
        if ( (v25 & 0x20) != 0 )
        {
          if ( (v35 & 4) != 0 )
          {
            goto LABEL_31;
          }
          v112 = *(_QWORD *)(W32GetUserSessionState(v48, v31) + 50848);
        }
        else
        {
          v112 = *(_QWORD *)(W32GetUserSessionState(v48, v31) + 50856);
        }
        v113 = *(_QWORD *)(W32GetUserSessionState(v111, v110) + 50864);
        v116 = W32GetUserSessionState(v115, v114);
        if ( (unsigned int)GreCombineRgn(*(_QWORD *)(v116 + 50864), v113, v112, 4LL) > 1 )
        {
LABEL_31:
          if ( *(char *)(*(_QWORD *)(v36 + 40) + 16LL) < 0 )
          {
            v199 = *(_DWORD *)(v30 + 32);
            if ( (v199 & 0x40) == 0 && (v199 & 0x87) != 7 )
            {
              Spb = (char *)FindSpb((__int64 *)v36, (__int64)v31);
              FreeSpb(Spb, v201);
            }
          }
          v29 = *(_QWORD *)(v30 + 96);
          if ( v29 )
          {
            GreDeleteObject(v29);
            *(_QWORD *)(v30 + 96) = 0LL;
          }
          if ( (v35 & 8) != 0 )
          {
            goto LABEL_35;
          }
          if ( (v35 & 5) == 4 )
          {
            v220[0] = 0;
            v221 = 0LL;
            AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v220);
            xxxInternalInvalidate((struct tagWND *)v36, (HRGN)1, 0x485u);
            if ( v220[0] )
            {
              v109 = v221;
              v221 = 0LL;
              v220[0] = 0;
              --*(_DWORD *)(v109 + 28);
            }
          }
          v211 = *(_QWORD *)(W32GetUserSessionState(v29, v31) + 50864);
          v62 = LogicalToPhysicalInPlaceRgnWorker((const struct tagWND *)v36, &v211, 0);
          if ( (v25 & 0x40) != 0 )
          {
            if ( !v206 && !v62 )
            {
              v223 = *(HRGN *)(W32GetUserSessionState(v61, v60) + 50864);
LABEL_69:
              v25 &= ~0x40u;
              v204 = v25;
LABEL_35:
              v24 = v207;
              goto LABEL_36;
            }
            v66 = W32GetUserSessionState(v61, v60);
            v67 = 5LL;
            v68 = 0LL;
          }
          else
          {
            v63 = *(_QWORD *)(W32GetUserSessionState(v61, v60) + 50824);
            v66 = W32GetUserSessionState(v65, v64);
            v67 = 2LL;
            v68 = v63;
          }
          v69 = v211;
          GreCombineRgn(*(_QWORD *)(v66 + 50824), v211, v68, v67);
          if ( v62 )
          {
            GreDeleteObject(v69);
          }
          goto LABEL_69;
        }
LABEL_30:
        *(_DWORD *)(v36 + 380) &= ~0x4000u;
        LOBYTE(v35) = v35 | 8;
        goto LABEL_31;
      }
      v173 = W32GetUserSessionState(v41, v40);
      v174 = RestoreSpb((__int64 *)v36, *(_QWORD *)(v173 + 50864), (__int64 *)&v215);
      if ( v174 )
      {
        if ( v174 == 2 && (v204 & 0x20) == 0 )
        {
          v175 = *(_QWORD *)(W32GetUserSessionState(v48, v31) + 50864);
          v178 = *(_QWORD *)(W32GetUserSessionState(v177, v176) + 50856);
          v181 = W32GetUserSessionState(v180, v179);
          GreCombineRgn(*(_QWORD *)(v181 + 50856), v178, v175, 4LL);
        }
        if ( (v35 & 1) != 0 )
        {
          goto LABEL_156;
        }
      }
      else if ( (v35 & 1) != 0 )
      {
        goto LABEL_29;
      }
      v182 = *(_QWORD *)(W32GetUserSessionState(v48, v31) + 50832);
      v185 = *(_QWORD *)(W32GetUserSessionState(v184, v183) + 50864);
      v188 = W32GetUserSessionState(v187, v186);
      GreCombineRgn(*(_QWORD *)(v188 + 50864), v185, v182, 2LL);
LABEL_156:
      if ( (v35 & 0x20) == 0 )
      {
        v189 = *(_QWORD *)(W32GetUserSessionState(v48, v31) + 50864);
        v192 = *(_QWORD *)(W32GetUserSessionState(v191, v190) + 50848);
        v195 = W32GetUserSessionState(v194, v193);
        if ( (unsigned int)GreCombineRgn(*(_QWORD *)(v195 + 50848), v192, v189, 4LL) <= 1 )
        {
          LOBYTE(v35) = v35 | 0x20;
        }
      }
      goto LABEL_74;
    }
LABEL_39:
    if ( v21 )
    {
      v202 = W32GetUserSessionState(v29, v31);
      GreUnlockDisplayArea(*(_QWORD *)(*(_QWORD *)(v202 + 44480) + 48LL), &rcDst);
    }
    v49 = *(__int64 **)(v3 + 40);
    v50 = *(_DWORD *)(v3 + 28);
    while ( --v50 >= 0 )
    {
      v29 = *v49;
      if ( *v49 )
      {
        v31 = (HRGN)_HMObjectFromHandle(v29);
        if ( (*(_BYTE *)(*((_QWORD *)v31 + 5) + 26LL) & 8) != 0 )
        {
          DeleteOldRedirectionBitmap((__int64)v31, (__int64)v31);
        }
      }
      v49 += 21;
    }
    if ( (v25 & 0x40) == 0 )
    {
      if ( !*(_DWORD *)(v3 + 28) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 5182);
      }
      LOBYTE(v218) = 0;
      v219 = 0LL;
      AtomicExecutionCheck::Arm((AtomicExecutionCheck *)&v218);
      xxxInternalInvalidate(v16, v223, 0x85u);
      if ( (_BYTE)v218 )
      {
        --*(_DWORD *)(v219 + 28);
      }
    }
    if ( *(_DWORD *)(W32GetUserSessionState(v29, v31) + 44464) )
    {
      GreClientRgnDone(v52);
    }
    v53 = W32GetUserSessionState(v52, v51);
    GreRedrawSpriteOverlapPresent(*(_QWORD *)(*(_QWORD *)(v53 + 44480) + 48LL));
    v54 = v215;
    if ( v215 )
    {
      GreSelectVisRgn((__int64)v215, 0LL, 1LL);
      GreGetBounds((__int64)v54, 0LL, 0LL);
    }
    v2 = v207;
  }
  else
  {
LABEL_54:
    v57 = *(_DWORD *)(v3 + 28) - 1;
    if ( v57 >= 0 )
    {
      v58 = (__int64 *)(*(_QWORD *)(v3 + 40) + 96LL);
      do
      {
        v10 = *v58;
        if ( *v58 )
        {
          GreDeleteObject(v10);
          *v58 = 0LL;
        }
        v58 += 21;
        --v57;
      }
      while ( v57 >= 0 );
    }
  }
  v55 = W32GetUserSessionState(v10, v9);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v55 + 44480) + 48LL));
  zzzEndDeferWinEventNotify();
  return v2;
}
