/*
 * XREFs of ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 * Callers:
 *     xxxEndDeferWindowPosEx
 * Callees:
 *     ?BltValidInit@@YAHPEAUtagSMWP@@@Z
 *     ?CombineOldNewVis@@YAHPEAUHRGN__@@00II@Z
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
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

__int64 __fastcall zzzBltValidBits(__int64 a1)
{
  unsigned int v1; // r12d
  __int64 v2; // r15
  __int64 UserSessionState; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 *v9; // r14
  int v10; // esi
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rdi
  struct tagWND *v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // r14d
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct tagTHREADINFO *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  char v23; // bl
  unsigned int v24; // edi
  unsigned int v25; // r12d
  __int64 v26; // rcx
  __int64 v27; // rax
  AtomicExecutionCheck *v28; // rcx
  __int64 v29; // r13
  HRGN v30; // rdx
  int v31; // eax
  __int64 v32; // rax
  __int64 v33; // rcx
  int v34; // r14d
  __int64 v35; // rsi
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rax
  HRGN v40; // rdi
  HRGN v41; // rbx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rcx
  AtomicExecutionCheck **v45; // rdi
  int v46; // ebx
  Gre::Base *v47; // rcx
  __int64 v48; // rax
  HDC v49; // rbx
  __int64 v50; // rax
  __int64 v52; // rdx
  int v53; // edi
  __int64 *v54; // rbx
  __int64 RedirectionBitmap; // rax
  __int64 v56; // rcx
  int v57; // edi
  __int64 v58; // rbx
  __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // r9
  __int64 v62; // r8
  __int64 v63; // rbx
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rax
  HRGN v67; // rdx
  __int64 v68; // rbx
  __int64 v69; // rax
  __int64 v70; // rcx
  __int64 v71; // rbx
  __int64 v72; // rax
  __int64 v73; // r9
  __int64 v74; // r8
  int v75; // r15d
  int v76; // r12d
  int v77; // edi
  int v78; // ebx
  __int64 v79; // rax
  __int64 v80; // rdi
  __int64 v81; // rcx
  __int64 v82; // rbx
  __int64 v83; // rcx
  __int64 v84; // rax
  unsigned int v85; // edi
  const struct tagWND *v86; // r15
  const struct tagWND *v87; // r8
  __int64 v88; // rax
  __int64 v89; // rdi
  __int64 v90; // rdi
  __int64 v91; // rbx
  __int64 v92; // rcx
  __int64 v93; // rax
  __int64 v94; // rdi
  __int64 v95; // rcx
  __int64 v96; // rbx
  __int64 v97; // rcx
  __int64 v98; // rax
  __int64 v99; // rdi
  __int64 v100; // rcx
  __int64 v101; // rdx
  __int64 v102; // rcx
  __int64 CurrentThreadWin32Thread; // rbx
  __int64 v104; // rcx
  __int64 v105; // rdi
  __int64 v106; // rbx
  __int64 v107; // rcx
  __int64 v108; // rax
  int v109; // edi
  __int64 v110; // rbx
  __m128i v111; // xmm0
  int v112; // ecx
  int v113; // edx
  __int64 v114; // rdi
  __int64 v115; // rcx
  __int64 v116; // rbx
  __int64 v117; // rcx
  __int64 v118; // rax
  unsigned int v119; // ebx
  __int64 v120; // rax
  int v121; // eax
  int v122; // r12d
  __int64 v123; // rbx
  __int64 v124; // rcx
  __int64 v125; // rax
  unsigned int v126; // ebx
  __int64 *StyleWindow; // rax
  __int64 *v128; // rbx
  __int64 v129; // rdi
  __int64 OldRedirectionBitmap; // r15
  int v131; // r12d
  __int64 v132; // rcx
  __int64 v133; // rcx
  __int64 v134; // rcx
  __int64 v135; // rax
  Gre::Base *v136; // r9
  __int64 v137; // rax
  int v138; // r12d
  int v139; // esi
  int v140; // r15d
  __int64 v141; // rdi
  __int64 v142; // rcx
  __int64 v143; // rbx
  __int64 v144; // rcx
  __int64 v145; // rax
  Gre::Base *v146; // rbx
  __int64 v147; // rcx
  __int64 v148; // rax
  __int64 v149; // rax
  HRGN v150; // rdi
  HRGN v151; // rbx
  __int64 v152; // rcx
  __int64 v153; // rax
  __int64 v154; // rax
  int v155; // eax
  __int64 v156; // rdi
  __int64 v157; // rcx
  __int64 v158; // rbx
  __int64 v159; // rcx
  __int64 v160; // rax
  __int64 v161; // rdi
  __int64 v162; // rcx
  __int64 v163; // rbx
  __int64 v164; // rcx
  __int64 v165; // rax
  __int64 v166; // rdi
  __int64 v167; // rcx
  __int64 v168; // rbx
  __int64 v169; // rcx
  __int64 v170; // rax
  __int64 v171; // rcx
  __int64 v172; // rax
  int v173; // eax
  char *Spb; // rax
  __int64 v175; // rax
  __int64 v176; // [rsp+28h] [rbp-A9h]
  int v177; // [rsp+68h] [rbp-69h]
  int valid; // [rsp+6Ch] [rbp-65h]
  int v179; // [rsp+6Ch] [rbp-65h]
  int v180; // [rsp+70h] [rbp-61h]
  char v181; // [rsp+74h] [rbp-5Dh]
  int v182; // [rsp+74h] [rbp-5Dh]
  int v183; // [rsp+78h] [rbp-59h]
  __int64 v184; // [rsp+80h] [rbp-51h] BYREF
  int v185; // [rsp+88h] [rbp-49h]
  int v186; // [rsp+8Ch] [rbp-45h]
  RECT rcSrc2; // [rsp+98h] [rbp-39h] BYREF
  HDC v188; // [rsp+A8h] [rbp-29h] BYREF
  __int64 *v189; // [rsp+B0h] [rbp-21h]
  __int64 v190; // [rsp+B8h] [rbp-19h]
  struct tagWND *v191; // [rsp+C0h] [rbp-11h]
  HRGN v192; // [rsp+C8h] [rbp-9h]
  __int64 v193; // [rsp+D0h] [rbp-1h]
  RECT rcSrc1; // [rsp+D8h] [rbp+7h] BYREF
  tagRECT rcDst; // [rsp+E8h] [rbp+17h] BYREF

  v193 = a1;
  v188 = 0LL;
  rcDst = 0LL;
  v1 = 0;
  v2 = a1;
  UserSessionState = W32GetUserSessionState(a1);
  ++*(_DWORD *)(UserSessionState + 58088);
  v5 = W32GetUserSessionState(v4);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v5 + 44480) + 48LL));
  valid = BltValidInit((struct tagSMWP *)v2, v6);
  if ( !valid )
  {
    goto LABEL_54;
  }
  v9 = 0LL;
  v10 = *(_DWORD *)(v2 + 28) - 1;
  v11 = *(_QWORD *)(v2 + 40);
  if ( v10 < 0 )
  {
    goto LABEL_54;
  }
  do
  {
    LOBYTE(v7) = 1;
    v12 = HMValidateHandleNoSecure(*(_QWORD *)v11, v7);
    v13 = v12;
    if ( v12 && *(_QWORD *)(v12 + 104) && (unsigned int)IsStillWindowC(*(HWND *)(v11 + 8), v7) )
    {
      if ( *(_QWORD *)(v11 + 112) == 2LL
        && ((*(_BYTE *)(*(_QWORD *)(v13 + 40) + 31LL) & 1) == 0 || *(_QWORD *)(v13 + 104) != GetDesktopWindow(v13)) )
      {
        *(_QWORD *)(v11 + 112) = 0LL;
      }
      if ( !v9 )
      {
        v9 = (__int64 *)v11;
      }
    }
    else
    {
      *(_QWORD *)v11 = 0LL;
      *(_DWORD *)(v11 + 32) = 6159;
    }
    v11 += 168LL;
    --v10;
  }
  while ( v10 >= 0 );
  if ( v9 )
  {
    v14 = *(struct tagWND **)(_HMObjectFromHandle(*v9) + 104);
    v191 = v14;
    v16 = *(_QWORD *)(W32GetUserSessionState(v15) + 44480);
    if ( *(_QWORD *)(v16 + 40) )
    {
      SpbCheck(v16);
    }
    zzzChangeStates(v14, (struct tagSMWP *)v2);
    v17 = 0;
    v183 = 0;
    v20 = PtiCurrent(v19, v18);
    if ( !(unsigned int)IsThreadDesktopComposed(v20) )
    {
      v109 = *(_DWORD *)(v2 + 28) - 1;
      v110 = *(_QWORD *)(v2 + 40);
      if ( v109 >= 0 )
      {
        do
        {
          v22 = *(_QWORD *)v110;
          if ( *(_QWORD *)v110 )
          {
            if ( (*(_DWORD *)(v110 + 32) & 8) == 0 )
            {
              _HMObjectFromHandle(v22);
              v21 = *(unsigned int *)(v110 + 72);
              if ( *(_QWORD *)(v110 + 72) )
              {
                v112 = -*(_DWORD *)(v110 + 76);
                v113 = -(int)v21;
                rcSrc2 = *(RECT *)(v110 + 56);
                v111 = (__m128i)rcSrc2;
                rcSrc2.right += v113;
                rcSrc2.bottom += v112;
                rcSrc2.top += v112;
                rcSrc1 = (RECT)v111;
                rcSrc2.left = v113 + _mm_cvtsi128_si32(v111);
                UnionRect(&rcDst, &rcSrc1, &rcSrc2);
                v17 = 1;
              }
            }
          }
          v110 += 168LL;
          --v109;
        }
        while ( v109 >= 0 );
        v183 = v17;
      }
    }
    v23 = *(_BYTE *)(*((_QWORD *)v14 + 5) + 31LL) & 2;
    v24 = ~((unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent(v22, v21) + 134, 0, 0) >> 14) & 2;
    v180 = v24;
    zzzLockDisplayAreaAndInvalidateDCCache(
      v14,
      v23 != 0 ? 28 : 26,
      (int *)((unsigned __int64)&rcDst & -(__int64)(v17 != 0)));
    v25 = 96;
    v177 = 96;
    v27 = W32GetUserSessionState(v26);
    v29 = *(_QWORD *)(v2 + 40);
    v30 = *(HRGN *)(v27 + 50824);
    LODWORD(v27) = *(_DWORD *)(v2 + 28) - 1;
    v192 = v30;
    v186 = v27;
    if ( (int)v27 >= 0 )
    {
      v31 = valid;
      v180 = v24;
      while ( 1 )
      {
        v28 = *(AtomicExecutionCheck **)v29;
        v179 = --v31;
        if ( *(_QWORD *)v29 )
        {
          break;
        }
LABEL_37:
        v29 += 168LL;
        if ( --v186 < 0 )
        {
          v2 = v193;
          v14 = v191;
          v17 = v183;
          goto LABEL_39;
        }
      }
      if ( (*(_DWORD *)(v29 + 32) & 8) != 0 )
      {
LABEL_36:
        v31 = v179;
        goto LABEL_37;
      }
      _HMObjectFromHandle((__int64)v28);
      v180 = v24 | 1;
      v32 = _HMObjectFromHandle(*(_QWORD *)v29);
      v34 = *(_DWORD *)(v29 + 88);
      v35 = v32;
      *(_QWORD *)&rcSrc2.left = v32;
      v181 = v34;
      if ( (*(_BYTE *)(*(_QWORD *)(v32 + 40) + 26LL) & 8) != 0 )
      {
        RedirectionBitmap = GetRedirectionBitmap(v32);
        v33 = *(_QWORD *)(v35 + 40);
        if ( !RedirectionBitmap && (*(_BYTE *)(v33 + 27) & 0x20) == 0
          || (*(_DWORD *)(v33 + 232) & 2) == 0 && (*(_DWORD *)(v29 + 156) & 7) == 0 )
        {
          goto LABEL_30;
        }
        *(_DWORD *)(v35 + 380) |= 0x4000u;
      }
      v36 = W32GetUserSessionState(v33);
      if ( !(unsigned int)SwpCalcVisRgn((struct tagWND *)v35, *(HRGN *)(v36 + 50832)) )
      {
        LOBYTE(v34) = v34 | 1;
        v181 = v34;
      }
      v38 = *(_QWORD *)(W32GetUserSessionState(v37) + 44480);
      if ( *(_QWORD *)(v38 + 40) )
      {
        SpbCheckRect((struct tagWND *)v35, (struct tagRECT *)(*(_QWORD *)(v35 + 40) + 88LL), 1LL);
      }
      if ( (v34 & 3) == 0 && *(_QWORD *)(*(_QWORD *)(v35 + 40) + 136LL) != 1LL )
      {
        v75 = *(_DWORD *)(v29 + 64);
        v76 = *(_DWORD *)(v29 + 56);
        if ( v75 > v76 )
        {
          v38 = *(unsigned int *)(v29 + 60);
          v185 = *(_DWORD *)(v29 + 68);
          LODWORD(v184) = v38;
          if ( v185 > (int)v38 )
          {
            v77 = *(_DWORD *)(v29 + 76);
            v78 = *(_DWORD *)(v29 + 72);
            v79 = W32GetUserSessionState(v38);
            LODWORD(v176) = v185 - v77;
            GreSetRectRgn(
              *(_QWORD *)(v79 + 50840),
              (unsigned int)(v76 - v78),
              (unsigned int)(v184 - v77),
              (unsigned int)(v75 - v78),
              v176);
            v80 = *(_QWORD *)(v29 + 96);
            v82 = *(_QWORD *)(W32GetUserSessionState(v81) + 50840);
            v84 = W32GetUserSessionState(v83);
            if ( (unsigned int)GreCombineRgn(*(_QWORD *)(v84 + 50848), v82, v80, 1LL) >= 2 )
            {
              if ( (v177 & 0x20) != 0
                || (v114 = *(_QWORD *)(W32GetUserSessionState(v38) + 50856),
                    v116 = *(_QWORD *)(W32GetUserSessionState(v115) + 50848),
                    v118 = W32GetUserSessionState(v117),
                    (unsigned int)GreCombineRgn(*(_QWORD *)(v118 + 50848), v116, v114, 4LL) >= 2) )
              {
                v85 = *(_DWORD *)(v29 + 72);
                if ( v85 || *(_DWORD *)(v29 + 76) )
                {
                  v119 = *(_DWORD *)(v29 + 76);
                  v120 = W32GetUserSessionState(v38);
                  GreOffsetRgn(*(_QWORD *)(v120 + 50848), v85, v119);
                }
                v86 = (const struct tagWND *)v35;
                v87 = 0LL;
                while ( 1 )
                {
                  v88 = *((_QWORD *)v86 + 5);
                  v89 = *(_QWORD *)(v88 + 136);
                  if ( v89 == 1 )
                  {
                    break;
                  }
                  if ( v89 )
                  {
                    v184 = *(_QWORD *)(v88 + 136);
                    if ( v87 )
                    {
                      v121 = PhysicalToLogicalInPlaceRgn(v87, &v184);
                      v89 = v184;
                      v122 = v121;
                    }
                    else
                    {
                      v122 = 0;
                    }
                    v123 = *(_QWORD *)(W32GetUserSessionState(v38) + 50848);
                    v125 = W32GetUserSessionState(v124);
                    v126 = GreCombineRgn(*(_QWORD *)(v125 + 50848), v123, v89, 4LL);
                    if ( v122 )
                    {
                      GreDeleteObject(v89);
                    }
                    if ( v126 < 2 )
                    {
                      break;
                    }
                    v87 = v86;
                  }
                  v86 = (const struct tagWND *)*((_QWORD *)v86 + 13);
                  if ( !v86 || (*(_BYTE *)(*((_QWORD *)v86 + 5) + 31LL) & 2) != 0 )
                  {
                    v90 = *(_QWORD *)(v29 + 120);
                    if ( !v90
                      || (v91 = *(_QWORD *)(W32GetUserSessionState(v38) + 50848),
                          v93 = W32GetUserSessionState(v92),
                          (unsigned int)GreCombineRgn(*(_QWORD *)(v93 + 50848), v91, v90, 4LL) >= 2) )
                    {
                      v94 = *(_QWORD *)(W32GetUserSessionState(v38) + 50832);
                      v96 = *(_QWORD *)(W32GetUserSessionState(v95) + 50848);
                      v98 = W32GetUserSessionState(v97);
                      if ( (unsigned int)GreCombineRgn(*(_QWORD *)(v98 + 50848), v96, v94, 1LL) > 1 )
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
      LOBYTE(v34) = v34 | 4;
      v181 = v34;
LABEL_25:
      if ( (v34 & 4) == 0 && (*(_DWORD *)(v29 + 72) || *(_DWORD *)(v29 + 76)) )
      {
        StyleWindow = (__int64 *)GetStyleWindow(v35, 2568);
        v189 = StyleWindow;
        v128 = StyleWindow;
        if ( StyleWindow && (v190 = GetRedirectionBitmap((__int64)StyleWindow), (v129 = v190) != 0) )
        {
          if ( (__int64 *)v35 == v128 )
          {
            if ( (*(_DWORD *)(v29 + 156) & 1) != 0
              || *(_DWORD *)(v29 + 72) != *(_DWORD *)(v29 + 16) - *(_DWORD *)(v29 + 80)
              || (v38 = (unsigned int)(*(_DWORD *)(v29 + 20) - *(_DWORD *)(v29 + 84)),
                  *(_DWORD *)(v29 + 76) != (_DWORD)v38) )
            {
              OldRedirectionBitmap = GetOldRedirectionBitmap((__int64)v128);
              v131 = -*(_DWORD *)(v29 + 76);
              LODWORD(v184) = *(_DWORD *)(v29 + 84);
              v185 = *(_DWORD *)(v29 + 80);
              v182 = -*(_DWORD *)(v29 + 72);
              v189 = *(__int64 **)(W32GetUserSessionState(v132) + 50848);
              v190 = *(_QWORD *)(W32GetUserSessionState(v133) + 44448);
              v135 = W32GetUserSessionState(v134);
              if ( OldRedirectionBitmap )
              {
                v136 = *(Gre::Base **)(v135 + 44440);
              }
              else
              {
                v136 = *(Gre::Base **)(v135 + 44448);
                OldRedirectionBitmap = v129;
              }
              UpdateSpriteArea(
                v128,
                v129,
                OldRedirectionBitmap,
                v136,
                v190,
                (__int64)v189,
                (struct tagRECT *)(v29 + 56),
                v182,
                v131,
                v185,
                v184);
            }
          }
          else
          {
            v137 = v128[5];
            v138 = -*(_DWORD *)(v29 + 76);
            v139 = -*(_DWORD *)(v29 + 72);
            v34 = *(_DWORD *)(v137 + 92);
            v140 = *(_DWORD *)(v137 + 88);
            v141 = *(_QWORD *)(W32GetUserSessionState(v38) + 50848);
            v143 = *(_QWORD *)(W32GetUserSessionState(v142) + 44440);
            v145 = W32GetUserSessionState(v144);
            UpdateSpriteArea(
              v189,
              v190,
              v190,
              *(Gre::Base **)(v145 + 44440),
              v143,
              v141,
              (struct tagRECT *)(v29 + 56),
              v139,
              v138,
              v140,
              v34);
            v35 = *(_QWORD *)&rcSrc2.left;
            LOBYTE(v34) = v181;
          }
        }
        else if ( (*(_BYTE *)(*(_QWORD *)(v35 + 40) + 26LL) & 8) == 0 )
        {
          v146 = (Gre::Base *)v188;
          if ( !v188 )
          {
            v146 = *(Gre::Base **)(*(_QWORD *)(W32GetUserSessionState(v38) + 44480) + 64LL);
            v188 = (HDC)v146;
          }
          GreHintDCWnd(v146, *(_QWORD *)v35, 0LL, 0, 0);
          v148 = W32GetUserSessionState(v147);
          GreSelectVisRgn((__int64)v146, *(_QWORD *)(v148 + 50848), 2LL);
          GreBitBltInternal(
            (__int64)v146,
            *(_DWORD *)(v29 + 56),
            *(_DWORD *)(v29 + 60),
            *(_DWORD *)(v29 + 64) - *(_DWORD *)(v29 + 56),
            *(_DWORD *)(v29 + 68) - *(_DWORD *)(v29 + 60),
            (__int64)v146,
            *(_DWORD *)(v29 + 56) - *(_DWORD *)(v29 + 72),
            *(_DWORD *)(v29 + 60) - *(_DWORD *)(v29 + 76),
            0xCC0020u,
            0,
            1);
          GreHintDCWnd(v146, 0LL, 0LL, 0, 0);
        }
      }
      if ( *(char *)(*(_QWORD *)(v35 + 40) + 16LL) >= 0
        || (v34 & 2) != 0
        || (v149 = W32GetUserSessionState(v38),
            v150 = *(HRGN *)(v29 + 96),
            v151 = *(HRGN *)(v149 + 50832),
            v153 = W32GetUserSessionState(v152),
            !CombineOldNewVis(*(_QWORD *)(v153 + 50864), v150, v151, 4LL, v34)) )
      {
        if ( *(_QWORD *)(v29 + 96) )
        {
          v39 = W32GetUserSessionState(v38);
          v40 = *(HRGN *)(v29 + 96);
          v41 = *(HRGN *)(v39 + 50832);
          v43 = W32GetUserSessionState(v42);
          if ( !CombineOldNewVis(*(_QWORD *)(v43 + 50864), v40, v41, 2LL, v34) )
          {
LABEL_29:
            v25 = v177;
            goto LABEL_30;
          }
        }
        else
        {
          rcSrc1 = *(RECT *)(*((_QWORD *)v191 + 5) + 88LL);
          TransformRectBetweenCoordinateSpaces((__int64)&rcSrc1, (__int64)&rcSrc1, v35, (__int64)v191);
          v172 = W32GetUserSessionState(v171);
          SetRectRgnIndirect(*(_QWORD *)(v172 + 50864), (__int64)&rcSrc1);
        }
LABEL_74:
        v25 = v177;
        if ( (v34 & 4) == 0 )
        {
          v69 = W32GetUserSessionState(v44);
          if ( (v177 & 0x20) != 0 )
          {
            v71 = *(_QWORD *)(v69 + 50848);
            v72 = W32GetUserSessionState(v70);
            v73 = 5LL;
            v74 = 0LL;
          }
          else
          {
            v99 = *(_QWORD *)(v69 + 50856);
            v71 = *(_QWORD *)(W32GetUserSessionState(v70) + 50848);
            v72 = W32GetUserSessionState(v100);
            v73 = 2LL;
            v74 = v99;
          }
          GreCombineRgn(*(_QWORD *)(v72 + 50856), v71, v74, v73);
          v25 = v177 & 0xFFFFFFDF;
          v177 &= ~0x20u;
        }
        if ( (v25 & 0x20) != 0 )
        {
          if ( (v34 & 4) != 0 )
          {
            goto LABEL_31;
          }
          v105 = *(_QWORD *)(W32GetUserSessionState(v44) + 50848);
        }
        else
        {
          v105 = *(_QWORD *)(W32GetUserSessionState(v44) + 50856);
        }
        v106 = *(_QWORD *)(W32GetUserSessionState(v104) + 50864);
        v108 = W32GetUserSessionState(v107);
        if ( (unsigned int)GreCombineRgn(*(_QWORD *)(v108 + 50864), v106, v105, 4LL) > 1 )
        {
LABEL_31:
          if ( *(char *)(*(_QWORD *)(v35 + 40) + 16LL) < 0 )
          {
            v173 = *(_DWORD *)(v29 + 32);
            if ( (v173 & 0x40) == 0 && (v173 & 0x87) != 7 )
            {
              Spb = (char *)FindSpb((__int64 *)v35);
              FreeSpb(Spb);
            }
          }
          v28 = *(AtomicExecutionCheck **)(v29 + 96);
          if ( v28 )
          {
            GreDeleteObject((__int64)v28);
            *(_QWORD *)(v29 + 96) = 0LL;
          }
          if ( (v34 & 8) != 0 )
          {
            goto LABEL_35;
          }
          if ( (v34 & 5) == 4 )
          {
            AtomicExecutionCheck::EnforceConsistency(v28);
            CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v102, v101);
            ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
            xxxInternalInvalidate((struct tagWND *)v35, (HRGN)1, 0x485u);
            --*(_DWORD *)(CurrentThreadWin32Thread + 28);
          }
          v184 = *(_QWORD *)(W32GetUserSessionState(v28) + 50864);
          v57 = LogicalToPhysicalInPlaceRgnWorker((const struct tagWND *)v35, &v184, 0);
          if ( (v25 & 0x40) != 0 )
          {
            if ( !v179 && !v57 )
            {
              v192 = *(HRGN *)(W32GetUserSessionState(v56) + 50864);
LABEL_70:
              v25 &= ~0x40u;
              v177 = v25;
LABEL_35:
              v24 = v180;
              goto LABEL_36;
            }
            v60 = W32GetUserSessionState(v56);
            v61 = 5LL;
            v62 = 0LL;
          }
          else
          {
            v58 = *(_QWORD *)(W32GetUserSessionState(v56) + 50824);
            v60 = W32GetUserSessionState(v59);
            v61 = 2LL;
            v62 = v58;
          }
          v63 = v184;
          GreCombineRgn(*(_QWORD *)(v60 + 50824), v184, v62, v61);
          if ( v57 )
          {
            GreDeleteObject(v63);
          }
          goto LABEL_70;
        }
LABEL_30:
        *(_DWORD *)(v35 + 380) &= ~0x4000u;
        LOBYTE(v34) = v34 | 8;
        goto LABEL_31;
      }
      v154 = W32GetUserSessionState(v38);
      v155 = RestoreSpb((__int64 *)v35, *(_QWORD *)(v154 + 50864), (__int64 *)&v188);
      if ( v155 )
      {
        if ( v155 == 2 && (v177 & 0x20) == 0 )
        {
          v156 = *(_QWORD *)(W32GetUserSessionState(v44) + 50864);
          v158 = *(_QWORD *)(W32GetUserSessionState(v157) + 50856);
          v160 = W32GetUserSessionState(v159);
          GreCombineRgn(*(_QWORD *)(v160 + 50856), v158, v156, 4LL);
        }
        if ( (v34 & 1) != 0 )
        {
          goto LABEL_153;
        }
      }
      else if ( (v34 & 1) != 0 )
      {
        goto LABEL_29;
      }
      v161 = *(_QWORD *)(W32GetUserSessionState(v44) + 50832);
      v163 = *(_QWORD *)(W32GetUserSessionState(v162) + 50864);
      v165 = W32GetUserSessionState(v164);
      GreCombineRgn(*(_QWORD *)(v165 + 50864), v163, v161, 2LL);
LABEL_153:
      if ( (v34 & 0x20) == 0 )
      {
        v166 = *(_QWORD *)(W32GetUserSessionState(v44) + 50864);
        v168 = *(_QWORD *)(W32GetUserSessionState(v167) + 50848);
        v170 = W32GetUserSessionState(v169);
        if ( (unsigned int)GreCombineRgn(*(_QWORD *)(v170 + 50848), v168, v166, 4LL) <= 1 )
        {
          LOBYTE(v34) = v34 | 0x20;
        }
      }
      goto LABEL_74;
    }
LABEL_39:
    if ( v17 )
    {
      v175 = W32GetUserSessionState(v28);
      GreUnlockDisplayArea(*(_QWORD *)(*(_QWORD *)(v175 + 44480) + 48LL), &rcDst);
    }
    v45 = *(AtomicExecutionCheck ***)(v2 + 40);
    v46 = *(_DWORD *)(v2 + 28);
    while ( --v46 >= 0 )
    {
      v28 = *v45;
      if ( *v45 )
      {
        v52 = _HMObjectFromHandle((__int64)v28);
        if ( (*(_BYTE *)(*(_QWORD *)(v52 + 40) + 26LL) & 8) != 0 )
        {
          DeleteOldRedirectionBitmap(v52);
        }
      }
      v45 += 21;
    }
    if ( (v25 & 0x40) == 0 )
    {
      if ( !*(_DWORD *)(v2 + 28) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 5183);
      }
      AtomicExecutionCheck::EnforceConsistency(v28);
      v66 = PsGetCurrentThreadWin32Thread(v65, v64);
      v67 = v192;
      v68 = v66;
      ++*(_DWORD *)(v66 + 28);
      xxxInternalInvalidate(v14, v67, 0x85u);
      --*(_DWORD *)(v68 + 28);
    }
    if ( *(_DWORD *)(W32GetUserSessionState(v28) + 44464) )
    {
      GreClientRgnDone(v47);
    }
    v48 = W32GetUserSessionState(v47);
    GreRedrawSpriteOverlapPresent(*(_QWORD *)(*(_QWORD *)(v48 + 44480) + 48LL));
    v49 = v188;
    if ( v188 )
    {
      GreSelectVisRgn((__int64)v188, 0LL, 1LL);
      GreGetBounds((__int64)v49, 0LL, 0LL);
    }
    v1 = v180;
  }
  else
  {
LABEL_54:
    v53 = *(_DWORD *)(v2 + 28) - 1;
    if ( v53 >= 0 )
    {
      v54 = (__int64 *)(*(_QWORD *)(v2 + 40) + 96LL);
      do
      {
        v8 = *v54;
        if ( *v54 )
        {
          GreDeleteObject(v8);
          *v54 = 0LL;
        }
        v54 += 21;
        --v53;
      }
      while ( v53 >= 0 );
    }
  }
  v50 = W32GetUserSessionState(v8);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v50 + 44480) + 48LL));
  zzzEndDeferWinEventNotify();
  return v1;
}
