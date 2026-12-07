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
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  struct _KTHREAD *v31; // rdi
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  _QWORD *v36; // rax
  __int64 v37; // rbx
  __int64 v38; // rdx
  char v39; // cl
  __int64 v40; // rdx
  _ERESOURCE *v41; // rbx
  __int64 ExclusiveWaiters_low; // rcx
  __int64 v43; // rdi
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 *v46; // rax
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 *v50; // rax
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 *v53; // rax
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // rax
  __int64 v57; // rax
  struct _KTHREAD *v58; // rdi
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // r9
  _QWORD *v63; // rax
  __int64 v64; // rbx
  __int64 v65; // rdx
  __int64 v66; // rdx
  _ERESOURCE **v67; // rbx
  __int64 v68; // rax
  _ERESOURCE *v69; // rdi
  struct _KTHREAD *v70; // rbp
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // r8
  __int64 v74; // r9
  __int64 *v75; // rax
  __int64 v76; // rax
  __int64 v77; // rax
  bool v78; // zf
  _ERESOURCE *v79; // rdi
  struct _KTHREAD *v80; // rbp
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // r8
  __int64 v84; // r9
  __int64 *v85; // rax
  __int64 v86; // rax
  __int64 v87; // rax
  int (*v88)(void); // rax
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // r8
  __int64 v92; // r9
  __int64 (__fastcall *v93)(DEVLOCKOBJ *, struct XDCOBJ *); // rax
  int v94; // eax
  __int64 v95; // rax
  int (*v97)(void); // rax
  unsigned int (__fastcall *v98)(struct XDCOBJ *, char *, char *, char *); // rax
  bool v99; // al
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 *v101; // rax
  __int64 v102; // rax
  __int64 v103; // rax
  __int64 v104; // r8
  int v105; // edx
  __int64 v106; // rax
  int v107; // ebx
  __int64 v108; // rax
  __int64 v109; // rax
  int v110; // ebx
  __int64 v111; // rax
  __int64 v112; // rax
  int v113; // ebx
  __int64 v114; // rax
  __int64 v115; // rax
  int v116; // ebx
  __int64 v117; // rax
  __int64 v118; // rax
  int v119; // ebx
  __int64 v120; // rax
  int v121; // r8d
  unsigned __int64 i; // rcx
  int v123; // eax
  unsigned __int64 k; // rcx
  int v125; // eax
  int v126; // r8d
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
    v97 = *(int (**)(void))&v8[19].MiscFlags;
    if ( v97 && v97() >= 0 )
    {
      v98 = *(unsigned int (__fastcall **)(struct XDCOBJ *, char *, char *, char *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                                   v8,
                                                                                                   a2,
                                                                                                   a3,
                                                                                                   a4)
                                                                                               + 24)
                                                                                   + 2064LL);
      v8 = v98 ? (_ERESOURCE *)v98((struct XDCOBJ *)a2, (char *)this + 120, (char *)this + 112, (char *)this + 28) : 0LL;
      v99 = (_DWORD)v8 == 1;
    }
    else
    {
      v99 = 0;
    }
    if ( !v99 )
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
    if ( !CurrentThreadWin32Thread || (v47 = *CurrentThreadWin32Thread) == 0 || v47 == -8 || !*(_DWORD *)(v47 + 356) )
    {
      *((_DWORD *)this + 6) |= 0x80000u;
      v101 = (__int64 *)PsGetCurrentThreadWin32Thread(v47);
      if ( v101 )
      {
        v102 = *v101;
        if ( v102 )
        {
          v103 = v102 + 8;
          if ( v103 )
          {
            ++*(_DWORD *)(v103 + 348);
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
          GreReleaseSemaphoreShared<3,>(v16, v66, v48);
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
    v47 = (__int64)*a2;
    if ( (*((_DWORD *)*a2 + 9) & 0x10) != 0 && !DC::bCompute((DC *)v47) )
    {
      if ( *((_QWORD *)this + 1) )
      {
        GreReleaseSemaphoreShared<3,>(v16, v66, v48);
      }
      if ( v15 )
      {
        GreReleaseSemaphoreShared<2,>(v16, v66, v48);
      }
      goto LABEL_118;
    }
LABEL_62:
    v67 = *a2;
    if ( (!(*a2)[146] || ((_DWORD)v67[5] & 2) == 0 || !(unsigned int)DC::bDpiScaledSurface((DC *)*a2))
      && !v67[144]
      && (!v67[145] || ((_DWORD)v67[5] & 2) == 0 || !(unsigned int)DC::bDpiScaledSurface((DC *)v67))
      && !v67[143] )
    {
      goto LABEL_118;
    }
    if ( (*((_DWORD *)this + 6) & 0x20000) == 0 )
    {
      LOBYTE(v47) = (*((_DWORD *)v67 + 9) & 0x200) != 0;
      if ( ((unsigned __int8)v47 & ((*((_DWORD *)this + 6) & 0x1000) != 0)) != 0 )
      {
        if ( !*((_QWORD *)this + 14) )
        {
          v47 = (__int64)&v67[(_DWORD)v67[5] & 1];
          *((_DWORD *)v67 + 256) = *(_DWORD *)(v47 + 1016);
          *((_DWORD *)v67 + 257) = *(_DWORD *)(v47 + 1020);
          *((_DWORD *)v67 + 262) = *((_DWORD *)v67 + 258);
          *((_DWORD *)v67 + 263) = *((_DWORD *)v67 + 259);
          *((_DWORD *)v67 + 264) = *((_DWORD *)v67 + 260);
          *((_DWORD *)v67 + 265) = *((_DWORD *)v67 + 261);
          *((_DWORD *)v67 + 10) |= 1u;
          if ( (*((_DWORD *)v67 + 9) & 0x4000) != 0 )
          {
            v47 = (__int64)v67[62];
            if ( *(_QWORD *)(v47 + 248) || (*(_DWORD *)(v47 + 116) & 1) != 0 )
            {
              KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v47 + 312) + 64LL), UserRequest, 0, 0, 0LL);
              ++HIDWORD(v67[62][3].SystemResourcesList.Blink);
              KeReleaseMutex((PRKMUTEX)v67[62][3].SystemResourcesList.Flink[4].Flink, 0);
            }
          }
        }
        v68 = PsGetCurrentThreadWin32Thread(v47);
        if ( v68 )
        {
          if ( *(_QWORD *)v68 )
          {
            v132 = *(_QWORD *)v68 + 8LL;
            if ( *(_QWORD *)v68 != -8LL )
            {
              *(_QWORD *)(*(_QWORD *)v68 + 304LL) = *a2;
              if ( (*((_DWORD *)*a2 + 9) & 0x4000) == 0 )
              {
                *(_DWORD *)(v132 + 344) |= 1u;
                (*a2)[247] = 0LL;
                v133 = *v16 + 8;
                EngAcquireSemaphoreShared((HSEMAPHORE)v133);
                GrepAcquireLockValidate<14>();
                v78 = gbLockEtw == 0;
                *(_DWORD *)(v132 + 356) = *((_DWORD *)v16 + 1070);
                if ( !v78 && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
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
                        v78 = (*(_BYTE *)(v129 + 22))-- == 1;
                        if ( v78 )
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
      v69 = *v16;
      if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
      {
        McTemplateK0pz_EtwWriteTransfer(v47, &LockRelease, v48, &v69[7], L"DCVisRgn");
      }
      v70 = KeGetCurrentThread();
      if ( !(unsigned __int8)KeIsAttachedProcess()
        || (v115 = PsGetCurrentProcess(v72, v71, v73, v74),
            v116 = PsGetProcessSessionIdEx(v115),
            v117 = PsGetCurrentThreadProcess(),
            v116 == (unsigned int)PsGetProcessSessionIdEx(v117)) )
      {
        v75 = (__int64 *)PsGetThreadWin32Thread((__int64)v70);
        if ( v75 )
        {
          v76 = *v75;
          if ( v76 )
          {
            v77 = v76 + 8;
            if ( v77 )
            {
              v78 = (*(_BYTE *)(v77 + 11))-- == 1;
              if ( v78 )
              {
                *(_QWORD *)v77 &= ~8uLL;
              }
            }
          }
        }
      }
      GreReleaseSemaphoreSharedInternal(v69 + 7);
    }
    if ( v15 )
    {
      v79 = *v16;
      if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
      {
        McTemplateK0pz_EtwWriteTransfer(v47, &LockRelease, v48, &v79[11], L"GreLock");
      }
      v80 = KeGetCurrentThread();
      if ( !(unsigned __int8)KeIsAttachedProcess()
        || (v106 = PsGetCurrentProcess(v82, v81, v83, v84),
            v107 = PsGetProcessSessionIdEx(v106),
            v108 = PsGetCurrentThreadProcess(),
            v107 == (unsigned int)PsGetProcessSessionIdEx(v108)) )
      {
        v85 = (__int64 *)PsGetThreadWin32Thread((__int64)v80);
        if ( v85 )
        {
          v86 = *v85;
          if ( v86 )
          {
            v87 = v86 + 8;
            if ( v87 )
            {
              v78 = (*(_BYTE *)(v87 + 10))-- == 1;
              if ( v78 )
              {
                *(_QWORD *)v87 &= ~4uLL;
              }
            }
          }
        }
      }
      GreReleaseSemaphoreSharedInternal(v79 + 11);
    }
    if ( (*((_DWORD *)this + 6) & 0x20000) != 0 )
    {
      return 1LL;
    }
    v88 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v47, v66, v48, v49) + 24) + 768LL);
    if ( v88 && v88() >= 0 )
    {
      v93 = *(__int64 (__fastcall **)(DEVLOCKOBJ *, struct XDCOBJ *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                    v90,
                                                                                    v89,
                                                                                    v91,
                                                                                    v92)
                                                                                + 24)
                                                                    + 776LL);
      if ( v93 )
      {
        v4 = v93(this, (struct XDCOBJ *)a2);
      }
      v94 = *((_DWORD *)this + 6);
      if ( v4 )
      {
        if ( (v94 & 0x81000) != 0 )
        {
          v95 = *((_QWORD *)this + 4);
          if ( v95 )
          {
LABEL_99:
            *(_DWORD *)(v95 + 40) |= 2u;
            *((_BYTE *)this + 104) = 1;
            return 1LL;
          }
          XDCOBJ::vLock((DEVLOCKOBJ *)((char *)this + 32), (HDC)**a2);
          v95 = *((_QWORD *)this + 4);
          if ( v95 )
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
      v94 = *((_DWORD *)this + 6);
    }
    *((_DWORD *)this + 6) = v94 & 0xFFFFFFFE;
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
    || (v109 = PsGetCurrentProcess(v19, v18, v20, v21),
        v110 = PsGetProcessSessionIdEx(v109),
        v111 = PsGetCurrentThreadProcess(),
        v110 == (unsigned int)PsGetProcessSessionIdEx(v111)) )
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
            v121 = 37;
            for ( i = 0LL; i < 0x40; ++i )
            {
              v123 = i;
              if ( !_bittest64(&v26, i) )
              {
                v123 = v121;
              }
              v121 = v123;
            }
            if ( v123 > 1 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM(i, v26);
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
  if ( (!v27 || (v28 = *v27) == 0 || (v130 = v28 + 8) == 0 || !*(_DWORD *)(v130 + 348))
    && !ExIsResourceAcquiredSharedLite(*v16 + 11) )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v29, &LockAcquireShared, v30, &(*v16)[11], L"GreLock");
    }
    EngAcquireSemaphoreShared((HSEMAPHORE)&(*v16)[11]);
    v31 = KeGetCurrentThread();
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (v118 = PsGetCurrentProcess(v33, v32, v34, v35),
          v119 = PsGetProcessSessionIdEx(v118),
          v120 = PsGetCurrentThreadProcess(),
          v119 == (unsigned int)PsGetProcessSessionIdEx(v120)) )
    {
      v36 = (_QWORD *)PsGetThreadWin32Thread((__int64)v31);
      if ( v36 )
      {
        if ( *v36 )
        {
          v37 = *v36 + 8LL;
          if ( *v36 != -8LL )
          {
            v38 = *(_QWORD *)v37;
            if ( (*(_QWORD *)v37 & 0xFFFFFFFFFFFFFFFCuLL) != 0 && (*(_QWORD *)v37 & 4) == 0 )
            {
              v126 = 37;
              for ( j = 0LL; j < 0x40; ++j )
              {
                v128 = j;
                if ( !_bittest64(&v38, j) )
                {
                  v128 = v126;
                }
                v126 = v128;
              }
              if ( v128 > 2 )
              {
                MicrosoftTelemetryAssertTriggeredNoArgsKM(j, v38);
              }
            }
            v39 = *(_BYTE *)(v37 + 10);
            *(_BYTE *)(v37 + 10) = v39 + 1;
            if ( !v39 )
            {
              *(_QWORD *)v37 |= 4uLL;
            }
          }
        }
      }
    }
    v15 = 1;
  }
  v40 = (__int64)*a2;
  v41 = (*a2)[6];
  if ( ((__int64)(*a2)[122]->SystemResourcesList.Flink & 1) != 0 || (*(_DWORD *)(v40 + 36) & 0x8000) != 0 )
  {
    ExclusiveWaiters_low = LODWORD(v41->ExclusiveWaiters);
    if ( ((__int64)v41->ExclusiveWaiters & 0x1000001) == 1 )
    {
      if ( HIDWORD(v41[25].SystemResourcesList.Flink) == 5
        || (ExclusiveWaiters_low & 0x20000) != 0
        || (ExclusiveWaiters_low = *(_QWORD *)&v41[24].NumberOfSharedWaiters,
            ((ExclusiveWaiters_low + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0)
        && (*(_DWORD *)(ExclusiveWaiters_low + 160) & 0x800000) != 0 )
      {
        v43 = *(_QWORD *)&v41->ActiveCount;
        v44 = *(_QWORD *)(W32GetSessionState(ExclusiveWaiters_low) + 88);
        if ( ((__int64)v41[20].SharedWaiters & 0x400) == 0 )
        {
          LOBYTE(v45) = ((__int64)v41->ExclusiveWaiters & 0x48000000) == 0;
          if ( ((unsigned __int8)v45 & (((__int64)v41[17].ExclusiveWaiters & 0x8000000) == 0)) != 0
            && (*(_DWORD *)(v43 + 40) & 0x1000000) == 0
            && *(_DWORD *)(v44 + 4128) )
          {
            goto LABEL_40;
          }
        }
      }
    }
    v40 = (__int64)*a2;
  }
  v104 = *(_QWORD *)(v40 + 64);
  *(_QWORD *)this = v104;
  *((_QWORD *)this + 2) = (*a2)[6];
  if ( v15 == 1 && (_ERESOURCE *)v104 == &(*v16)[11] )
  {
    GreReleaseSemaphoreShared<2,>(v16, v40, v104);
    v15 = 0;
  }
  if ( *(_ERESOURCE **)this == &(*v16)[11] )
  {
    *((_DWORD *)this + 6) |= 0x100000u;
    GreAcquireSemaphore<2,>(v16, v40, v104);
  }
  else
  {
    GreAcquireSemaphore<8,PDEVOBJ>(*((_QWORD *)this + 2), v40, v104);
  }
  v105 = *((_DWORD *)this + 6);
  if ( (v105 & 0x200) == 0 && (*((_DWORD *)*a2 + 9) & 0x4000) != 0 )
  {
    *((_DWORD *)this + 6) = v105 | 0x200;
  }
LABEL_40:
  v46 = (__int64 *)PsGetCurrentThreadWin32Thread(v45);
  if ( !v46 || (v47 = *v46) == 0 || v47 == -8 || !*(_DWORD *)(v47 + 356) )
  {
    *((_DWORD *)this + 6) |= 0x1000u;
    v50 = (__int64 *)PsGetCurrentThreadWin32Thread(v47);
    if ( v50 )
    {
      v52 = *v50;
      if ( v52 )
      {
        v131 = v52 + 8;
        if ( v131 )
        {
          *(_QWORD *)(v131 + 304) = 0LL;
          *(_QWORD *)(v131 + 296) = 0LL;
        }
      }
    }
    v53 = (__int64 *)PsGetCurrentThreadWin32Thread(v51);
    if ( v53 )
    {
      v56 = *v53;
      if ( v56 )
      {
        v57 = v56 + 8;
        if ( v57 )
        {
          ++*(_DWORD *)(v57 + 348);
        }
      }
    }
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v54, &LockAcquireShared, v55, &(*v16)[7], L"DCVisRgn");
    }
    EngAcquireSemaphoreShared((HSEMAPHORE)&(*v16)[7]);
    v58 = KeGetCurrentThread();
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (v112 = PsGetCurrentProcess(v60, v59, v61, v62),
          v113 = PsGetProcessSessionIdEx(v112),
          v114 = PsGetCurrentThreadProcess(),
          v113 == (unsigned int)PsGetProcessSessionIdEx(v114)) )
    {
      v63 = (_QWORD *)PsGetThreadWin32Thread((__int64)v58);
      if ( v63 )
      {
        if ( *v63 )
        {
          v64 = *v63 + 8LL;
          if ( *v63 != -8LL )
          {
            v65 = *(_QWORD *)v64;
            if ( (*(_QWORD *)v64 & 0xFFFFFFFFFFFFFFF8uLL) != 0 && (*(_QWORD *)v64 & 8) == 0 )
            {
              for ( k = 0LL; k < 0x40; ++k )
              {
                v125 = k;
                if ( !_bittest64(&v65, k) )
                {
                  v125 = v22;
                }
                v22 = v125;
              }
              if ( v125 > 3 )
              {
                MicrosoftTelemetryAssertTriggeredNoArgsKM(k, v65);
              }
            }
            v47 = *(unsigned __int8 *)(v64 + 11);
            *(_BYTE *)(v64 + 11) = v47 + 1;
            if ( !(_BYTE)v47 )
            {
              *(_QWORD *)v64 |= 8uLL;
            }
          }
        }
      }
    }
  }
  v66 = *((unsigned int *)*a2 + 9);
  if ( (v66 & 0x1000) == 0 || (v66 & 0x4000) != 0 )
  {
    goto LABEL_57;
  }
  if ( (*((_DWORD *)this + 6) & 0x1000) != 0 )
  {
    GreReleaseSemaphoreShared<3,>(v16, v66, v48);
  }
  if ( !v15 )
  {
    goto LABEL_118;
  }
LABEL_199:
  GreReleaseSemaphoreShared<2,>(v16, v66, v48);
  *((_DWORD *)this + 6) &= ~1u;
  return 0LL;
}
