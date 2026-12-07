/*
 * XREFs of ?bLock@DEVLOCKOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 * Callers:
 *     GreGetClipBox
 * Callees:
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GrepAcquireLockValidate@$0O@@@YAXXZ
 *     ??$GreReleaseSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$02$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bCompute@DC@@QEAAHXZ
 *     ?bDpiScaledSurface@DC@@QEBAHXZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     _guard_dispatch_icall
 *     EngAcquireSemaphoreShared
 *     McTemplateK0pz_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall DEVLOCKOBJ::bLock(DEVLOCKOBJ *this, _ERESOURCE ***a2, __int64 a3, __int64 a4)
{
  int v4; // r12d
  int v6; // ebx
  _ERESOURCE *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  int (*v11)(void); // rax
  __int64 v12; // rdx
  __int64 v13; // r9
  void (__fastcall *v14)(DEVLOCKOBJ *, _QWORD); // rax
  int v15; // r13d
  _ERESOURCE **v16; // r15
  struct _KTHREAD *v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // ebp
  _QWORD *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // rdx
  __int64 *v27; // rax
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rax
  __int64 v31; // rcx
  struct _KTHREAD *v32; // rdi
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  _QWORD *v37; // rax
  __int64 v38; // rbx
  __int64 v39; // rdx
  char v40; // cl
  __int64 v41; // rdx
  _ERESOURCE *v42; // rbx
  __int64 ExclusiveWaiters_low; // rcx
  __int64 v44; // rdi
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 *v47; // rax
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 *v51; // rax
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 *v54; // rax
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // rax
  __int64 v58; // rax
  struct _KTHREAD *v59; // rdi
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // r9
  _QWORD *v64; // rax
  __int64 v65; // rbx
  __int64 v66; // rdx
  __int64 v67; // rdx
  _ERESOURCE **v68; // rbx
  __int64 v69; // rax
  _ERESOURCE *v70; // rdi
  struct _KTHREAD *v71; // rbp
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // r9
  __int64 *v76; // rax
  __int64 v77; // rax
  __int64 v78; // rax
  bool v79; // zf
  _ERESOURCE *v80; // rdi
  struct _KTHREAD *v81; // rbp
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // r8
  __int64 v85; // r9
  __int64 *v86; // rax
  __int64 v87; // rax
  __int64 v88; // rax
  int (*v89)(void); // rax
  __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // r8
  __int64 v93; // r9
  __int64 (__fastcall *v94)(DEVLOCKOBJ *, struct XDCOBJ *); // rax
  int v95; // eax
  __int64 v96; // rax
  int (*v98)(void); // rax
  unsigned int (__fastcall *v99)(struct XDCOBJ *, char *, char *, char *); // rax
  bool v100; // al
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 *v102; // rax
  __int64 v103; // rax
  __int64 v104; // rax
  __int64 v105; // r8
  int v106; // edx
  __int64 v107; // rax
  int v108; // ebx
  __int64 v109; // rax
  __int64 v110; // rax
  int v111; // ebx
  __int64 v112; // rax
  __int64 v113; // rax
  int v114; // ebx
  __int64 v115; // rax
  __int64 v116; // rax
  int v117; // ebx
  __int64 v118; // rax
  __int64 v119; // rax
  int v120; // ebx
  __int64 v121; // rax
  int v122; // r8d
  unsigned __int64 i; // rcx
  int v124; // eax
  unsigned __int64 k; // rcx
  int v126; // eax
  unsigned __int64 j; // rcx
  int v128; // eax
  __int64 v129; // rax
  __int64 v130; // rax
  __int64 v131; // rax
  __int64 v132; // rbx
  _ERESOURCE *v133; // rdi
  __int64 v134; // rcx
  __int64 v135; // r8
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v137; // rdx
  __int64 v138; // rcx
  __int64 v139; // r8
  __int64 v140; // r9
  __int64 *ThreadWin32Thread; // rax
  __int64 v142; // rax
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax

  v4 = 0;
  *((_DWORD *)this + 6) = 1;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  v6 = a3;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  v8 = **a2;
  *((_QWORD *)this + 16) = v8;
  if ( !(_DWORD)a3 )
  {
    v8 = *(_ERESOURCE **)(W32GetWin32kBaseApiSetTable(v8, a2, a3, a4) + 24);
    v98 = *(int (**)(void))&v8[19].MiscFlags;
    if ( v98 && v98() >= 0 )
    {
      v99 = *(unsigned int (__fastcall **)(struct XDCOBJ *, char *, char *, char *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                                   v8,
                                                                                                   a2,
                                                                                                   a3,
                                                                                                   a4)
                                                                                               + 24)
                                                                                   + 2064LL);
      v8 = v99 ? (_ERESOURCE *)v99((struct XDCOBJ *)a2, (char *)this + 120, (char *)this + 112, (char *)this + 28) : 0LL;
      v100 = (_DWORD)v8 == 1;
    }
    else
    {
      v100 = 0;
    }
    if ( !v100 )
    {
      *((_DWORD *)this + 6) &= ~1u;
      return 0LL;
    }
  }
  v9 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, a2, a3, a4) + 24);
  v11 = *(int (**)(void))(v9 + 768);
  if ( v11 )
  {
    if ( v11() >= 0 )
    {
      v9 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v12, v10, v13) + 24);
      v14 = *(void (__fastcall **)(DEVLOCKOBJ *, _QWORD))(v9 + 776);
      if ( v14 )
      {
        v14(this, 0LL);
      }
    }
  }
  if ( v6 == 1 )
  {
    *((_DWORD *)this + 6) |= 0x20000u;
  }
  v15 = 0;
  v16 = a2[2];
  if ( (*((_DWORD *)*a2 + 9) & 0x200) == 0 )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v9);
    if ( !CurrentThreadWin32Thread || (v48 = *CurrentThreadWin32Thread) == 0 || v48 == -8 || !*(_DWORD *)(v48 + 356) )
    {
      *((_DWORD *)this + 6) |= 0x80000u;
      v102 = (__int64 *)PsGetCurrentThreadWin32Thread(v48);
      if ( v102 )
      {
        v103 = *v102;
        if ( v103 )
        {
          v104 = v103 + 8;
          if ( v104 )
          {
            ++*(_DWORD *)(v104 + 348);
          }
        }
      }
    }
LABEL_57:
    if ( (*((_DWORD *)this + 6) & 0x1000) != 0 )
    {
      if ( (*((_DWORD *)*a2 + 9) & 0x80000) != 0 )
      {
        if ( *((_QWORD *)this + 1) )
        {
          GreReleaseSemaphoreShared<3,>(v16, v67, v49);
        }
        if ( v15 )
        {
          goto LABEL_199;
        }
LABEL_118:
        *((_DWORD *)this + 6) &= ~1u;
        return 0LL;
      }
    }
    else if ( *((_QWORD *)this + 1) )
    {
      goto LABEL_62;
    }
    v48 = (__int64)*a2;
    if ( (*((_DWORD *)*a2 + 9) & 0x10) != 0 && !DC::bCompute((DC *)v48) )
    {
      if ( *((_QWORD *)this + 1) )
      {
        GreReleaseSemaphoreShared<3,>(v16, v67, v49);
      }
      if ( v15 )
      {
        GreReleaseSemaphoreShared<2,>(v16, v67, v49);
      }
      goto LABEL_118;
    }
LABEL_62:
    v68 = *a2;
    if ( (!(*a2)[146] || ((_DWORD)v68[5] & 2) == 0 || !(unsigned int)DC::bDpiScaledSurface((DC *)*a2))
      && !v68[144]
      && (!v68[145] || ((_DWORD)v68[5] & 2) == 0 || !(unsigned int)DC::bDpiScaledSurface((DC *)v68))
      && !v68[143] )
    {
      goto LABEL_118;
    }
    if ( (*((_DWORD *)this + 6) & 0x20000) == 0 )
    {
      LOBYTE(v48) = (*((_DWORD *)v68 + 9) & 0x200) != 0;
      if ( ((unsigned __int8)v48 & ((*((_DWORD *)this + 6) & 0x1000) != 0)) != 0 )
      {
        if ( !*((_QWORD *)this + 14) )
        {
          v48 = (__int64)&v68[(_DWORD)v68[5] & 1];
          *((_DWORD *)v68 + 256) = *(_DWORD *)(v48 + 1016);
          *((_DWORD *)v68 + 257) = *(_DWORD *)(v48 + 1020);
          *((_DWORD *)v68 + 262) = *((_DWORD *)v68 + 258);
          *((_DWORD *)v68 + 263) = *((_DWORD *)v68 + 259);
          *((_DWORD *)v68 + 264) = *((_DWORD *)v68 + 260);
          *((_DWORD *)v68 + 265) = *((_DWORD *)v68 + 261);
          *((_DWORD *)v68 + 10) |= 1u;
          if ( (*((_DWORD *)v68 + 9) & 0x4000) != 0 )
          {
            v48 = (__int64)v68[62];
            if ( *(_QWORD *)(v48 + 248) || (*(_DWORD *)(v48 + 116) & 1) != 0 )
            {
              KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v48 + 312) + 64LL), UserRequest, 0, 0, 0LL);
              ++HIDWORD(v68[62][3].SystemResourcesList.Blink);
              KeReleaseMutex((PRKMUTEX)v68[62][3].SystemResourcesList.Flink[4].Flink, 0);
            }
          }
        }
        v69 = PsGetCurrentThreadWin32Thread(v48);
        if ( v69 )
        {
          if ( *(_QWORD *)v69 )
          {
            v132 = *(_QWORD *)v69 + 8LL;
            if ( *(_QWORD *)v69 != -8LL )
            {
              *(_QWORD *)(*(_QWORD *)v69 + 304LL) = *a2;
              if ( (*((_DWORD *)*a2 + 9) & 0x4000) == 0 )
              {
                *(_DWORD *)(v132 + 344) |= 1u;
                (*a2)[247] = 0LL;
                v133 = *v16 + 8;
                EngAcquireSemaphoreShared((HSEMAPHORE)v133);
                GrepAcquireLockValidate<14>();
                v79 = gbLockEtw == 0;
                *(_DWORD *)(v132 + 356) = *((_DWORD *)v16 + 1070);
                if ( !v79 && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
                {
                  McTemplateK0pz_EtwWriteTransfer(v134, &LockRelease, v135, v133, L"VisRgnUniqueness");
                }
                CurrentThread = KeGetCurrentThread();
                if ( !(unsigned __int8)KeIsAttachedProcess()
                  || (CurrentProcess = PsGetCurrentProcess(v138, v137, v139, v140),
                      ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
                      CurrentThreadProcess = PsGetCurrentThreadProcess(),
                      ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
                {
                  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
                  if ( ThreadWin32Thread )
                  {
                    v142 = *ThreadWin32Thread;
                    if ( v142 )
                    {
                      v129 = v142 + 8;
                      if ( v129 )
                      {
                        v79 = (*(_BYTE *)(v129 + 22))-- == 1;
                        if ( v79 )
                        {
                          *(_QWORD *)v129 &= ~0x4000uLL;
                        }
                      }
                    }
                  }
                }
                GreReleaseSemaphoreSharedInternal(v133);
              }
            }
          }
        }
      }
    }
    if ( *((_QWORD *)this + 1) && (*((_DWORD *)this + 6) & 0x1000) != 0 )
    {
      v70 = *v16;
      if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
      {
        McTemplateK0pz_EtwWriteTransfer(v48, &LockRelease, v49, &v70[7], L"DCVisRgn");
      }
      v71 = KeGetCurrentThread();
      if ( !(unsigned __int8)KeIsAttachedProcess()
        || (v116 = PsGetCurrentProcess(v73, v72, v74, v75),
            v117 = PsGetProcessSessionIdEx(v116),
            v118 = PsGetCurrentThreadProcess(),
            v117 == (unsigned int)PsGetProcessSessionIdEx(v118)) )
      {
        v76 = (__int64 *)PsGetThreadWin32Thread((__int64)v71);
        if ( v76 )
        {
          v77 = *v76;
          if ( v77 )
          {
            v78 = v77 + 8;
            if ( v78 )
            {
              v79 = (*(_BYTE *)(v78 + 11))-- == 1;
              if ( v79 )
              {
                *(_QWORD *)v78 &= ~8uLL;
              }
            }
          }
        }
      }
      GreReleaseSemaphoreSharedInternal(v70 + 7);
    }
    if ( v15 )
    {
      v80 = *v16;
      if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
      {
        McTemplateK0pz_EtwWriteTransfer(v48, &LockRelease, v49, &v80[11], L"GreLock");
      }
      v81 = KeGetCurrentThread();
      if ( !(unsigned __int8)KeIsAttachedProcess()
        || (v107 = PsGetCurrentProcess(v83, v82, v84, v85),
            v108 = PsGetProcessSessionIdEx(v107),
            v109 = PsGetCurrentThreadProcess(),
            v108 == (unsigned int)PsGetProcessSessionIdEx(v109)) )
      {
        v86 = (__int64 *)PsGetThreadWin32Thread((__int64)v81);
        if ( v86 )
        {
          v87 = *v86;
          if ( v87 )
          {
            v88 = v87 + 8;
            if ( v88 )
            {
              v79 = (*(_BYTE *)(v88 + 10))-- == 1;
              if ( v79 )
              {
                *(_QWORD *)v88 &= ~4uLL;
              }
            }
          }
        }
      }
      GreReleaseSemaphoreSharedInternal(v80 + 11);
    }
    if ( (*((_DWORD *)this + 6) & 0x20000) != 0 )
    {
      return 1LL;
    }
    v89 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v48, v67, v49, v50) + 24) + 768LL);
    if ( v89 && v89() >= 0 )
    {
      v94 = *(__int64 (__fastcall **)(DEVLOCKOBJ *, struct XDCOBJ *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                    v91,
                                                                                    v90,
                                                                                    v92,
                                                                                    v93)
                                                                                + 24)
                                                                    + 776LL);
      if ( v94 )
      {
        v4 = v94(this, (struct XDCOBJ *)a2);
      }
      v95 = *((_DWORD *)this + 6);
      if ( v4 )
      {
        if ( (v95 & 0x81000) != 0 )
        {
          v96 = *((_QWORD *)this + 4);
          if ( v96 )
          {
LABEL_99:
            *(_DWORD *)(v96 + 40) |= 2u;
            *((_BYTE *)this + 104) = 1;
            return 1LL;
          }
          XDCOBJ::vLock((DEVLOCKOBJ *)((char *)this + 32), (HDC)**a2);
          v96 = *((_QWORD *)this + 4);
          if ( v96 )
          {
            *((_BYTE *)this + 105) = 0;
            goto LABEL_99;
          }
        }
        return 1LL;
      }
    }
    else
    {
      v95 = *((_DWORD *)this + 6);
    }
    *((_DWORD *)this + 6) = v95 & 0xFFFFFFFE;
    return 0LL;
  }
  *((_QWORD *)this + 1) = *v16 + 6;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer(v9, &LockAcquireShared, v10, &(*v16)[6], L"DynamicModeChange");
  }
  EngAcquireSemaphoreShared((HSEMAPHORE)&(*v16)[6]);
  v17 = KeGetCurrentThread();
  v22 = 37;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (v110 = PsGetCurrentProcess(v19, v18, v20, v21),
        v111 = PsGetProcessSessionIdEx(v110),
        v112 = PsGetCurrentThreadProcess(),
        v111 == (unsigned int)PsGetProcessSessionIdEx(v112)) )
  {
    v23 = (_QWORD *)PsGetThreadWin32Thread((__int64)v17);
    if ( v23 )
    {
      if ( *v23 )
      {
        v25 = *v23 + 8LL;
        if ( *v23 != -8LL )
        {
          v26 = *(_QWORD *)v25;
          if ( (*(_QWORD *)v25 & 0xFFFFFFFFFFFFFFFEuLL) != 0 && (*(_QWORD *)v25 & 2) == 0 )
          {
            v122 = 37;
            for ( i = 0LL; i < 0x40; ++i )
            {
              v124 = i;
              if ( !_bittest64(&v26, i) )
              {
                v124 = v122;
              }
              v122 = v124;
            }
            if ( v124 > 1 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM(i, v26, (unsigned int)v124);
            }
          }
          v24 = *(unsigned __int8 *)(v25 + 9);
          *(_BYTE *)(v25 + 9) = v24 + 1;
          if ( !(_BYTE)v24 )
          {
            *(_QWORD *)v25 |= 2uLL;
          }
        }
      }
    }
  }
  *((_DWORD *)this + 6) |= 8u;
  v27 = (__int64 *)PsGetCurrentThreadWin32Thread(v24);
  if ( (!v27 || (v30 = *v27) == 0 || (v130 = v30 + 8) == 0 || !*(_DWORD *)(v130 + 348))
    && !ExIsResourceAcquiredSharedLite(*v16 + 11) )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v31, &LockAcquireShared, v28, &(*v16)[11], L"GreLock");
    }
    EngAcquireSemaphoreShared((HSEMAPHORE)&(*v16)[11]);
    v32 = KeGetCurrentThread();
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (v119 = PsGetCurrentProcess(v34, v33, v35, v36),
          v120 = PsGetProcessSessionIdEx(v119),
          v121 = PsGetCurrentThreadProcess(),
          v120 == (unsigned int)PsGetProcessSessionIdEx(v121)) )
    {
      v37 = (_QWORD *)PsGetThreadWin32Thread((__int64)v32);
      if ( v37 )
      {
        if ( *v37 )
        {
          v38 = *v37 + 8LL;
          if ( *v37 != -8LL )
          {
            v39 = *(_QWORD *)v38;
            if ( (*(_QWORD *)v38 & 0xFFFFFFFFFFFFFFFCuLL) != 0 && (*(_QWORD *)v38 & 4) == 0 )
            {
              LODWORD(v28) = 37;
              for ( j = 0LL; j < 0x40; ++j )
              {
                v128 = j;
                if ( !_bittest64(&v39, j) )
                {
                  v128 = v28;
                }
                v28 = (unsigned int)v128;
              }
              if ( v128 > 2 )
              {
                MicrosoftTelemetryAssertTriggeredNoArgsKM(j, v39, (unsigned int)v128);
              }
            }
            v40 = *(_BYTE *)(v38 + 10);
            *(_BYTE *)(v38 + 10) = v40 + 1;
            if ( !v40 )
            {
              *(_QWORD *)v38 |= 4uLL;
            }
          }
        }
      }
    }
    v15 = 1;
  }
  v41 = (__int64)*a2;
  v42 = (*a2)[6];
  if ( ((__int64)(*a2)[122]->SystemResourcesList.Flink & 1) != 0 || (*(_DWORD *)(v41 + 36) & 0x8000) != 0 )
  {
    ExclusiveWaiters_low = LODWORD(v42->ExclusiveWaiters);
    if ( ((__int64)v42->ExclusiveWaiters & 0x1000001) == 1 )
    {
      if ( HIDWORD(v42[25].SystemResourcesList.Flink) == 5
        || (ExclusiveWaiters_low & 0x20000) != 0
        || (ExclusiveWaiters_low = *(_QWORD *)&v42[24].NumberOfSharedWaiters,
            ((ExclusiveWaiters_low + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0)
        && (*(_DWORD *)(ExclusiveWaiters_low + 160) & 0x800000) != 0 )
      {
        v44 = *(_QWORD *)&v42->ActiveCount;
        v45 = *(_QWORD *)(W32GetSessionState(ExclusiveWaiters_low, v41, v28, v29) + 88);
        if ( ((__int64)v42[20].SharedWaiters & 0x400) == 0 )
        {
          LOBYTE(v46) = ((__int64)v42->ExclusiveWaiters & 0x48000000) == 0;
          if ( ((unsigned __int8)v46 & (((__int64)v42[17].ExclusiveWaiters & 0x8000000) == 0)) != 0
            && (*(_DWORD *)(v44 + 40) & 0x1000000) == 0
            && *(_DWORD *)(v45 + 4128) )
          {
            goto LABEL_40;
          }
        }
      }
    }
    v41 = (__int64)*a2;
  }
  v105 = *(_QWORD *)(v41 + 64);
  *(_QWORD *)this = v105;
  *((_QWORD *)this + 2) = (*a2)[6];
  if ( v15 == 1 && (_ERESOURCE *)v105 == &(*v16)[11] )
  {
    GreReleaseSemaphoreShared<2,>(v16, v41, v105);
    v15 = 0;
  }
  if ( *(_ERESOURCE **)this == &(*v16)[11] )
  {
    *((_DWORD *)this + 6) |= 0x100000u;
    GreAcquireSemaphore<2,>(v16, v41, v105);
  }
  else
  {
    GreAcquireSemaphore<8,PDEVOBJ>(*((_QWORD *)this + 2), v41, v105);
  }
  v106 = *((_DWORD *)this + 6);
  if ( (v106 & 0x200) == 0 && (*((_DWORD *)*a2 + 9) & 0x4000) != 0 )
  {
    *((_DWORD *)this + 6) = v106 | 0x200;
  }
LABEL_40:
  v47 = (__int64 *)PsGetCurrentThreadWin32Thread(v46);
  if ( !v47 || (v48 = *v47) == 0 || v48 == -8 || !*(_DWORD *)(v48 + 356) )
  {
    *((_DWORD *)this + 6) |= 0x1000u;
    v51 = (__int64 *)PsGetCurrentThreadWin32Thread(v48);
    if ( v51 )
    {
      v53 = *v51;
      if ( v53 )
      {
        v131 = v53 + 8;
        if ( v131 )
        {
          *(_QWORD *)(v131 + 304) = 0LL;
          *(_QWORD *)(v131 + 296) = 0LL;
        }
      }
    }
    v54 = (__int64 *)PsGetCurrentThreadWin32Thread(v52);
    if ( v54 )
    {
      v57 = *v54;
      if ( v57 )
      {
        v58 = v57 + 8;
        if ( v58 )
        {
          ++*(_DWORD *)(v58 + 348);
        }
      }
    }
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v55, &LockAcquireShared, v56, &(*v16)[7], L"DCVisRgn");
    }
    EngAcquireSemaphoreShared((HSEMAPHORE)&(*v16)[7]);
    v59 = KeGetCurrentThread();
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (v113 = PsGetCurrentProcess(v61, v60, v62, v63),
          v114 = PsGetProcessSessionIdEx(v113),
          v115 = PsGetCurrentThreadProcess(),
          v114 == (unsigned int)PsGetProcessSessionIdEx(v115)) )
    {
      v64 = (_QWORD *)PsGetThreadWin32Thread((__int64)v59);
      if ( v64 )
      {
        if ( *v64 )
        {
          v65 = *v64 + 8LL;
          if ( *v64 != -8LL )
          {
            v66 = *(_QWORD *)v65;
            if ( (*(_QWORD *)v65 & 0xFFFFFFFFFFFFFFF8uLL) != 0 && (*(_QWORD *)v65 & 8) == 0 )
            {
              for ( k = 0LL; k < 0x40; ++k )
              {
                v126 = k;
                if ( !_bittest64(&v66, k) )
                {
                  v126 = v22;
                }
                v22 = v126;
              }
              if ( v126 > 3 )
              {
                MicrosoftTelemetryAssertTriggeredNoArgsKM(k, v66, v49);
              }
            }
            v48 = *(unsigned __int8 *)(v65 + 11);
            *(_BYTE *)(v65 + 11) = v48 + 1;
            if ( !(_BYTE)v48 )
            {
              *(_QWORD *)v65 |= 8uLL;
            }
          }
        }
      }
    }
  }
  v67 = *((unsigned int *)*a2 + 9);
  if ( (v67 & 0x1000) == 0 || (v67 & 0x4000) != 0 )
  {
    goto LABEL_57;
  }
  if ( (*((_DWORD *)this + 6) & 0x1000) != 0 )
  {
    GreReleaseSemaphoreShared<3,>(v16, v67, v49);
  }
  if ( !v15 )
  {
    goto LABEL_118;
  }
LABEL_199:
  GreReleaseSemaphoreShared<2,>(v16, v67, v49);
  *((_DWORD *)this + 6) &= ~1u;
  return 0LL;
}
