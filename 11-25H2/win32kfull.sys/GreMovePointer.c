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
  unsigned int v63; // r15d
  __int64 **v64; // rcx
  int v65; // edx
  __int64 *v66; // r14
  __int64 v67; // rax
  __int64 v68; // rsi
  unsigned int v69; // r15d
  __int64 v70; // rbx
  unsigned int v71; // edi
  unsigned int v72; // r12d
  int v73; // eax
  __int64 v74; // rcx
  void (__fastcall *v75)(__int64, _QWORD, _QWORD, _QWORD); // rax
  __int64 v76; // rdi
  Gre::Base *v77; // rcx
  struct _RECTL *v78; // r9
  struct Gre::Base::SESSION_GLOBALS *v79; // rax
  __int64 v80; // rdi
  struct Gre::Base::SESSION_GLOBALS *v81; // r15
  __int64 v82; // r15
  Gre::Base *v83; // rcx
  struct _RECTL *v84; // r9
  struct _SURFOBJ *v85; // r15
  signed int v86; // r8d
  void (__fastcall *v87)(struct _SURFOBJ *, _QWORD, _QWORD, _QWORD); // rax
  struct _GRETHREAD *v88; // rax
  __int64 v89; // rdi
  __int64 v90; // r9
  __int64 v91; // rbx
  int v92; // ecx
  __int64 v93; // rax
  struct _SURFOBJ *v94; // rsi
  void (__fastcall *v95)(struct _SURFOBJ *, __int64, __int64, _QWORD); // rax
  struct _GRETHREAD *v96; // rax
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  int v99; // ebx
  __int64 v100; // rax
  void (__fastcall *v101)(struct _SURFOBJ *, _QWORD, _QWORD, _QWORD); // rax
  void (__fastcall *v102)(__int64, _QWORD, _QWORD, _QWORD); // rax
  void (__fastcall *v103)(struct _SURFOBJ *, __int64, __int64, _QWORD); // rax
  unsigned __int64 v104; // rcx
  int v105; // r8d
  int v106; // eax
  int v107; // [rsp+38h] [rbp-49h]
  __int64 v108; // [rsp+40h] [rbp-41h]
  int v109; // [rsp+48h] [rbp-39h]
  __int64 v110; // [rsp+50h] [rbp-31h]
  __int64 v111; // [rsp+58h] [rbp-29h] BYREF
  struct _SURFOBJ *v112; // [rsp+60h] [rbp-21h]
  unsigned int v113; // [rsp+68h] [rbp-19h]
  __int64 v114; // [rsp+70h] [rbp-11h]
  __int64 v115; // [rsp+78h] [rbp-9h]
  __int64 v116; // [rsp+80h] [rbp-1h]
  _BYTE v117[8]; // [rsp+88h] [rbp+7h] BYREF
  __int64 v118; // [rsp+90h] [rbp+Fh]
  unsigned __int8 v119; // [rsp+E8h] [rbp+67h]
  int v120; // [rsp+F0h] [rbp+6Fh] BYREF
  int v121; // [rsp+F8h] [rbp+77h] BYREF
  int v122; // [rsp+100h] [rbp+7Fh]

  v122 = a4;
  v121 = a3;
  v120 = a2;
  v111 = a1;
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
  v119 = 0;
  v10 = (Gre::Base *)-v8;
  v11 = v9 & -(__int64)(v10 != 0LL);
  v108 = v11;
  if ( v11 )
  {
    v12 = *(_BYTE *)((v9 & -(__int64)(v10 != 0LL)) + 0x158);
    *(_DWORD *)(v11 + 344) &= ~1u;
    v119 = v12;
  }
  v118 = *(_QWORD *)Gre::Base::Globals(v10) + 624LL;
  GreAcquireSemaphoreSharedInternal(v118);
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
      v104 = 0LL;
      v105 = 37;
      do
      {
        v106 = v104;
        if ( !_bittest64(&v17, v104) )
        {
          v106 = v105;
        }
        ++v104;
        v105 = v106;
      }
      while ( v104 < 0x40 );
      if ( v106 > 1 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v104, v17, (unsigned int)v106);
      }
    }
    v18 = *(_BYTE *)(((v14 + 8) & -(__int64)(v14 != 0)) + 9);
    *(_BYTE *)(((v14 + 8) & -(__int64)(v14 != 0)) + 9) = v18 + 1;
    if ( !v18 )
    {
      *v16 |= 2uLL;
    }
  }
  NEEDGRELOCK::vLock((__int64)v117, (__int64)&v111);
  v19 = *(_QWORD *)(v111 + 56);
  v116 = v19;
  GreAcquireSemaphoreInternal(v19);
  GrepAcquireLockValidate<4>();
  DrvUniformSpaceToPixelSpacePoint((__int64)&v120, (__int64)&v121);
  v20 = v121;
  v21 = v120;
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
    v110 = 0LL;
    v30 = 0LL;
LABEL_14:
    v115 = v30;
    goto LABEL_15;
  }
  SessionState = W32GetSessionState(v27, v26);
  v30 = 0LL;
  v115 = 0LL;
  v29 = 1;
  v110 = 1LL;
  v28 = 1LL;
  *(_DWORD *)(*(_QWORD *)(SessionState + 96) + 80LL) = 1;
  if ( *(_DWORD *)(W32GetUserSessionState() + 37476) )
  {
    v110 = 1LL;
    v6 = 1;
    v30 = 1LL;
    goto LABEL_14;
  }
LABEL_15:
  if ( (*(_DWORD *)(v111 + 40) & 0x20000) != 0 )
  {
    v63 = v122;
    v64 = *(__int64 ***)(v111 + 1784);
    v65 = *((_DWORD *)v64 + 4);
    v66 = *v64;
    v107 = v65;
    while ( 1 )
    {
      v67 = v66[6];
      if ( v120 < *((_DWORD *)v66 + 7) || v120 >= *((_DWORD *)v66 + 9) )
      {
        goto LABEL_102;
      }
      if ( v121 < *((_DWORD *)v66 + 8) || v121 >= *((_DWORD *)v66 + 10) )
      {
        v65 = v107;
LABEL_102:
        if ( v28 && (*(_DWORD *)(v67 + 2112) & 0x2000) == 0 )
        {
          goto LABEL_99;
        }
        v89 = *(_QWORD *)(v67 + 56);
        GreAcquireSemaphoreInternal(v89);
        GrepAcquireLockValidate<4>();
        v91 = v66[6];
        if ( *(_DWORD *)(v91 + 64) != -1 || *(_DWORD *)(v91 + 68) != -1 || (*(_DWORD *)(v91 + 40) & 0x100000) != 0 )
        {
          v92 = *(_DWORD *)(v91 + 40);
          *(_DWORD *)(v91 + 64) = -1;
          *(_DWORD *)(v91 + 68) = -1;
          if ( (v92 & 0x400) == 0 )
          {
            v93 = *(_QWORD *)(v91 + 2544);
            if ( v93 )
            {
              v94 = (struct _SURFOBJ *)(v93 + 24);
              if ( (v92 & 2) != 0 )
              {
                v95 = *(void (__fastcall **)(struct _SURFOBJ *, __int64, __int64, _QWORD))(v91 + 3416);
                if ( v95 )
                {
                  v95(v94, 0xFFFFFFFFLL, 0xFFFFFFFFLL, v63);
                }
                else
                {
                  v103 = *(void (__fastcall **)(struct _SURFOBJ *, __int64, __int64, _QWORD))(v91 + 2920);
                  if ( v103 )
                  {
                    v103(v94, 0xFFFFFFFFLL, 0xFFFFFFFFLL, 0LL);
                  }
                }
              }
              if ( (*(_DWORD *)(v91 + 40) & 4) != 0 )
              {
                EngpMovePointer(v94, -1, -1, v90, v63 & 0xF4);
              }
            }
          }
        }
        if ( v89 )
        {
          EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", v89);
          v96 = GreGetCurrentThreadCrossSessionCheck();
          if ( v96 )
          {
            v53 = (*((_BYTE *)v96 + 12))-- == 1;
            if ( v53 )
            {
              *(_QWORD *)v96 &= ~0x10uLL;
            }
            if ( !*(_QWORD *)v96 )
            {
              GrepOnAllLocksReleased();
            }
          }
          GreReleaseSemaphoreExclusiveInternal(v89);
        }
        goto LABEL_97;
      }
      if ( v28 && (*(_DWORD *)(v67 + 2112) & 0x2000) == 0 && !v30 )
      {
        goto LABEL_98;
      }
      v68 = *(_QWORD *)(v67 + 56);
      v69 = v122 | 4;
      if ( !v30 )
      {
        v69 = v122;
      }
      v113 = v69;
      GreAcquireSemaphoreInternal(v68);
      GrepAcquireLockValidate<4>();
      v70 = v66[6];
      v71 = v120 - *((_DWORD *)v66 + 7);
      v72 = v121 - *((_DWORD *)v66 + 8);
      v109 = v71;
      if ( *(_QWORD *)(v70 + 64) != __PAIR64__(v72, v71) || (*(_DWORD *)(v70 + 40) & 0x100000) != 0 )
      {
        v73 = *(_DWORD *)(v70 + 40);
        *(_DWORD *)(v70 + 64) = v71;
        *(_DWORD *)(v70 + 68) = v72;
        if ( (v73 & 0x400) == 0 )
        {
          v74 = *(_QWORD *)(v70 + 2544);
          v114 = v74;
          if ( v74 )
          {
            break;
          }
        }
      }
LABEL_89:
      if ( v68 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", v68);
        v88 = GreGetCurrentThreadCrossSessionCheck();
        if ( v88 )
        {
          v53 = (*((_BYTE *)v88 + 12))-- == 1;
          if ( v53 )
          {
            *(_QWORD *)v88 &= ~0x10uLL;
          }
          if ( !*(_QWORD *)v88 )
          {
            GrepOnAllLocksReleased();
          }
        }
        GreReleaseSemaphoreExclusiveInternal(v68);
      }
      v63 = v122;
LABEL_97:
      v28 = v110;
LABEL_98:
      v65 = v107;
LABEL_99:
      v66 = (__int64 *)*v66;
      --v65;
      v30 = v115;
      v107 = v65;
      if ( !v65 )
      {
        v19 = v116;
        goto LABEL_39;
      }
    }
    v112 = (struct _SURFOBJ *)(v74 + 24);
    if ( (v73 & 2) != 0 )
    {
      v75 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(v70 + 3416);
      if ( v75 )
      {
        v75(v74 + 24, v71, v72, v69);
LABEL_75:
        v74 = v114;
        goto LABEL_76;
      }
      v102 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(v70 + 2920);
      if ( v102 )
      {
        v102(v74 + 24, v71, v72, 0LL);
        goto LABEL_75;
      }
    }
LABEL_76:
    if ( (*(_DWORD *)(v70 + 40) & 4) != 0 )
    {
      v76 = *(_QWORD *)(v74 + 48);
      if ( IsDwmActive((Gre::Base *)v74) )
      {
        v79 = Gre::Base::Globals(v77);
        v80 = *(_QWORD *)(v76 + 56);
        v81 = v79;
        GreAcquireSemaphoreInternal(v80);
        GrepAcquireLockValidate<4>();
        v82 = *(_QWORD *)v81 + 1040LL;
        EtwTraceGreLockAcquireSemaphoreSharedStarveExclusive((__int64)L"Sprite", v82);
        GreAcquireSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(
          (void (__fastcall *)(__int64))GreAcquireSemaphoreSharedStarveExclusiveInternal,
          v82);
        if ( IsDwmActive(v83) )
        {
          DwmMovePointer(v112, v109, v72, v84, v113 & 0xF4);
          GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v82);
          if ( v80 )
          {
            GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v80);
          }
          v71 = v109;
          goto LABEL_82;
        }
        GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v82);
        if ( v80 )
        {
          GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v80);
        }
      }
      v85 = v112;
      v71 = v109;
      GdiMovePointer(v112, v109, v72, v78, 0);
      goto LABEL_83;
    }
LABEL_82:
    v85 = v112;
LABEL_83:
    if ( (*(_DWORD *)(v70 + 1808) & 0x10000) != 0 && v72 != -1 && (signed int)v71 < *(_DWORD *)(v114 + 56) )
    {
      v86 = *(_DWORD *)(v114 + 60);
      if ( (int)v72 < v86 )
      {
        v87 = *(void (__fastcall **)(struct _SURFOBJ *, _QWORD, _QWORD, _QWORD))(v70 + 2920);
        if ( v87 )
        {
          v87(v85, v71, v72 - v86, 0LL);
        }
      }
    }
    goto LABEL_89;
  }
  if ( !v29 || (*(_DWORD *)(v111 + 2112) & 0x2000) != 0 || v6 )
  {
    v31 = v120;
    v32 = v122 | 4;
    v33 = v121;
    if ( !v6 )
    {
      v32 = v122;
    }
    v122 = v120;
    if ( *(_DWORD *)(a1 + 64) == v120 && *(_DWORD *)(a1 + 68) == v121 && (*(_DWORD *)(a1 + 40) & 0x100000) == 0 )
    {
      goto LABEL_39;
    }
    v34 = *(_DWORD *)(a1 + 40);
    v35 = (Gre::Base *)(unsigned int)v120;
    v36 = v121;
    *(_DWORD *)(a1 + 64) = v120;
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
        v101 = *(void (__fastcall **)(struct _SURFOBJ *, _QWORD, _QWORD, _QWORD))(a1 + 2920);
        if ( v101 )
        {
          v101(v38, (unsigned int)v35, v36, 0LL);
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
          DwmMovePointer(v38, v122, v33, v48, v32 & 0xF4);
          GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v46);
          if ( v44 )
          {
            GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v44);
          }
          v31 = v122;
          goto LABEL_33;
        }
        GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v46);
        if ( v44 )
        {
          GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v44);
        }
      }
      v31 = v122;
      GdiMovePointer(v38, v122, v33, v42, 0);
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
    v11 = v108;
  }
  v51 = v121;
  *(_DWORD *)(v111 + 64) = v120;
  *(_DWORD *)(v111 + 68) = v51;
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
  NEEDGRELOCK::vUnlock((__int64)v117);
  if ( v11 )
  {
    *(_DWORD *)(v11 + 344) ^= ((unsigned __int8)*(_DWORD *)(v11 + 344) ^ v119) & 1;
  }
  v54 = v118;
  EtwTraceGreLockReleaseSemaphore((__int64)L"DynamicModeChange", v118);
  v55 = KeGetCurrentThread();
  v56 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (v99 = W32GetCurrentWin32kSessionId(),
        v100 = PsGetCurrentThreadProcess(),
        v99 == (unsigned int)PsGetProcessSessionIdEx(v100)) )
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
