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
  void (__fastcall *v12)(DEVLOCKOBJ *, _QWORD); // rax
  int v13; // r13d
  _ERESOURCE **v14; // r15
  struct _KTHREAD *v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // ebp
  _QWORD *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rbx
  __int64 v27; // rdx
  __int64 *v28; // rax
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r8
  struct _KTHREAD *v32; // rdi
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  _QWORD *v40; // rax
  __int64 v41; // rbx
  __int64 v42; // rdx
  char v43; // cl
  _ERESOURCE **v44; // rdx
  _ERESOURCE *v45; // rbx
  __int64 ExclusiveWaiters_low; // rcx
  __int64 v47; // rdi
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 *v50; // rax
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 *v53; // rax
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 *v56; // rax
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // rax
  __int64 v60; // rax
  struct _KTHREAD *v61; // rdi
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // r9
  _QWORD *v69; // rax
  __int64 v70; // rbx
  __int64 v71; // rdx
  __int64 v72; // rdx
  _ERESOURCE **v73; // rbx
  __int64 v74; // rax
  _ERESOURCE *v75; // rdi
  struct _KTHREAD *v76; // rbp
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // r8
  __int64 v80; // r9
  __int64 *v81; // rax
  __int64 v82; // rax
  __int64 v83; // rax
  bool v84; // zf
  _ERESOURCE *v85; // rdi
  struct _KTHREAD *v86; // rbp
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // r8
  __int64 v90; // r9
  __int64 *v91; // rax
  __int64 v92; // rax
  __int64 v93; // rax
  int (*v94)(void); // rax
  __int64 v95; // rcx
  __int64 (__fastcall *v96)(DEVLOCKOBJ *, _ERESOURCE ***); // rax
  int v97; // eax
  __int64 v98; // rax
  int (*v100)(void); // rax
  unsigned int (__fastcall *v101)(_ERESOURCE ***, char *, char *, char *); // rax
  bool v102; // al
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 *v104; // rax
  __int64 v105; // rax
  __int64 v106; // rax
  __int64 v107; // r8
  int v108; // edx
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
  __int64 v121; // rax
  int v122; // ebx
  __int64 v123; // rax
  int v124; // r8d
  unsigned __int64 i; // rcx
  int v126; // eax
  unsigned __int64 k; // rcx
  int v128; // eax
  int v129; // r8d
  unsigned __int64 j; // rcx
  int v131; // eax
  __int64 v132; // rax
  __int64 v133; // rax
  __int64 v134; // rax
  __int64 v135; // rbx
  _ERESOURCE *v136; // rdi
  __int64 v137; // rdx
  __int64 v138; // rcx
  __int64 v139; // r8
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v141; // rdx
  __int64 v142; // rcx
  __int64 v143; // r8
  __int64 v144; // r9
  __int64 *ThreadWin32Thread; // rax
  __int64 v146; // rax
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
    v8 = *(_ERESOURCE **)(W32GetWin32kBaseApiSetTable(v8) + 24);
    v100 = *(int (**)(void))&v8[19].MiscFlags;
    if ( v100 && v100() >= 0 )
    {
      v101 = *(unsigned int (__fastcall **)(_ERESOURCE ***, char *, char *, char *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8)
                                                                                               + 24)
                                                                                   + 2064LL);
      v8 = v101 ? (_ERESOURCE *)v101(a2, (char *)this + 120, (char *)this + 112, (char *)this + 28) : 0LL;
      v102 = (_DWORD)v8 == 1;
    }
    else
    {
      v102 = 0;
    }
    if ( !v102 )
    {
      *((_DWORD *)this + 6) &= ~1u;
      return 0LL;
    }
  }
  v9 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v8) + 24);
  v11 = *(int (**)(void))(v9 + 768);
  if ( v11 )
  {
    if ( v11() >= 0 )
    {
      v9 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v9) + 24);
      v12 = *(void (__fastcall **)(DEVLOCKOBJ *, _QWORD))(v9 + 776);
      if ( v12 )
      {
        v12(this, 0LL);
      }
    }
  }
  if ( v6 == 1 )
  {
    *((_DWORD *)this + 6) |= 0x20000u;
  }
  v13 = 0;
  v14 = a2[2];
  if ( (*((_DWORD *)*a2 + 9) & 0x200) == 0 )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v9);
    if ( !CurrentThreadWin32Thread || (v51 = *CurrentThreadWin32Thread) == 0 || v51 == -8 || !*(_DWORD *)(v51 + 356) )
    {
      *((_DWORD *)this + 6) |= 0x80000u;
      v104 = (__int64 *)PsGetCurrentThreadWin32Thread(v51);
      if ( v104 )
      {
        v105 = *v104;
        if ( v105 )
        {
          v106 = v105 + 8;
          if ( v106 )
          {
            ++*(_DWORD *)(v106 + 348);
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
          GreReleaseSemaphoreShared<3,>(v14, v72, v52);
        }
        if ( v13 )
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
    v51 = (__int64)*a2;
    if ( (*((_DWORD *)*a2 + 9) & 0x10) != 0 && !DC::bCompute((DC *)v51) )
    {
      if ( *((_QWORD *)this + 1) )
      {
        GreReleaseSemaphoreShared<3,>(v14, v72, v52);
      }
      if ( v13 )
      {
        GreReleaseSemaphoreShared<2,>(v14, v72, v52);
      }
      goto LABEL_118;
    }
LABEL_62:
    v73 = *a2;
    if ( (!(*a2)[146] || ((_DWORD)v73[5] & 2) == 0 || !(unsigned int)DC::bDpiScaledSurface((DC *)*a2))
      && !v73[144]
      && (!v73[145] || ((_DWORD)v73[5] & 2) == 0 || !(unsigned int)DC::bDpiScaledSurface((DC *)v73))
      && !v73[143] )
    {
      goto LABEL_118;
    }
    if ( (*((_DWORD *)this + 6) & 0x20000) == 0 )
    {
      LOBYTE(v51) = (*((_DWORD *)v73 + 9) & 0x200) != 0;
      if ( ((unsigned __int8)v51 & ((*((_DWORD *)this + 6) & 0x1000) != 0)) != 0 )
      {
        if ( !*((_QWORD *)this + 14) )
        {
          v51 = (__int64)&v73[(_DWORD)v73[5] & 1];
          *((_DWORD *)v73 + 256) = *(_DWORD *)(v51 + 1016);
          *((_DWORD *)v73 + 257) = *(_DWORD *)(v51 + 1020);
          *((_DWORD *)v73 + 262) = *((_DWORD *)v73 + 258);
          *((_DWORD *)v73 + 263) = *((_DWORD *)v73 + 259);
          *((_DWORD *)v73 + 264) = *((_DWORD *)v73 + 260);
          *((_DWORD *)v73 + 265) = *((_DWORD *)v73 + 261);
          *((_DWORD *)v73 + 10) |= 1u;
          if ( (*((_DWORD *)v73 + 9) & 0x4000) != 0 )
          {
            v51 = (__int64)v73[62];
            if ( *(_QWORD *)(v51 + 248) || (*(_DWORD *)(v51 + 116) & 1) != 0 )
            {
              KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v51 + 312) + 64LL), UserRequest, 0, 0, 0LL);
              ++HIDWORD(v73[62][3].SystemResourcesList.Blink);
              KeReleaseMutex((PRKMUTEX)v73[62][3].SystemResourcesList.Flink[4].Flink, 0);
            }
          }
        }
        v74 = PsGetCurrentThreadWin32Thread(v51);
        if ( v74 )
        {
          if ( *(_QWORD *)v74 )
          {
            v135 = *(_QWORD *)v74 + 8LL;
            if ( *(_QWORD *)v74 != -8LL )
            {
              *(_QWORD *)(*(_QWORD *)v74 + 304LL) = *a2;
              if ( (*((_DWORD *)*a2 + 9) & 0x4000) == 0 )
              {
                *(_DWORD *)(v135 + 344) |= 1u;
                (*a2)[247] = 0LL;
                v136 = *v14 + 8;
                EngAcquireSemaphoreShared((HSEMAPHORE)v136);
                GrepAcquireLockValidate<14>();
                v84 = gbLockEtw == 0;
                *(_DWORD *)(v135 + 356) = *((_DWORD *)v14 + 1070);
                if ( !v84 && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
                {
                  McTemplateK0pz_EtwWriteTransfer(v138, &LockRelease, v139, v136, L"VisRgnUniqueness");
                }
                CurrentThread = KeGetCurrentThread();
                if ( !(unsigned __int8)KeIsAttachedProcess(v138, v137, v139)
                  || (CurrentProcess = PsGetCurrentProcess(v142, v141, v143, v144),
                      ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
                      CurrentThreadProcess = PsGetCurrentThreadProcess(),
                      ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
                {
                  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
                  if ( ThreadWin32Thread )
                  {
                    v146 = *ThreadWin32Thread;
                    if ( v146 )
                    {
                      v132 = v146 + 8;
                      if ( v132 )
                      {
                        v84 = (*(_BYTE *)(v132 + 22))-- == 1;
                        if ( v84 )
                        {
                          *(_QWORD *)v132 &= ~0x4000uLL;
                        }
                      }
                    }
                  }
                }
                GreReleaseSemaphoreSharedInternal(v136);
              }
            }
          }
        }
      }
    }
    if ( *((_QWORD *)this + 1) && (*((_DWORD *)this + 6) & 0x1000) != 0 )
    {
      v75 = *v14;
      if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
      {
        McTemplateK0pz_EtwWriteTransfer(v51, &LockRelease, v52, &v75[7], L"DCVisRgn");
      }
      v76 = KeGetCurrentThread();
      if ( !(unsigned __int8)KeIsAttachedProcess(v51, v72, v52)
        || (v118 = PsGetCurrentProcess(v78, v77, v79, v80),
            v119 = PsGetProcessSessionIdEx(v118),
            v120 = PsGetCurrentThreadProcess(),
            v119 == (unsigned int)PsGetProcessSessionIdEx(v120)) )
      {
        v81 = (__int64 *)PsGetThreadWin32Thread((__int64)v76);
        if ( v81 )
        {
          v82 = *v81;
          if ( v82 )
          {
            v83 = v82 + 8;
            if ( v83 )
            {
              v84 = (*(_BYTE *)(v83 + 11))-- == 1;
              if ( v84 )
              {
                *(_QWORD *)v83 &= ~8uLL;
              }
            }
          }
        }
      }
      GreReleaseSemaphoreSharedInternal(v75 + 7);
    }
    if ( v13 )
    {
      v85 = *v14;
      if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
      {
        McTemplateK0pz_EtwWriteTransfer(v51, &LockRelease, v52, &v85[11], L"GreLock");
      }
      v86 = KeGetCurrentThread();
      if ( !(unsigned __int8)KeIsAttachedProcess(v51, v72, v52)
        || (v109 = PsGetCurrentProcess(v88, v87, v89, v90),
            v110 = PsGetProcessSessionIdEx(v109),
            v111 = PsGetCurrentThreadProcess(),
            v110 == (unsigned int)PsGetProcessSessionIdEx(v111)) )
      {
        v91 = (__int64 *)PsGetThreadWin32Thread((__int64)v86);
        if ( v91 )
        {
          v92 = *v91;
          if ( v92 )
          {
            v93 = v92 + 8;
            if ( v93 )
            {
              v84 = (*(_BYTE *)(v93 + 10))-- == 1;
              if ( v84 )
              {
                *(_QWORD *)v93 &= ~4uLL;
              }
            }
          }
        }
      }
      GreReleaseSemaphoreSharedInternal(v85 + 11);
    }
    if ( (*((_DWORD *)this + 6) & 0x20000) != 0 )
    {
      return 1LL;
    }
    v94 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v51) + 24) + 768LL);
    if ( v94 && v94() >= 0 )
    {
      v96 = *(__int64 (__fastcall **)(DEVLOCKOBJ *, _ERESOURCE ***))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v95) + 24)
                                                                   + 776LL);
      if ( v96 )
      {
        v4 = v96(this, a2);
      }
      v97 = *((_DWORD *)this + 6);
      if ( v4 )
      {
        if ( (v97 & 0x81000) != 0 )
        {
          v98 = *((_QWORD *)this + 4);
          if ( v98 )
          {
LABEL_99:
            *(_DWORD *)(v98 + 40) |= 2u;
            *((_BYTE *)this + 104) = 1;
            return 1LL;
          }
          XDCOBJ::vLock((DEVLOCKOBJ *)((char *)this + 32), (HDC)**a2);
          v98 = *((_QWORD *)this + 4);
          if ( v98 )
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
      v97 = *((_DWORD *)this + 6);
    }
    *((_DWORD *)this + 6) = v97 & 0xFFFFFFFE;
    return 0LL;
  }
  *((_QWORD *)this + 1) = *v14 + 6;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer(v9, &LockAcquireShared, v10, &(*v14)[6], L"DynamicModeChange");
  }
  EngAcquireSemaphoreShared((HSEMAPHORE)&(*v14)[6]);
  v15 = KeGetCurrentThread();
  v23 = 37;
  if ( !(unsigned __int8)KeIsAttachedProcess(v17, v16, v18)
    || (v112 = PsGetCurrentProcess(v20, v19, v21, v22),
        v113 = PsGetProcessSessionIdEx(v112),
        v114 = PsGetCurrentThreadProcess(),
        v113 == (unsigned int)PsGetProcessSessionIdEx(v114)) )
  {
    v24 = (_QWORD *)PsGetThreadWin32Thread((__int64)v15);
    if ( v24 )
    {
      if ( *v24 )
      {
        v26 = *v24 + 8LL;
        if ( *v24 != -8LL )
        {
          v27 = *(_QWORD *)v26;
          if ( (*(_QWORD *)v26 & 0xFFFFFFFFFFFFFFFEuLL) != 0 && (*(_QWORD *)v26 & 2) == 0 )
          {
            v124 = 37;
            for ( i = 0LL; i < 0x40; ++i )
            {
              v126 = i;
              if ( !_bittest64(&v27, i) )
              {
                v126 = v124;
              }
              v124 = v126;
            }
            if ( v126 > 1 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM(i, v27);
            }
          }
          v25 = *(unsigned __int8 *)(v26 + 9);
          *(_BYTE *)(v26 + 9) = v25 + 1;
          if ( !(_BYTE)v25 )
          {
            *(_QWORD *)v26 |= 2uLL;
          }
        }
      }
    }
  }
  *((_DWORD *)this + 6) |= 8u;
  v28 = (__int64 *)PsGetCurrentThreadWin32Thread(v25);
  if ( (!v28 || (v29 = *v28) == 0 || (v133 = v29 + 8) == 0 || !*(_DWORD *)(v133 + 348))
    && !ExIsResourceAcquiredSharedLite(*v14 + 11) )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v30, &LockAcquireShared, v31, &(*v14)[11], L"GreLock");
    }
    EngAcquireSemaphoreShared((HSEMAPHORE)&(*v14)[11]);
    v32 = KeGetCurrentThread();
    if ( !(unsigned __int8)KeIsAttachedProcess(v34, v33, v35)
      || (v121 = PsGetCurrentProcess(v37, v36, v38, v39),
          v122 = PsGetProcessSessionIdEx(v121),
          v123 = PsGetCurrentThreadProcess(),
          v122 == (unsigned int)PsGetProcessSessionIdEx(v123)) )
    {
      v40 = (_QWORD *)PsGetThreadWin32Thread((__int64)v32);
      if ( v40 )
      {
        if ( *v40 )
        {
          v41 = *v40 + 8LL;
          if ( *v40 != -8LL )
          {
            v42 = *(_QWORD *)v41;
            if ( (*(_QWORD *)v41 & 0xFFFFFFFFFFFFFFFCuLL) != 0 && (*(_QWORD *)v41 & 4) == 0 )
            {
              v129 = 37;
              for ( j = 0LL; j < 0x40; ++j )
              {
                v131 = j;
                if ( !_bittest64(&v42, j) )
                {
                  v131 = v129;
                }
                v129 = v131;
              }
              if ( v131 > 2 )
              {
                MicrosoftTelemetryAssertTriggeredNoArgsKM(j, v42);
              }
            }
            v43 = *(_BYTE *)(v41 + 10);
            *(_BYTE *)(v41 + 10) = v43 + 1;
            if ( !v43 )
            {
              *(_QWORD *)v41 |= 4uLL;
            }
          }
        }
      }
    }
    v13 = 1;
  }
  v44 = *a2;
  v45 = (*a2)[6];
  if ( ((__int64)(*a2)[122]->SystemResourcesList.Flink & 1) != 0 || (*((_DWORD *)v44 + 9) & 0x8000) != 0 )
  {
    ExclusiveWaiters_low = LODWORD(v45->ExclusiveWaiters);
    if ( ((__int64)v45->ExclusiveWaiters & 0x1000001) == 1 )
    {
      if ( HIDWORD(v45[25].SystemResourcesList.Flink) == 5
        || (ExclusiveWaiters_low & 0x20000) != 0
        || (ExclusiveWaiters_low = *(_QWORD *)&v45[24].NumberOfSharedWaiters,
            ((ExclusiveWaiters_low + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0)
        && (*(_DWORD *)(ExclusiveWaiters_low + 160) & 0x800000) != 0 )
      {
        v47 = *(_QWORD *)&v45->ActiveCount;
        v48 = *(_QWORD *)(W32GetSessionState(ExclusiveWaiters_low) + 88);
        if ( ((__int64)v45[20].SharedWaiters & 0x400) == 0 )
        {
          LOBYTE(v49) = ((__int64)v45->ExclusiveWaiters & 0x48000000) == 0;
          if ( ((unsigned __int8)v49 & (((__int64)v45[17].ExclusiveWaiters & 0x8000000) == 0)) != 0
            && (*(_DWORD *)(v47 + 40) & 0x1000000) == 0
            && *(_DWORD *)(v48 + 4128) )
          {
            goto LABEL_40;
          }
        }
      }
    }
    v44 = *a2;
  }
  v107 = (__int64)v44[8];
  *(_QWORD *)this = v107;
  *((_QWORD *)this + 2) = (*a2)[6];
  if ( v13 == 1 && (_ERESOURCE *)v107 == &(*v14)[11] )
  {
    GreReleaseSemaphoreShared<2,>(v14, (__int64)v44, v107);
    v13 = 0;
  }
  if ( *(_ERESOURCE **)this == &(*v14)[11] )
  {
    *((_DWORD *)this + 6) |= 0x100000u;
    GreAcquireSemaphore<2,>(v14, (__int64)v44, v107);
  }
  else
  {
    GreAcquireSemaphore<8,PDEVOBJ>(*((_QWORD *)this + 2), (__int64)v44, v107);
  }
  v108 = *((_DWORD *)this + 6);
  if ( (v108 & 0x200) == 0 && (*((_DWORD *)*a2 + 9) & 0x4000) != 0 )
  {
    *((_DWORD *)this + 6) = v108 | 0x200;
  }
LABEL_40:
  v50 = (__int64 *)PsGetCurrentThreadWin32Thread(v49);
  if ( !v50 || (v51 = *v50) == 0 || v51 == -8 || !*(_DWORD *)(v51 + 356) )
  {
    *((_DWORD *)this + 6) |= 0x1000u;
    v53 = (__int64 *)PsGetCurrentThreadWin32Thread(v51);
    if ( v53 )
    {
      v55 = *v53;
      if ( v55 )
      {
        v134 = v55 + 8;
        if ( v134 )
        {
          *(_QWORD *)(v134 + 304) = 0LL;
          *(_QWORD *)(v134 + 296) = 0LL;
        }
      }
    }
    v56 = (__int64 *)PsGetCurrentThreadWin32Thread(v54);
    if ( v56 )
    {
      v59 = *v56;
      if ( v59 )
      {
        v60 = v59 + 8;
        if ( v60 )
        {
          ++*(_DWORD *)(v60 + 348);
        }
      }
    }
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v57, &LockAcquireShared, v58, &(*v14)[7], L"DCVisRgn");
    }
    EngAcquireSemaphoreShared((HSEMAPHORE)&(*v14)[7]);
    v61 = KeGetCurrentThread();
    if ( !(unsigned __int8)KeIsAttachedProcess(v63, v62, v64)
      || (v115 = PsGetCurrentProcess(v66, v65, v67, v68),
          v116 = PsGetProcessSessionIdEx(v115),
          v117 = PsGetCurrentThreadProcess(),
          v116 == (unsigned int)PsGetProcessSessionIdEx(v117)) )
    {
      v69 = (_QWORD *)PsGetThreadWin32Thread((__int64)v61);
      if ( v69 )
      {
        if ( *v69 )
        {
          v70 = *v69 + 8LL;
          if ( *v69 != -8LL )
          {
            v71 = *(_QWORD *)v70;
            if ( (*(_QWORD *)v70 & 0xFFFFFFFFFFFFFFF8uLL) != 0 && (*(_QWORD *)v70 & 8) == 0 )
            {
              for ( k = 0LL; k < 0x40; ++k )
              {
                v128 = k;
                if ( !_bittest64(&v71, k) )
                {
                  v128 = v23;
                }
                v23 = v128;
              }
              if ( v128 > 3 )
              {
                MicrosoftTelemetryAssertTriggeredNoArgsKM(k, v71);
              }
            }
            v51 = *(unsigned __int8 *)(v70 + 11);
            *(_BYTE *)(v70 + 11) = v51 + 1;
            if ( !(_BYTE)v51 )
            {
              *(_QWORD *)v70 |= 8uLL;
            }
          }
        }
      }
    }
  }
  v72 = *((unsigned int *)*a2 + 9);
  if ( (v72 & 0x1000) == 0 || (v72 & 0x4000) != 0 )
  {
    goto LABEL_57;
  }
  if ( (*((_DWORD *)this + 6) & 0x1000) != 0 )
  {
    GreReleaseSemaphoreShared<3,>(v14, v72, v52);
  }
  if ( !v13 )
  {
    goto LABEL_118;
  }
LABEL_199:
  GreReleaseSemaphoreShared<2,>(v14, v72, v52);
  *((_DWORD *)this + 6) &= ~1u;
  return 0LL;
}
