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
  void (__fastcall *v13)(DEVLOCKOBJ *, _QWORD); // rax
  int v14; // r13d
  _ERESOURCE **v15; // r15
  struct _KTHREAD *v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // ebp
  _QWORD *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rbx
  __int64 v28; // rdx
  __int64 *v29; // rax
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rax
  __int64 v33; // rcx
  struct _KTHREAD *v34; // rdi
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  _QWORD *v42; // rax
  __int64 v43; // rbx
  __int64 v44; // rdx
  char v45; // cl
  _ERESOURCE **v46; // rdx
  _ERESOURCE *v47; // rbx
  __int64 ExclusiveWaiters_low; // rcx
  __int64 v49; // rdi
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 *v52; // rax
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 *v55; // rax
  __int64 v56; // rcx
  __int64 v57; // rax
  __int64 *v58; // rax
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // rax
  __int64 v62; // rax
  struct _KTHREAD *v63; // rdi
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // r9
  _QWORD *v71; // rax
  __int64 v72; // rbx
  __int64 v73; // rdx
  __int64 v74; // rdx
  _ERESOURCE **v75; // rbx
  __int64 v76; // rax
  _ERESOURCE *v77; // rdi
  struct _KTHREAD *v78; // rbp
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // r9
  __int64 *v83; // rax
  __int64 v84; // rax
  __int64 v85; // rax
  bool v86; // zf
  _ERESOURCE *v87; // rdi
  struct _KTHREAD *v88; // rbp
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // r8
  __int64 v92; // r9
  __int64 *v93; // rax
  __int64 v94; // rax
  __int64 v95; // rax
  int (*v96)(void); // rax
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 (__fastcall *v99)(DEVLOCKOBJ *, _ERESOURCE ***); // rax
  int v100; // eax
  __int64 v101; // rax
  int (*v103)(void); // rax
  unsigned int (__fastcall *v104)(_ERESOURCE ***, char *, char *, char *); // rax
  bool v105; // al
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 *v107; // rax
  __int64 v108; // rax
  __int64 v109; // rax
  __int64 v110; // r8
  int v111; // edx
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
  __int64 v124; // rax
  int v125; // ebx
  __int64 v126; // rax
  int v127; // r8d
  unsigned __int64 i; // rcx
  int v129; // eax
  unsigned __int64 k; // rcx
  int v131; // eax
  unsigned __int64 j; // rcx
  int v133; // eax
  __int64 v134; // rax
  __int64 v135; // rax
  __int64 v136; // rax
  __int64 v137; // rbx
  _ERESOURCE *v138; // rdi
  __int64 v139; // rdx
  __int64 v140; // rcx
  __int64 v141; // r8
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v143; // rdx
  __int64 v144; // rcx
  __int64 v145; // r8
  __int64 v146; // r9
  __int64 *ThreadWin32Thread; // rax
  __int64 v148; // rax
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
    v8 = *(_ERESOURCE **)(W32GetWin32kBaseApiSetTable(v8, a2) + 24);
    v103 = *(int (**)(void))&v8[19].MiscFlags;
    if ( v103 && v103() >= 0 )
    {
      v104 = *(unsigned int (__fastcall **)(_ERESOURCE ***, char *, char *, char *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                                   v8,
                                                                                                   a2)
                                                                                               + 24)
                                                                                   + 2064LL);
      v8 = v104 ? (_ERESOURCE *)v104(a2, (char *)this + 120, (char *)this + 112, (char *)this + 28) : 0LL;
      v105 = (_DWORD)v8 == 1;
    }
    else
    {
      v105 = 0;
    }
    if ( !v105 )
    {
      *((_DWORD *)this + 6) &= ~1u;
      return 0LL;
    }
  }
  v9 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, a2) + 24);
  v11 = *(int (**)(void))(v9 + 768);
  if ( v11 )
  {
    if ( v11() >= 0 )
    {
      v9 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v12) + 24);
      v13 = *(void (__fastcall **)(DEVLOCKOBJ *, _QWORD))(v9 + 776);
      if ( v13 )
      {
        v13(this, 0LL);
      }
    }
  }
  if ( v6 == 1 )
  {
    *((_DWORD *)this + 6) |= 0x20000u;
  }
  v14 = 0;
  v15 = a2[2];
  if ( (*((_DWORD *)*a2 + 9) & 0x200) == 0 )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v9);
    if ( !CurrentThreadWin32Thread || (v53 = *CurrentThreadWin32Thread) == 0 || v53 == -8 || !*(_DWORD *)(v53 + 356) )
    {
      *((_DWORD *)this + 6) |= 0x80000u;
      v107 = (__int64 *)PsGetCurrentThreadWin32Thread(v53);
      if ( v107 )
      {
        v108 = *v107;
        if ( v108 )
        {
          v109 = v108 + 8;
          if ( v109 )
          {
            ++*(_DWORD *)(v109 + 348);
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
          GreReleaseSemaphoreShared<3,>(v15, v74, v54);
        }
        if ( v14 )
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
    v53 = (__int64)*a2;
    if ( (*((_DWORD *)*a2 + 9) & 0x10) != 0 && !DC::bCompute((DC *)v53) )
    {
      if ( *((_QWORD *)this + 1) )
      {
        GreReleaseSemaphoreShared<3,>(v15, v74, v54);
      }
      if ( v14 )
      {
        GreReleaseSemaphoreShared<2,>(v15, v74, v54);
      }
      goto LABEL_118;
    }
LABEL_62:
    v75 = *a2;
    if ( (!(*a2)[146] || ((_DWORD)v75[5] & 2) == 0 || !(unsigned int)DC::bDpiScaledSurface((DC *)*a2))
      && !v75[144]
      && (!v75[145] || ((_DWORD)v75[5] & 2) == 0 || !(unsigned int)DC::bDpiScaledSurface((DC *)v75))
      && !v75[143] )
    {
      goto LABEL_118;
    }
    if ( (*((_DWORD *)this + 6) & 0x20000) == 0 )
    {
      LOBYTE(v53) = (*((_DWORD *)v75 + 9) & 0x200) != 0;
      if ( ((unsigned __int8)v53 & ((*((_DWORD *)this + 6) & 0x1000) != 0)) != 0 )
      {
        if ( !*((_QWORD *)this + 14) )
        {
          v53 = (__int64)&v75[(_DWORD)v75[5] & 1];
          *((_DWORD *)v75 + 256) = *(_DWORD *)(v53 + 1016);
          *((_DWORD *)v75 + 257) = *(_DWORD *)(v53 + 1020);
          *((_DWORD *)v75 + 262) = *((_DWORD *)v75 + 258);
          *((_DWORD *)v75 + 263) = *((_DWORD *)v75 + 259);
          *((_DWORD *)v75 + 264) = *((_DWORD *)v75 + 260);
          *((_DWORD *)v75 + 265) = *((_DWORD *)v75 + 261);
          *((_DWORD *)v75 + 10) |= 1u;
          if ( (*((_DWORD *)v75 + 9) & 0x4000) != 0 )
          {
            v53 = (__int64)v75[62];
            if ( *(_QWORD *)(v53 + 248) || (*(_DWORD *)(v53 + 116) & 1) != 0 )
            {
              KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v53 + 312) + 64LL), UserRequest, 0, 0, 0LL);
              ++HIDWORD(v75[62][3].SystemResourcesList.Blink);
              KeReleaseMutex((PRKMUTEX)v75[62][3].SystemResourcesList.Flink[4].Flink, 0);
            }
          }
        }
        v76 = PsGetCurrentThreadWin32Thread(v53);
        if ( v76 )
        {
          if ( *(_QWORD *)v76 )
          {
            v137 = *(_QWORD *)v76 + 8LL;
            if ( *(_QWORD *)v76 != -8LL )
            {
              *(_QWORD *)(*(_QWORD *)v76 + 304LL) = *a2;
              if ( (*((_DWORD *)*a2 + 9) & 0x4000) == 0 )
              {
                *(_DWORD *)(v137 + 344) |= 1u;
                (*a2)[247] = 0LL;
                v138 = *v15 + 8;
                EngAcquireSemaphoreShared((HSEMAPHORE)v138);
                GrepAcquireLockValidate<14>();
                v86 = gbLockEtw == 0;
                *(_DWORD *)(v137 + 356) = *((_DWORD *)v15 + 1070);
                if ( !v86 && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
                {
                  McTemplateK0pz_EtwWriteTransfer(v140, &LockRelease, v141, v138, L"VisRgnUniqueness");
                }
                CurrentThread = KeGetCurrentThread();
                if ( !(unsigned __int8)KeIsAttachedProcess(v140, v139, v141)
                  || (CurrentProcess = PsGetCurrentProcess(v144, v143, v145, v146),
                      ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
                      CurrentThreadProcess = PsGetCurrentThreadProcess(),
                      ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
                {
                  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
                  if ( ThreadWin32Thread )
                  {
                    v148 = *ThreadWin32Thread;
                    if ( v148 )
                    {
                      v134 = v148 + 8;
                      if ( v134 )
                      {
                        v86 = (*(_BYTE *)(v134 + 22))-- == 1;
                        if ( v86 )
                        {
                          *(_QWORD *)v134 &= ~0x4000uLL;
                        }
                      }
                    }
                  }
                }
                GreReleaseSemaphoreSharedInternal(v138);
              }
            }
          }
        }
      }
    }
    if ( *((_QWORD *)this + 1) && (*((_DWORD *)this + 6) & 0x1000) != 0 )
    {
      v77 = *v15;
      if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
      {
        McTemplateK0pz_EtwWriteTransfer(v53, &LockRelease, v54, &v77[7], L"DCVisRgn");
      }
      v78 = KeGetCurrentThread();
      if ( !(unsigned __int8)KeIsAttachedProcess(v53, v74, v54)
        || (v121 = PsGetCurrentProcess(v80, v79, v81, v82),
            v122 = PsGetProcessSessionIdEx(v121),
            v123 = PsGetCurrentThreadProcess(),
            v122 == (unsigned int)PsGetProcessSessionIdEx(v123)) )
      {
        v83 = (__int64 *)PsGetThreadWin32Thread((__int64)v78);
        if ( v83 )
        {
          v84 = *v83;
          if ( v84 )
          {
            v85 = v84 + 8;
            if ( v85 )
            {
              v86 = (*(_BYTE *)(v85 + 11))-- == 1;
              if ( v86 )
              {
                *(_QWORD *)v85 &= ~8uLL;
              }
            }
          }
        }
      }
      GreReleaseSemaphoreSharedInternal(v77 + 7);
    }
    if ( v14 )
    {
      v87 = *v15;
      if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
      {
        McTemplateK0pz_EtwWriteTransfer(v53, &LockRelease, v54, &v87[11], L"GreLock");
      }
      v88 = KeGetCurrentThread();
      if ( !(unsigned __int8)KeIsAttachedProcess(v53, v74, v54)
        || (v112 = PsGetCurrentProcess(v90, v89, v91, v92),
            v113 = PsGetProcessSessionIdEx(v112),
            v114 = PsGetCurrentThreadProcess(),
            v113 == (unsigned int)PsGetProcessSessionIdEx(v114)) )
      {
        v93 = (__int64 *)PsGetThreadWin32Thread((__int64)v88);
        if ( v93 )
        {
          v94 = *v93;
          if ( v94 )
          {
            v95 = v94 + 8;
            if ( v95 )
            {
              v86 = (*(_BYTE *)(v95 + 10))-- == 1;
              if ( v86 )
              {
                *(_QWORD *)v95 &= ~4uLL;
              }
            }
          }
        }
      }
      GreReleaseSemaphoreSharedInternal(v87 + 11);
    }
    if ( (*((_DWORD *)this + 6) & 0x20000) != 0 )
    {
      return 1LL;
    }
    v96 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v53, v74) + 24) + 768LL);
    if ( v96 && v96() >= 0 )
    {
      v99 = *(__int64 (__fastcall **)(DEVLOCKOBJ *, _ERESOURCE ***))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v98, v97)
                                                                               + 24)
                                                                   + 776LL);
      if ( v99 )
      {
        v4 = v99(this, a2);
      }
      v100 = *((_DWORD *)this + 6);
      if ( v4 )
      {
        if ( (v100 & 0x81000) != 0 )
        {
          v101 = *((_QWORD *)this + 4);
          if ( v101 )
          {
LABEL_99:
            *(_DWORD *)(v101 + 40) |= 2u;
            *((_BYTE *)this + 104) = 1;
            return 1LL;
          }
          XDCOBJ::vLock((DEVLOCKOBJ *)((char *)this + 32), (HDC)**a2);
          v101 = *((_QWORD *)this + 4);
          if ( v101 )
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
      v100 = *((_DWORD *)this + 6);
    }
    *((_DWORD *)this + 6) = v100 & 0xFFFFFFFE;
    return 0LL;
  }
  *((_QWORD *)this + 1) = *v15 + 6;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer(v9, &LockAcquireShared, v10, &(*v15)[6], L"DynamicModeChange");
  }
  EngAcquireSemaphoreShared((HSEMAPHORE)&(*v15)[6]);
  v16 = KeGetCurrentThread();
  v24 = 37;
  if ( !(unsigned __int8)KeIsAttachedProcess(v18, v17, v19)
    || (v115 = PsGetCurrentProcess(v21, v20, v22, v23),
        v116 = PsGetProcessSessionIdEx(v115),
        v117 = PsGetCurrentThreadProcess(),
        v116 == (unsigned int)PsGetProcessSessionIdEx(v117)) )
  {
    v25 = (_QWORD *)PsGetThreadWin32Thread((__int64)v16);
    if ( v25 )
    {
      if ( *v25 )
      {
        v27 = *v25 + 8LL;
        if ( *v25 != -8LL )
        {
          v28 = *(_QWORD *)v27;
          if ( (*(_QWORD *)v27 & 0xFFFFFFFFFFFFFFFEuLL) != 0 && (*(_QWORD *)v27 & 2) == 0 )
          {
            v127 = 37;
            for ( i = 0LL; i < 0x40; ++i )
            {
              v129 = i;
              if ( !_bittest64(&v28, i) )
              {
                v129 = v127;
              }
              v127 = v129;
            }
            if ( v129 > 1 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM(i, v28, (unsigned int)v129);
            }
          }
          v26 = *(unsigned __int8 *)(v27 + 9);
          *(_BYTE *)(v27 + 9) = v26 + 1;
          if ( !(_BYTE)v26 )
          {
            *(_QWORD *)v27 |= 2uLL;
          }
        }
      }
    }
  }
  *((_DWORD *)this + 6) |= 8u;
  v29 = (__int64 *)PsGetCurrentThreadWin32Thread(v26);
  if ( (!v29 || (v32 = *v29) == 0 || (v135 = v32 + 8) == 0 || !*(_DWORD *)(v135 + 348))
    && !ExIsResourceAcquiredSharedLite(*v15 + 11) )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v33, &LockAcquireShared, v30, &(*v15)[11], L"GreLock");
    }
    EngAcquireSemaphoreShared((HSEMAPHORE)&(*v15)[11]);
    v34 = KeGetCurrentThread();
    if ( !(unsigned __int8)KeIsAttachedProcess(v36, v35, v37)
      || (v124 = PsGetCurrentProcess(v39, v38, v40, v41),
          v125 = PsGetProcessSessionIdEx(v124),
          v126 = PsGetCurrentThreadProcess(),
          v125 == (unsigned int)PsGetProcessSessionIdEx(v126)) )
    {
      v42 = (_QWORD *)PsGetThreadWin32Thread((__int64)v34);
      if ( v42 )
      {
        if ( *v42 )
        {
          v43 = *v42 + 8LL;
          if ( *v42 != -8LL )
          {
            v44 = *(_QWORD *)v43;
            if ( (*(_QWORD *)v43 & 0xFFFFFFFFFFFFFFFCuLL) != 0 && (*(_QWORD *)v43 & 4) == 0 )
            {
              LODWORD(v30) = 37;
              for ( j = 0LL; j < 0x40; ++j )
              {
                v133 = j;
                if ( !_bittest64(&v44, j) )
                {
                  v133 = v30;
                }
                v30 = (unsigned int)v133;
              }
              if ( v133 > 2 )
              {
                MicrosoftTelemetryAssertTriggeredNoArgsKM(j, v44, (unsigned int)v133);
              }
            }
            v45 = *(_BYTE *)(v43 + 10);
            *(_BYTE *)(v43 + 10) = v45 + 1;
            if ( !v45 )
            {
              *(_QWORD *)v43 |= 4uLL;
            }
          }
        }
      }
    }
    v14 = 1;
  }
  v46 = *a2;
  v47 = (*a2)[6];
  if ( ((__int64)(*a2)[122]->SystemResourcesList.Flink & 1) != 0 || (*((_DWORD *)v46 + 9) & 0x8000) != 0 )
  {
    ExclusiveWaiters_low = LODWORD(v47->ExclusiveWaiters);
    if ( ((__int64)v47->ExclusiveWaiters & 0x1000001) == 1 )
    {
      if ( HIDWORD(v47[25].SystemResourcesList.Flink) == 5
        || (ExclusiveWaiters_low & 0x20000) != 0
        || (ExclusiveWaiters_low = *(_QWORD *)&v47[24].NumberOfSharedWaiters,
            ((ExclusiveWaiters_low + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0)
        && (*(_DWORD *)(ExclusiveWaiters_low + 160) & 0x800000) != 0 )
      {
        v49 = *(_QWORD *)&v47->ActiveCount;
        v50 = *(_QWORD *)(W32GetSessionState(ExclusiveWaiters_low, v46, v30, v31) + 88);
        if ( ((__int64)v47[20].SharedWaiters & 0x400) == 0 )
        {
          LOBYTE(v51) = ((__int64)v47->ExclusiveWaiters & 0x48000000) == 0;
          if ( ((unsigned __int8)v51 & (((__int64)v47[17].ExclusiveWaiters & 0x8000000) == 0)) != 0
            && (*(_DWORD *)(v49 + 40) & 0x1000000) == 0
            && *(_DWORD *)(v50 + 4128) )
          {
            goto LABEL_40;
          }
        }
      }
    }
    v46 = *a2;
  }
  v110 = (__int64)v46[8];
  *(_QWORD *)this = v110;
  *((_QWORD *)this + 2) = (*a2)[6];
  if ( v14 == 1 && (_ERESOURCE *)v110 == &(*v15)[11] )
  {
    GreReleaseSemaphoreShared<2,>(v15, (__int64)v46, v110);
    v14 = 0;
  }
  if ( *(_ERESOURCE **)this == &(*v15)[11] )
  {
    *((_DWORD *)this + 6) |= 0x100000u;
    GreAcquireSemaphore<2,>(v15, (__int64)v46, v110);
  }
  else
  {
    GreAcquireSemaphore<8,PDEVOBJ>(*((_QWORD *)this + 2), (__int64)v46, v110);
  }
  v111 = *((_DWORD *)this + 6);
  if ( (v111 & 0x200) == 0 && (*((_DWORD *)*a2 + 9) & 0x4000) != 0 )
  {
    *((_DWORD *)this + 6) = v111 | 0x200;
  }
LABEL_40:
  v52 = (__int64 *)PsGetCurrentThreadWin32Thread(v51);
  if ( !v52 || (v53 = *v52) == 0 || v53 == -8 || !*(_DWORD *)(v53 + 356) )
  {
    *((_DWORD *)this + 6) |= 0x1000u;
    v55 = (__int64 *)PsGetCurrentThreadWin32Thread(v53);
    if ( v55 )
    {
      v57 = *v55;
      if ( v57 )
      {
        v136 = v57 + 8;
        if ( v136 )
        {
          *(_QWORD *)(v136 + 304) = 0LL;
          *(_QWORD *)(v136 + 296) = 0LL;
        }
      }
    }
    v58 = (__int64 *)PsGetCurrentThreadWin32Thread(v56);
    if ( v58 )
    {
      v61 = *v58;
      if ( v61 )
      {
        v62 = v61 + 8;
        if ( v62 )
        {
          ++*(_DWORD *)(v62 + 348);
        }
      }
    }
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v59, &LockAcquireShared, v60, &(*v15)[7], L"DCVisRgn");
    }
    EngAcquireSemaphoreShared((HSEMAPHORE)&(*v15)[7]);
    v63 = KeGetCurrentThread();
    if ( !(unsigned __int8)KeIsAttachedProcess(v65, v64, v66)
      || (v118 = PsGetCurrentProcess(v68, v67, v69, v70),
          v119 = PsGetProcessSessionIdEx(v118),
          v120 = PsGetCurrentThreadProcess(),
          v119 == (unsigned int)PsGetProcessSessionIdEx(v120)) )
    {
      v71 = (_QWORD *)PsGetThreadWin32Thread((__int64)v63);
      if ( v71 )
      {
        if ( *v71 )
        {
          v72 = *v71 + 8LL;
          if ( *v71 != -8LL )
          {
            v73 = *(_QWORD *)v72;
            if ( (*(_QWORD *)v72 & 0xFFFFFFFFFFFFFFF8uLL) != 0 && (*(_QWORD *)v72 & 8) == 0 )
            {
              for ( k = 0LL; k < 0x40; ++k )
              {
                v131 = k;
                if ( !_bittest64(&v73, k) )
                {
                  v131 = v24;
                }
                v24 = v131;
              }
              if ( v131 > 3 )
              {
                MicrosoftTelemetryAssertTriggeredNoArgsKM(k, v73, v54);
              }
            }
            v53 = *(unsigned __int8 *)(v72 + 11);
            *(_BYTE *)(v72 + 11) = v53 + 1;
            if ( !(_BYTE)v53 )
            {
              *(_QWORD *)v72 |= 8uLL;
            }
          }
        }
      }
    }
  }
  v74 = *((unsigned int *)*a2 + 9);
  if ( (v74 & 0x1000) == 0 || (v74 & 0x4000) != 0 )
  {
    goto LABEL_57;
  }
  if ( (*((_DWORD *)this + 6) & 0x1000) != 0 )
  {
    GreReleaseSemaphoreShared<3,>(v15, v74, v54);
  }
  if ( !v14 )
  {
    goto LABEL_118;
  }
LABEL_199:
  GreReleaseSemaphoreShared<2,>(v15, v74, v54);
  *((_DWORD *)this + 6) &= ~1u;
  return 0LL;
}
