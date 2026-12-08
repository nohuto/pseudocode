/*
 * XREFs of GreMovePointer
 * Callers:
 *     ?ApplyRoutingStateChange@CursorApiRouter@@AEAAXAEBURoutingStateChange@1@W4RoutingStateTrigger@1@@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?MovePointerImpl@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?MovePointerImplLegacy@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?SetPointerShapeLegacy@CursorApiRouter@@AEAAXPEAU_CURSINFO@@KKK@Z
 *     GreHidePointer
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GrepAcquireLockValidate@$03@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$03P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?DwmMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@K@Z
 *     ?GdiMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@H@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     _guard_dispatch_icall
 *     EngpMovePointer
 *     IsDwmActive
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall GreMovePointer(__int64 a1, __int64 a2, int a3, int a4)
{
  int v6; // r15d
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  Gre::Base *v10; // rcx
  __int64 v11; // r13
  unsigned __int8 v12; // al
  struct _KTHREAD *CurrentThread; // r14
  __int64 v14; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 *v16; // rbx
  __int64 v17; // rdx
  char v18; // cl
  __int64 v19; // r14
  int v20; // edi
  int v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdi
  int v29; // ebx
  __int64 v30; // r12
  int v31; // ebx
  unsigned int v32; // r13d
  int v33; // r12d
  int v34; // eax
  Gre::Base *v35; // rcx
  unsigned int v36; // edx
  __int64 v37; // r15
  struct _SURFOBJ *v38; // r15
  void (__fastcall *v39)(struct _SURFOBJ *, _QWORD, _QWORD, _QWORD); // rax
  HDEV hdev; // rbx
  Gre::Base *v41; // rcx
  struct _RECTL *v42; // r9
  struct Gre::Base::SESSION_GLOBALS *v43; // rax
  __int64 v44; // rbx
  struct Gre::Base::SESSION_GLOBALS *v45; // rdi
  __int64 v46; // rdi
  Gre::Base *v47; // rcx
  struct _RECTL *v48; // r9
  LONG cy; // ecx
  void (__fastcall *v50)(struct _SURFOBJ *, _QWORD, _QWORD, _QWORD); // rax
  int v51; // r8d
  struct _GRETHREAD *v52; // rax
  bool v53; // zf
  __int64 v54; // r14
  struct _KTHREAD *v55; // rsi
  __int64 v56; // rdi
  __int64 *v57; // rax
  __int64 v58; // rax
  __int64 v59; // rdi
  _QWORD *v60; // rdx
  __int64 SessionState; // rax
  __int64 v63; // rcx
  __int64 v64; // rdx
  unsigned int v65; // r15d
  __int64 **v66; // rcx
  int v67; // edx
  __int64 *v68; // r14
  __int64 v69; // rax
  __int64 v70; // rsi
  unsigned int v71; // r15d
  __int64 v72; // rbx
  unsigned int v73; // edi
  unsigned int v74; // r12d
  int v75; // eax
  __int64 v76; // rcx
  void (__fastcall *v77)(__int64, _QWORD, _QWORD, _QWORD); // rax
  __int64 v78; // rdi
  Gre::Base *v79; // rcx
  struct _RECTL *v80; // r9
  struct Gre::Base::SESSION_GLOBALS *v81; // rax
  __int64 v82; // rdi
  struct Gre::Base::SESSION_GLOBALS *v83; // r15
  __int64 v84; // r15
  Gre::Base *v85; // rcx
  struct _RECTL *v86; // r9
  struct _SURFOBJ *v87; // r15
  signed int v88; // r8d
  void (__fastcall *v89)(struct _SURFOBJ *, _QWORD, _QWORD, _QWORD); // rax
  struct _GRETHREAD *v90; // rax
  __int64 v91; // rdi
  __int64 v92; // r9
  __int64 v93; // rbx
  int v94; // ecx
  __int64 v95; // rax
  struct _SURFOBJ *v96; // rsi
  void (__fastcall *v97)(struct _SURFOBJ *, __int64, __int64, _QWORD); // rax
  struct _GRETHREAD *v98; // rax
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  int v101; // ebx
  __int64 v102; // rax
  void (__fastcall *v103)(struct _SURFOBJ *, _QWORD, _QWORD, _QWORD); // rax
  void (__fastcall *v104)(__int64, _QWORD, _QWORD, _QWORD); // rax
  void (__fastcall *v105)(struct _SURFOBJ *, __int64, __int64, _QWORD); // rax
  unsigned __int64 v106; // rcx
  int v107; // r8d
  int v108; // eax
  int v109; // [rsp+38h] [rbp-49h]
  __int64 v110; // [rsp+40h] [rbp-41h]
  int v111; // [rsp+48h] [rbp-39h]
  __int64 v112; // [rsp+50h] [rbp-31h]
  __int64 v113; // [rsp+58h] [rbp-29h] BYREF
  struct _SURFOBJ *v114; // [rsp+60h] [rbp-21h]
  unsigned int v115; // [rsp+68h] [rbp-19h]
  __int64 v116; // [rsp+70h] [rbp-11h]
  __int64 v117; // [rsp+78h] [rbp-9h]
  __int64 v118; // [rsp+80h] [rbp-1h]
  _BYTE v119[8]; // [rsp+88h] [rbp+7h] BYREF
  __int64 v120; // [rsp+90h] [rbp+Fh]
  unsigned __int8 v121; // [rsp+E8h] [rbp+67h]
  int v122; // [rsp+F0h] [rbp+6Fh] BYREF
  int v123; // [rsp+F8h] [rbp+77h] BYREF
  int v124; // [rsp+100h] [rbp+7Fh]

  v124 = a4;
  v123 = a3;
  v122 = a2;
  v113 = a1;
  v6 = 0;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v8 = *CurrentThreadWin32Thread;
  }
  else
  {
    v8 = 0LL;
  }
  v9 = v8 + 8;
  v121 = 0;
  v10 = (Gre::Base *)-v8;
  v11 = v9 & -(__int64)(v10 != 0LL);
  v110 = v11;
  if ( v11 )
  {
    v12 = *(_BYTE *)((v9 & -(__int64)(v10 != 0LL)) + 0x158);
    *(_DWORD *)(v11 + 344) &= ~1u;
    v121 = v12;
  }
  v120 = *(_QWORD *)Gre::Base::Globals(v10) + 624LL;
  GreAcquireSemaphoreSharedInternal(v120);
  CurrentThread = KeGetCurrentThread();
  v14 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v14 = *ThreadWin32Thread;
    }
  }
  v16 = (__int64 *)((v14 + 8) & -(__int64)(v14 != 0));
  if ( v16 )
  {
    v17 = *v16;
    if ( (*v16 & 0xFFFFFFFFFFFFFFFEuLL) != 0 && (*v16 & 2) == 0 )
    {
      v106 = 0LL;
      v107 = 37;
      do
      {
        v108 = v106;
        if ( !_bittest64(&v17, v106) )
        {
          v108 = v107;
        }
        ++v106;
        v107 = v108;
      }
      while ( v106 < 0x40 );
      if ( v108 > 1 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v106, v17, (unsigned int)v108);
      }
    }
    v18 = *(_BYTE *)(((v14 + 8) & -(__int64)(v14 != 0)) + 9);
    *(_BYTE *)(((v14 + 8) & -(__int64)(v14 != 0)) + 9) = v18 + 1;
    if ( !v18 )
    {
      *v16 |= 2uLL;
    }
  }
  NEEDGRELOCK::vLock((__int64)v119, (__int64)&v113);
  v19 = *(_QWORD *)(v113 + 56);
  v118 = v19;
  GreAcquireSemaphoreInternal(v19);
  GrepAcquireLockValidate<4>();
  DrvUniformSpaceToPixelSpacePoint((__int64)&v122, (__int64)&v123);
  v20 = v123;
  v21 = v122;
  v24 = *(_QWORD *)(W32GetSessionState(v23, v22) + 96);
  *(_QWORD *)(v24 + 48) = a1;
  *(_DWORD *)(v24 + 56) = v21;
  *(_DWORD *)(v24 + 60) = v20;
  *(_DWORD *)(v24 + 64) = a4;
  v27 = *(_QWORD *)(W32GetSessionState(v24, v25) + 96);
  if ( !*(_DWORD *)(v27 + 72) )
  {
    v28 = 0LL;
    v29 = 0;
    v112 = 0LL;
    v30 = 0LL;
LABEL_14:
    v117 = v30;
    goto LABEL_15;
  }
  SessionState = W32GetSessionState(v27, v26);
  v30 = 0LL;
  v117 = 0LL;
  v63 = *(_QWORD *)(SessionState + 96);
  v29 = 1;
  v112 = 1LL;
  v28 = 1LL;
  *(_DWORD *)(v63 + 80) = 1;
  if ( *(_DWORD *)(W32GetUserSessionState(v63, v64) + 37476) )
  {
    v112 = 1LL;
    v6 = 1;
    v30 = 1LL;
    goto LABEL_14;
  }
LABEL_15:
  if ( (*(_DWORD *)(v113 + 40) & 0x20000) != 0 )
  {
    v65 = v124;
    v66 = *(__int64 ***)(v113 + 1784);
    v67 = *((_DWORD *)v66 + 4);
    v68 = *v66;
    v109 = v67;
    while ( 1 )
    {
      v69 = v68[6];
      if ( v122 < *((_DWORD *)v68 + 7) || v122 >= *((_DWORD *)v68 + 9) )
      {
        goto LABEL_102;
      }
      if ( v123 < *((_DWORD *)v68 + 8) || v123 >= *((_DWORD *)v68 + 10) )
      {
        v67 = v109;
LABEL_102:
        if ( v28 && (*(_DWORD *)(v69 + 2112) & 0x2000) == 0 )
        {
          goto LABEL_99;
        }
        v91 = *(_QWORD *)(v69 + 56);
        GreAcquireSemaphoreInternal(v91);
        GrepAcquireLockValidate<4>();
        v93 = v68[6];
        if ( *(_DWORD *)(v93 + 64) != -1 || *(_DWORD *)(v93 + 68) != -1 || (*(_DWORD *)(v93 + 40) & 0x100000) != 0 )
        {
          v94 = *(_DWORD *)(v93 + 40);
          *(_DWORD *)(v93 + 64) = -1;
          *(_DWORD *)(v93 + 68) = -1;
          if ( (v94 & 0x400) == 0 )
          {
            v95 = *(_QWORD *)(v93 + 2544);
            if ( v95 )
            {
              v96 = (struct _SURFOBJ *)(v95 + 24);
              if ( (v94 & 2) != 0 )
              {
                v97 = *(void (__fastcall **)(struct _SURFOBJ *, __int64, __int64, _QWORD))(v93 + 3416);
                if ( v97 )
                {
                  v97(v96, 0xFFFFFFFFLL, 0xFFFFFFFFLL, v65);
                }
                else
                {
                  v105 = *(void (__fastcall **)(struct _SURFOBJ *, __int64, __int64, _QWORD))(v93 + 2920);
                  if ( v105 )
                  {
                    v105(v96, 0xFFFFFFFFLL, 0xFFFFFFFFLL, 0LL);
                  }
                }
              }
              if ( (*(_DWORD *)(v93 + 40) & 4) != 0 )
              {
                EngpMovePointer(v96, -1, -1, v92, v65 & 0xF4);
              }
            }
          }
        }
        if ( v91 )
        {
          EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", v91);
          v98 = GreGetCurrentThreadCrossSessionCheck();
          if ( v98 )
          {
            v53 = (*((_BYTE *)v98 + 12))-- == 1;
            if ( v53 )
            {
              *(_QWORD *)v98 &= ~0x10uLL;
            }
            if ( !*(_QWORD *)v98 )
            {
              GrepOnAllLocksReleased();
            }
          }
          GreReleaseSemaphoreExclusiveInternal(v91);
        }
        goto LABEL_97;
      }
      if ( v28 && (*(_DWORD *)(v69 + 2112) & 0x2000) == 0 && !v30 )
      {
        goto LABEL_98;
      }
      v70 = *(_QWORD *)(v69 + 56);
      v71 = v124 | 4;
      if ( !v30 )
      {
        v71 = v124;
      }
      v115 = v71;
      GreAcquireSemaphoreInternal(v70);
      GrepAcquireLockValidate<4>();
      v72 = v68[6];
      v73 = v122 - *((_DWORD *)v68 + 7);
      v74 = v123 - *((_DWORD *)v68 + 8);
      v111 = v73;
      if ( *(_QWORD *)(v72 + 64) != __PAIR64__(v74, v73) || (*(_DWORD *)(v72 + 40) & 0x100000) != 0 )
      {
        v75 = *(_DWORD *)(v72 + 40);
        *(_DWORD *)(v72 + 64) = v73;
        *(_DWORD *)(v72 + 68) = v74;
        if ( (v75 & 0x400) == 0 )
        {
          v76 = *(_QWORD *)(v72 + 2544);
          v116 = v76;
          if ( v76 )
          {
            break;
          }
        }
      }
LABEL_89:
      if ( v70 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", v70);
        v90 = GreGetCurrentThreadCrossSessionCheck();
        if ( v90 )
        {
          v53 = (*((_BYTE *)v90 + 12))-- == 1;
          if ( v53 )
          {
            *(_QWORD *)v90 &= ~0x10uLL;
          }
          if ( !*(_QWORD *)v90 )
          {
            GrepOnAllLocksReleased();
          }
        }
        GreReleaseSemaphoreExclusiveInternal(v70);
      }
      v65 = v124;
LABEL_97:
      v28 = v112;
LABEL_98:
      v67 = v109;
LABEL_99:
      v68 = (__int64 *)*v68;
      --v67;
      v30 = v117;
      v109 = v67;
      if ( !v67 )
      {
        v19 = v118;
        goto LABEL_39;
      }
    }
    v114 = (struct _SURFOBJ *)(v76 + 24);
    if ( (v75 & 2) != 0 )
    {
      v77 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(v72 + 3416);
      if ( v77 )
      {
        v77(v76 + 24, v73, v74, v71);
LABEL_75:
        v76 = v116;
        goto LABEL_76;
      }
      v104 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(v72 + 2920);
      if ( v104 )
      {
        v104(v76 + 24, v73, v74, 0LL);
        goto LABEL_75;
      }
    }
LABEL_76:
    if ( (*(_DWORD *)(v72 + 40) & 4) != 0 )
    {
      v78 = *(_QWORD *)(v76 + 48);
      if ( IsDwmActive((Gre::Base *)v76) )
      {
        v81 = Gre::Base::Globals(v79);
        v82 = *(_QWORD *)(v78 + 56);
        v83 = v81;
        GreAcquireSemaphoreInternal(v82);
        GrepAcquireLockValidate<4>();
        v84 = *(_QWORD *)v83 + 1040LL;
        EtwTraceGreLockAcquireSemaphoreSharedStarveExclusive((__int64)L"Sprite", v84);
        GreAcquireSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(
          (void (__fastcall *)(__int64))GreAcquireSemaphoreSharedStarveExclusiveInternal,
          v84);
        if ( IsDwmActive(v85) )
        {
          DwmMovePointer(v114, v111, v74, v86, v115 & 0xF4);
          GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v84);
          if ( v82 )
          {
            GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v82);
          }
          v73 = v111;
          goto LABEL_82;
        }
        GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v84);
        if ( v82 )
        {
          GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v82);
        }
      }
      v87 = v114;
      v73 = v111;
      GdiMovePointer(v114, v111, v74, v80, 0);
      goto LABEL_83;
    }
LABEL_82:
    v87 = v114;
LABEL_83:
    if ( (*(_DWORD *)(v72 + 1808) & 0x10000) != 0 && v74 != -1 && (signed int)v73 < *(_DWORD *)(v116 + 56) )
    {
      v88 = *(_DWORD *)(v116 + 60);
      if ( (int)v74 < v88 )
      {
        v89 = *(void (__fastcall **)(struct _SURFOBJ *, _QWORD, _QWORD, _QWORD))(v72 + 2920);
        if ( v89 )
        {
          v89(v87, v73, v74 - v88, 0LL);
        }
      }
    }
    goto LABEL_89;
  }
  if ( !v29 || (*(_DWORD *)(v113 + 2112) & 0x2000) != 0 || v6 )
  {
    v31 = v122;
    v32 = v124 | 4;
    v33 = v123;
    if ( !v6 )
    {
      v32 = v124;
    }
    v124 = v122;
    if ( *(_DWORD *)(a1 + 64) == v122 && *(_DWORD *)(a1 + 68) == v123 && (*(_DWORD *)(a1 + 40) & 0x100000) == 0 )
    {
      goto LABEL_39;
    }
    v34 = *(_DWORD *)(a1 + 40);
    v35 = (Gre::Base *)(unsigned int)v122;
    v36 = v123;
    *(_DWORD *)(a1 + 64) = v122;
    *(_DWORD *)(a1 + 68) = v36;
    if ( (v34 & 0x400) != 0 )
    {
      goto LABEL_39;
    }
    v37 = *(_QWORD *)(a1 + 2544);
    if ( !v37 )
    {
      goto LABEL_39;
    }
    v38 = (struct _SURFOBJ *)(v37 + 24);
    if ( (v34 & 2) != 0 )
    {
      v39 = *(void (__fastcall **)(struct _SURFOBJ *, _QWORD, _QWORD, _QWORD))(a1 + 3416);
      if ( v39 )
      {
        v39(v38, (unsigned int)v35, v36, v32);
      }
      else
      {
        v103 = *(void (__fastcall **)(struct _SURFOBJ *, _QWORD, _QWORD, _QWORD))(a1 + 2920);
        if ( v103 )
        {
          v103(v38, (unsigned int)v35, v36, 0LL);
        }
      }
    }
    if ( (*(_DWORD *)(a1 + 40) & 4) != 0 )
    {
      hdev = v38->hdev;
      if ( IsDwmActive(v35) )
      {
        v43 = Gre::Base::Globals(v41);
        v44 = *((_QWORD *)hdev + 7);
        v45 = v43;
        GreAcquireSemaphoreInternal(v44);
        GrepAcquireLockValidate<4>();
        v46 = *(_QWORD *)v45 + 1040LL;
        EtwTraceGreLockAcquireSemaphoreSharedStarveExclusive((__int64)L"Sprite", v46);
        GreAcquireSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(
          (void (__fastcall *)(__int64))GreAcquireSemaphoreSharedStarveExclusiveInternal,
          v46);
        if ( IsDwmActive(v47) )
        {
          DwmMovePointer(v38, v124, v33, v48, v32 & 0xF4);
          GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v46);
          if ( v44 )
          {
            GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v44);
          }
          v31 = v124;
          goto LABEL_33;
        }
        GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v46);
        if ( v44 )
        {
          GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v44);
        }
      }
      v31 = v124;
      GdiMovePointer(v38, v124, v33, v42, 0);
    }
LABEL_33:
    if ( (*(_DWORD *)(a1 + 1808) & 0x10000) != 0 && v33 != -1 && v31 < v38->sizlBitmap.cx )
    {
      cy = v38->sizlBitmap.cy;
      if ( v33 < cy )
      {
        v50 = *(void (__fastcall **)(struct _SURFOBJ *, _QWORD, _QWORD, _QWORD))(a1 + 2920);
        if ( v50 )
        {
          v50(v38, (unsigned int)v31, (unsigned int)(v33 - cy), 0LL);
        }
      }
    }
LABEL_39:
    v11 = v110;
  }
  v51 = v123;
  *(_DWORD *)(v113 + 64) = v122;
  *(_DWORD *)(v113 + 68) = v51;
  if ( v19 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", v19);
    v52 = GreGetCurrentThreadCrossSessionCheck();
    if ( v52 )
    {
      v53 = (*((_BYTE *)v52 + 12))-- == 1;
      if ( v53 )
      {
        *(_QWORD *)v52 &= ~0x10uLL;
      }
      if ( !*(_QWORD *)v52 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v19);
  }
  NEEDGRELOCK::vUnlock((__int64)v119);
  if ( v11 )
  {
    *(_DWORD *)(v11 + 344) ^= ((unsigned __int8)*(_DWORD *)(v11 + 344) ^ v121) & 1;
  }
  v54 = v120;
  EtwTraceGreLockReleaseSemaphore((__int64)L"DynamicModeChange", v120);
  v55 = KeGetCurrentThread();
  v56 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (v101 = W32GetCurrentWin32kSessionId(),
        v102 = PsGetCurrentThreadProcess(),
        v101 == (unsigned int)PsGetProcessSessionIdEx(v102)) )
  {
    v57 = (__int64 *)PsGetThreadWin32Thread((__int64)v55);
    if ( v57 )
    {
      v56 = *v57;
    }
  }
  v58 = v56 + 8;
  v59 = -v56;
  v60 = (_QWORD *)(v58 & -(__int64)(v59 != 0));
  if ( v60 )
  {
    v53 = (*(_BYTE *)((v58 & -(__int64)(v59 != 0)) + 9))-- == 1;
    if ( v53 )
    {
      *v60 &= ~2uLL;
    }
    if ( !*v60 )
    {
      GrepOnAllLocksReleased();
    }
  }
  return GreReleaseSemaphoreSharedInternal(v54);
}
