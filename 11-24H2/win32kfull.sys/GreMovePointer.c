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
  int v22; // edx
  int v23; // ecx
  __int64 v24; // rcx
  int v25; // edx
  int v26; // edx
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
  unsigned int v64; // r15d
  __int64 **v65; // rcx
  int v66; // edx
  __int64 *v67; // r14
  __int64 v68; // rax
  __int64 v69; // rsi
  unsigned int v70; // r15d
  __int64 v71; // rbx
  unsigned int v72; // edi
  unsigned int v73; // r12d
  int v74; // eax
  __int64 v75; // rcx
  void (__fastcall *v76)(__int64, _QWORD, _QWORD, _QWORD); // rax
  __int64 v77; // rdi
  Gre::Base *v78; // rcx
  struct _RECTL *v79; // r9
  struct Gre::Base::SESSION_GLOBALS *v80; // rax
  __int64 v81; // rdi
  struct Gre::Base::SESSION_GLOBALS *v82; // r15
  __int64 v83; // r15
  Gre::Base *v84; // rcx
  struct _RECTL *v85; // r9
  struct _SURFOBJ *v86; // r15
  signed int v87; // r8d
  void (__fastcall *v88)(struct _SURFOBJ *, _QWORD, _QWORD, _QWORD); // rax
  struct _GRETHREAD *v89; // rax
  __int64 v90; // rdi
  __int64 v91; // r9
  __int64 v92; // rbx
  int v93; // ecx
  __int64 v94; // rax
  struct _SURFOBJ *v95; // rsi
  void (__fastcall *v96)(struct _SURFOBJ *, __int64, __int64, _QWORD); // rax
  struct _GRETHREAD *v97; // rax
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  int v100; // ebx
  __int64 v101; // rax
  void (__fastcall *v102)(struct _SURFOBJ *, _QWORD, _QWORD, _QWORD); // rax
  void (__fastcall *v103)(__int64, _QWORD, _QWORD, _QWORD); // rax
  void (__fastcall *v104)(struct _SURFOBJ *, __int64, __int64, _QWORD); // rax
  unsigned __int64 v105; // rcx
  int v106; // r8d
  int v107; // eax
  int v108; // [rsp+38h] [rbp-49h]
  __int64 v109; // [rsp+40h] [rbp-41h]
  int v110; // [rsp+48h] [rbp-39h]
  __int64 v111; // [rsp+50h] [rbp-31h]
  __int64 v112; // [rsp+58h] [rbp-29h] BYREF
  struct _SURFOBJ *v113; // [rsp+60h] [rbp-21h]
  unsigned int v114; // [rsp+68h] [rbp-19h]
  __int64 v115; // [rsp+70h] [rbp-11h]
  __int64 v116; // [rsp+78h] [rbp-9h]
  __int64 v117; // [rsp+80h] [rbp-1h]
  _BYTE v118[8]; // [rsp+88h] [rbp+7h] BYREF
  __int64 v119; // [rsp+90h] [rbp+Fh]
  unsigned __int8 v120; // [rsp+E8h] [rbp+67h]
  int v121; // [rsp+F0h] [rbp+6Fh] BYREF
  int v122; // [rsp+F8h] [rbp+77h] BYREF
  int v123; // [rsp+100h] [rbp+7Fh]

  v123 = a4;
  v122 = a3;
  v121 = a2;
  v112 = a1;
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
  v120 = 0;
  v10 = (Gre::Base *)-v8;
  v11 = v9 & -(__int64)(v10 != 0LL);
  v109 = v11;
  if ( v11 )
  {
    v12 = *(_BYTE *)((v9 & -(__int64)(v10 != 0LL)) + 0x158);
    *(_DWORD *)(v11 + 344) &= ~1u;
    v120 = v12;
  }
  v119 = *(_QWORD *)Gre::Base::Globals(v10) + 624LL;
  GreAcquireSemaphoreSharedInternal(v119);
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
      v105 = 0LL;
      v106 = 37;
      do
      {
        v107 = v105;
        if ( !_bittest64(&v17, v105) )
        {
          v107 = v106;
        }
        ++v105;
        v106 = v107;
      }
      while ( v105 < 0x40 );
      if ( v107 > 1 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v105, v17, (unsigned int)v107);
      }
    }
    v18 = *(_BYTE *)(((v14 + 8) & -(__int64)(v14 != 0)) + 9);
    *(_BYTE *)(((v14 + 8) & -(__int64)(v14 != 0)) + 9) = v18 + 1;
    if ( !v18 )
    {
      *v16 |= 2uLL;
    }
  }
  NEEDGRELOCK::vLock((__int64)v118, (__int64)&v112);
  v19 = *(_QWORD *)(v112 + 56);
  v117 = v19;
  GreAcquireSemaphoreInternal(v19);
  GrepAcquireLockValidate<4>();
  DrvUniformSpaceToPixelSpacePoint((__int64)&v121, (__int64)&v122);
  v20 = v122;
  v21 = v121;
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
    v111 = 0LL;
    v30 = 0LL;
LABEL_14:
    v116 = v30;
    goto LABEL_15;
  }
  SessionState = W32GetSessionState(v27, v26);
  v30 = 0LL;
  v116 = 0LL;
  v63 = *(_QWORD *)(SessionState + 96);
  v29 = 1;
  v111 = 1LL;
  v28 = 1LL;
  *(_DWORD *)(v63 + 80) = 1;
  if ( *(_DWORD *)(W32GetUserSessionState(v63) + 37476) )
  {
    v111 = 1LL;
    v6 = 1;
    v30 = 1LL;
    goto LABEL_14;
  }
LABEL_15:
  if ( (*(_DWORD *)(v112 + 40) & 0x20000) != 0 )
  {
    v64 = v123;
    v65 = *(__int64 ***)(v112 + 1784);
    v66 = *((_DWORD *)v65 + 4);
    v67 = *v65;
    v108 = v66;
    while ( 1 )
    {
      v68 = v67[6];
      if ( v121 < *((_DWORD *)v67 + 7) || v121 >= *((_DWORD *)v67 + 9) )
      {
        goto LABEL_102;
      }
      if ( v122 < *((_DWORD *)v67 + 8) || v122 >= *((_DWORD *)v67 + 10) )
      {
        v66 = v108;
LABEL_102:
        if ( v28 && (*(_DWORD *)(v68 + 2112) & 0x2000) == 0 )
        {
          goto LABEL_99;
        }
        v90 = *(_QWORD *)(v68 + 56);
        GreAcquireSemaphoreInternal(v90);
        GrepAcquireLockValidate<4>();
        v92 = v67[6];
        if ( *(_DWORD *)(v92 + 64) != -1 || *(_DWORD *)(v92 + 68) != -1 || (*(_DWORD *)(v92 + 40) & 0x100000) != 0 )
        {
          v93 = *(_DWORD *)(v92 + 40);
          *(_DWORD *)(v92 + 64) = -1;
          *(_DWORD *)(v92 + 68) = -1;
          if ( (v93 & 0x400) == 0 )
          {
            v94 = *(_QWORD *)(v92 + 2544);
            if ( v94 )
            {
              v95 = (struct _SURFOBJ *)(v94 + 24);
              if ( (v93 & 2) != 0 )
              {
                v96 = *(void (__fastcall **)(struct _SURFOBJ *, __int64, __int64, _QWORD))(v92 + 3416);
                if ( v96 )
                {
                  v96(v95, 0xFFFFFFFFLL, 0xFFFFFFFFLL, v64);
                }
                else
                {
                  v104 = *(void (__fastcall **)(struct _SURFOBJ *, __int64, __int64, _QWORD))(v92 + 2920);
                  if ( v104 )
                  {
                    v104(v95, 0xFFFFFFFFLL, 0xFFFFFFFFLL, 0LL);
                  }
                }
              }
              if ( (*(_DWORD *)(v92 + 40) & 4) != 0 )
              {
                EngpMovePointer(v95, -1, -1, v91, v64 & 0xF4);
              }
            }
          }
        }
        if ( v90 )
        {
          EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", v90);
          v97 = GreGetCurrentThreadCrossSessionCheck();
          if ( v97 )
          {
            v53 = (*((_BYTE *)v97 + 12))-- == 1;
            if ( v53 )
            {
              *(_QWORD *)v97 &= ~0x10uLL;
            }
            if ( !*(_QWORD *)v97 )
            {
              GrepOnAllLocksReleased();
            }
          }
          GreReleaseSemaphoreExclusiveInternal(v90);
        }
        goto LABEL_97;
      }
      if ( v28 && (*(_DWORD *)(v68 + 2112) & 0x2000) == 0 && !v30 )
      {
        goto LABEL_98;
      }
      v69 = *(_QWORD *)(v68 + 56);
      v70 = v123 | 4;
      if ( !v30 )
      {
        v70 = v123;
      }
      v114 = v70;
      GreAcquireSemaphoreInternal(v69);
      GrepAcquireLockValidate<4>();
      v71 = v67[6];
      v72 = v121 - *((_DWORD *)v67 + 7);
      v73 = v122 - *((_DWORD *)v67 + 8);
      v110 = v72;
      if ( *(_QWORD *)(v71 + 64) != __PAIR64__(v73, v72) || (*(_DWORD *)(v71 + 40) & 0x100000) != 0 )
      {
        v74 = *(_DWORD *)(v71 + 40);
        *(_DWORD *)(v71 + 64) = v72;
        *(_DWORD *)(v71 + 68) = v73;
        if ( (v74 & 0x400) == 0 )
        {
          v75 = *(_QWORD *)(v71 + 2544);
          v115 = v75;
          if ( v75 )
          {
            break;
          }
        }
      }
LABEL_89:
      if ( v69 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", v69);
        v89 = GreGetCurrentThreadCrossSessionCheck();
        if ( v89 )
        {
          v53 = (*((_BYTE *)v89 + 12))-- == 1;
          if ( v53 )
          {
            *(_QWORD *)v89 &= ~0x10uLL;
          }
          if ( !*(_QWORD *)v89 )
          {
            GrepOnAllLocksReleased();
          }
        }
        GreReleaseSemaphoreExclusiveInternal(v69);
      }
      v64 = v123;
LABEL_97:
      v28 = v111;
LABEL_98:
      v66 = v108;
LABEL_99:
      v67 = (__int64 *)*v67;
      --v66;
      v30 = v116;
      v108 = v66;
      if ( !v66 )
      {
        v19 = v117;
        goto LABEL_39;
      }
    }
    v113 = (struct _SURFOBJ *)(v75 + 24);
    if ( (v74 & 2) != 0 )
    {
      v76 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(v71 + 3416);
      if ( v76 )
      {
        v76(v75 + 24, v72, v73, v70);
LABEL_75:
        v75 = v115;
        goto LABEL_76;
      }
      v103 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(v71 + 2920);
      if ( v103 )
      {
        v103(v75 + 24, v72, v73, 0LL);
        goto LABEL_75;
      }
    }
LABEL_76:
    if ( (*(_DWORD *)(v71 + 40) & 4) != 0 )
    {
      v77 = *(_QWORD *)(v75 + 48);
      if ( IsDwmActive((Gre::Base *)v75) )
      {
        v80 = Gre::Base::Globals(v78);
        v81 = *(_QWORD *)(v77 + 56);
        v82 = v80;
        GreAcquireSemaphoreInternal(v81);
        GrepAcquireLockValidate<4>();
        v83 = *(_QWORD *)v82 + 1040LL;
        EtwTraceGreLockAcquireSemaphoreSharedStarveExclusive((__int64)L"Sprite", v83);
        GreAcquireSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(
          (void (__fastcall *)(__int64))GreAcquireSemaphoreSharedStarveExclusiveInternal,
          v83);
        if ( IsDwmActive(v84) )
        {
          DwmMovePointer(v113, v110, v73, v85, v114 & 0xF4);
          GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v83);
          if ( v81 )
          {
            GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v81);
          }
          v72 = v110;
          goto LABEL_82;
        }
        GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v83);
        if ( v81 )
        {
          GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v81);
        }
      }
      v86 = v113;
      v72 = v110;
      GdiMovePointer(v113, v110, v73, v79, 0);
      goto LABEL_83;
    }
LABEL_82:
    v86 = v113;
LABEL_83:
    if ( (*(_DWORD *)(v71 + 1808) & 0x10000) != 0 && v73 != -1 && (signed int)v72 < *(_DWORD *)(v115 + 56) )
    {
      v87 = *(_DWORD *)(v115 + 60);
      if ( (int)v73 < v87 )
      {
        v88 = *(void (__fastcall **)(struct _SURFOBJ *, _QWORD, _QWORD, _QWORD))(v71 + 2920);
        if ( v88 )
        {
          v88(v86, v72, v73 - v87, 0LL);
        }
      }
    }
    goto LABEL_89;
  }
  if ( !v29 || (*(_DWORD *)(v112 + 2112) & 0x2000) != 0 || v6 )
  {
    v31 = v121;
    v32 = v123 | 4;
    v33 = v122;
    if ( !v6 )
    {
      v32 = v123;
    }
    v123 = v121;
    if ( *(_DWORD *)(a1 + 64) == v121 && *(_DWORD *)(a1 + 68) == v122 && (*(_DWORD *)(a1 + 40) & 0x100000) == 0 )
    {
      goto LABEL_39;
    }
    v34 = *(_DWORD *)(a1 + 40);
    v35 = (Gre::Base *)(unsigned int)v121;
    v36 = v122;
    *(_DWORD *)(a1 + 64) = v121;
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
        v102 = *(void (__fastcall **)(struct _SURFOBJ *, _QWORD, _QWORD, _QWORD))(a1 + 2920);
        if ( v102 )
        {
          v102(v38, (unsigned int)v35, v36, 0LL);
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
          DwmMovePointer(v38, v123, v33, v48, v32 & 0xF4);
          GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v46);
          if ( v44 )
          {
            GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v44);
          }
          v31 = v123;
          goto LABEL_33;
        }
        GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v46);
        if ( v44 )
        {
          GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v44);
        }
      }
      v31 = v123;
      GdiMovePointer(v38, v123, v33, v42, 0);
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
    v11 = v109;
  }
  v51 = v122;
  *(_DWORD *)(v112 + 64) = v121;
  *(_DWORD *)(v112 + 68) = v51;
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
  NEEDGRELOCK::vUnlock((__int64)v118);
  if ( v11 )
  {
    *(_DWORD *)(v11 + 344) ^= ((unsigned __int8)*(_DWORD *)(v11 + 344) ^ v120) & 1;
  }
  v54 = v119;
  EtwTraceGreLockReleaseSemaphore((__int64)L"DynamicModeChange", v119);
  v55 = KeGetCurrentThread();
  v56 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (v100 = W32GetCurrentWin32kSessionId(),
        v101 = PsGetCurrentThreadProcess(),
        v100 == (unsigned int)PsGetProcessSessionIdEx(v101)) )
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
