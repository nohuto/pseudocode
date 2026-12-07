/*
 * XREFs of zzzLockDisplayAreaAndInvalidateDCCache
 * Callers:
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxDWP_SetRedraw@@YAXPEAUtagWND@@H@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     _SetLayeredWindowAttributes
 *     UnsetLayeredWindow
 *     xxxCreateWindowEx
 *     xxxMinimizeHungWindow
 *     xxxScrollWindowEx
 *     xxxSetLayeredWindow
 *     xxxSetWindowStyle
 *     zzzLockWindowUpdate2
 *     zzzResetSharedDesktops
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     ??$GreAcquireSemaphore@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$08PEAUHSEMAPHORE__@@@@YAXPEAUHSEMAPHORE__@@@Z
 *     ??$GrepAcquireLockValidate@$01@@YAXXZ
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ??$GrepIsLockOwnedExclusiveByCurrentThread@$05USESSION_GLOBALS@Base@Gre@@@@YA_NAEBUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$08P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??1?$SEMOBJEXORSHARED@$06@@QEAA@XZ
 *     ??1DWMSPRITELOCK@@QEAA@XZ
 *     ?_GhostWindowFromHungWindow@@YAPEAUtagWND@@PEBU1@@Z
 *     ?CalcVisRgnWorker@@YAHQEBUtagWND@@PEAPEAUHRGN__@@K@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?IncrementDWMWindowUniqueness@@YA_JXZ
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?RegionCore_get_sizeScan@Win32kRS@@YAKPEBVREGION_CORE@@@Z
 *     ?vSpUpdateSpriteVisRgn@@YAXPEAUHDEV__@@K@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _guard_dispatch_icall
 *     GetLayeredOrRedirectedParent
 *     GetRedirectionBitmap
 *     GreClientRgnUpdated
 *     InvalidateDCE
 *     InvalidateGDIWindows
 *     IsWindowContentProtected
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     SpbCheckDce
 */

__int64 __fastcall zzzLockDisplayAreaAndInvalidateDCCache(struct tagWND *a1, __int64 a2, int *a3)
{
  struct tagWND *v4; // r14
  char v5; // r15
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v7; // rdi
  Gre::Base *v8; // rcx
  __int64 UserSessionState; // rax
  int v10; // r9d
  int v11; // edx
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // rdi
  int v15; // r12d
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 j; // rcx
  int v23; // edx
  struct tagWND *v24; // rdx
  struct tagWND *k; // rax
  int v26; // r8d
  __int64 v27; // r10
  _QWORD *v28; // r9
  int v29; // edx
  bool v30; // zf
  __int64 v31; // rax
  int v32; // r15d
  unsigned int v33; // ebx
  __int64 v34; // rcx
  int v35; // r12d
  __int64 v36; // rcx
  Gre::Base *v37; // rcx
  __int64 v38; // r15
  struct Gre::Base::SESSION_GLOBALS *v39; // r13
  __int64 v40; // r14
  Gre::Base *v41; // rcx
  __int64 v42; // rdx
  Gre::Base *v43; // rcx
  struct _GRETHREAD *CurrentThread; // rax
  Gre::Base *v45; // rcx
  __int64 *v46; // rax
  __int64 v47; // rcx
  Gre::Base *v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  OBJECT *v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // r9
  bool v57; // zf
  int v58; // esi
  __int64 v59; // r14
  void *v60; // rbx
  int v61; // edx
  int v62; // ecx
  char v63; // si
  __int64 v64; // rbx
  __int64 *v65; // rax
  __int64 *v66; // rdi
  __int64 v67; // rcx
  char v68; // cl
  struct _GRETHREAD *v69; // rax
  __int64 v70; // rcx
  struct _GRETHREAD *v71; // rax
  __int64 v72; // rax
  __int64 v73; // rdx
  __int64 v74; // rcx
  ULONG_PTR *v75; // rax
  ULONG_PTR v76; // rax
  __int64 v77; // rcx
  __int64 v79; // rdi
  __int64 v80; // rsi
  __int64 *v81; // r12
  __int64 v82; // rcx
  __int64 v83; // rbx
  __int64 v84; // rcx
  __int64 v85; // rbx
  const struct tagWND **v86; // r14
  const struct tagWND *v87; // rbx
  char v88; // r14
  int v89; // ebx
  Win32kRS *v90; // rbx
  const struct REGION_CORE *v91; // rdx
  __int64 v92; // r14
  unsigned __int64 *BaseRustGlobals; // rsi
  unsigned __int64 *v94; // rbx
  __int64 v95; // rsi
  int v96; // r14d
  char v97; // al
  __int64 *v98; // rsi
  __int64 v99; // r13
  unsigned int i; // esi
  __int64 v101; // rbx
  int v102; // ecx
  int v103; // edx
  void (__fastcall *v104)(_QWORD, _QWORD *); // rax
  unsigned int v105; // edi
  struct tagWND *v106; // r15
  __int64 v107; // rcx
  _QWORD *LayeredOrRedirectedParent; // rax
  _QWORD *v109; // rbx
  __int64 v110; // rsi
  int v111; // eax
  struct tagWND *v112; // rdx
  unsigned __int8 v113; // dl
  void (__fastcall *v114)(_QWORD, int *); // r12
  int v115; // r8d
  unsigned __int64 m; // rdx
  int v117; // eax
  __int128 v118; // [rsp+38h] [rbp-D0h]
  __int64 v119; // [rsp+38h] [rbp-D0h]
  char v120; // [rsp+48h] [rbp-C0h]
  _BYTE v121[22]; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v122; // [rsp+66h] [rbp-A2h]
  __int16 v123; // [rsp+76h] [rbp-92h]
  int v124; // [rsp+78h] [rbp-90h]
  __int64 v125; // [rsp+7Ch] [rbp-8Ch]
  int v126; // [rsp+84h] [rbp-84h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+88h] [rbp-80h] BYREF
  char v128[8]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v129; // [rsp+A0h] [rbp-68h]
  int v130; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v131; // [rsp+B0h] [rbp-58h] BYREF
  char v132; // [rsp+B8h] [rbp-50h]
  __int128 v133; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v134[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v135; // [rsp+E8h] [rbp-20h] BYREF

  v4 = a1;
  v5 = a2;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v7 = *CurrentThreadWin32Thread;
  }
  else
  {
    v7 = 0LL;
  }
  BugCheckParameter3[0] = *(_QWORD *)(v7 + 456);
  *(_QWORD *)(v7 + 456) = BugCheckParameter3;
  BugCheckParameter3[1] = (ULONG_PTR)v4;
  HMLockObject((__int64)v4);
  LOBYTE(v8) = (_InterlockedCompareExchange((volatile signed __int32 *)(v7 + 536), 0, 0) & 0x8000) == 0;
  if ( ((unsigned __int8)v8 & ((v5 & 0x10) == 0)) != 0 )
  {
    GenerateMouseMove(0LL);
  }
  if ( (v5 & 1) != 0 )
  {
    v5 = 0;
    if ( *((_QWORD *)v4 + 13) )
    {
      if ( v4 != (struct tagWND *)GetDesktopWindow((__int64)v4) )
      {
        if ( (*(_BYTE *)(*((_QWORD *)v112 + 5) + 31LL) & 2) != 0 )
        {
          v5 = 4;
          v4 = v112;
        }
        else if ( (*(_BYTE *)(*((_QWORD *)v4 + 5) + 31LL) & 4) != 0 )
        {
          v5 = 2;
          v4 = v112;
        }
      }
    }
  }
  if ( a3 )
  {
    UserSessionState = W32GetUserSessionState(v8);
    v8 = (Gre::Base *)(unsigned int)a3[2];
    v10 = a3[3];
    v11 = a3[1];
    v12 = *(_QWORD *)(UserSessionState + 44480);
    v13 = *a3;
    LODWORD(v118) = *a3;
    DWORD1(v118) = v11;
    v14 = *(_QWORD *)(v12 + 48);
    *((_QWORD *)&v118 + 1) = __PAIR64__(v10, (unsigned int)v8);
    if ( *a3 > (int)v8 )
    {
      DWORD2(v118) = *a3;
      LODWORD(v118) = a3[2];
    }
    v15 = a3[2];
    if ( v13 <= (int)v8 )
    {
      v15 = *a3;
      v13 = a3[2];
    }
    if ( v11 > a3[3] )
    {
      v10 = a3[1];
      HIDWORD(v118) = v10;
      v11 = a3[3];
      DWORD1(v118) = v11;
    }
    if ( v15 < v13 && v11 < v10 )
    {
      v98 = (__int64 *)Gre::Base::Globals(v8);
      if ( *(_DWORD *)(v14 + 140) )
      {
        v99 = 0LL;
        if ( !GrepIsLockOwnedExclusiveByCurrentThread<6,Gre::Base::SESSION_GLOBALS>((_ERESOURCE **)v98) )
        {
          GreAcquireSemaphore<6,>(v98);
          v99 = 1LL;
        }
        for ( i = 0; i < *(_DWORD *)(v14 + 140); ++i )
        {
          v101 = *(_QWORD *)(*(_QWORD *)(v14 + 144) + 8LL * i);
          v133 = v118;
          v102 = *(_DWORD *)(v101 + 2576);
          v103 = *(_DWORD *)(v101 + 2580);
          DWORD2(v133) = DWORD2(v118) - v102;
          DWORD1(v133) = DWORD1(v118) - v103;
          HIDWORD(v133) = HIDWORD(v118) - v103;
          LODWORD(v133) = v15 - v102;
          if ( (unsigned int)bIntersect((__int64)&v133, v101 + 120, (__int64)v134) )
          {
            if ( v99 && !*(_BYTE *)(v101 + 208) )
            {
              GreAcquireSemaphore<9,HSEMAPHORE__ *>(*(_QWORD *)(v101 + 200));
            }
            v104 = *(void (__fastcall **)(_QWORD, _QWORD *))(v101 + 3488);
            if ( v104 )
            {
              v104(*(_QWORD *)(v101 + 1784), v134);
            }
          }
        }
      }
      else
      {
        v114 = *(void (__fastcall **)(_QWORD, int *))(v14 + 3488);
        if ( !GrepIsLockOwnedExclusiveByCurrentThread<6,Gre::Base::SESSION_GLOBALS>((_ERESOURCE **)v98) )
        {
          GreAcquireSemaphore<6,>(v98);
          if ( !*(_BYTE *)(v14 + 208) )
          {
            GreAcquireSemaphore<9,HSEMAPHORE__ *>(*(_QWORD *)(v14 + 200));
          }
        }
        if ( v114 )
        {
          v114(*(_QWORD *)(v14 + 1784), a3);
        }
      }
    }
  }
  v16 = W32GetUserSessionState(v8);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v16 + 44480) + 48LL));
  v18 = W32GetUserSessionState(v17);
  GreLockVisRgnPublish(*(_QWORD *)(*(_QWORD *)(v18 + 44480) + 48LL));
  v20 = *(_QWORD *)(W32GetUserSessionState(v19) + 44480);
  v21 = *(_QWORD *)(v20 + 24);
  for ( j = *(_QWORD *)(W32GetUserSessionState(v20) + 44480) + 24LL;
        v21 != j;
        j = *(_QWORD *)(W32GetUserSessionState(j) + 44480) + 24LL )
  {
    v23 = *(_DWORD *)(v21 + 48);
    if ( (v23 & 0x400800) == 0 )
    {
      if ( (v23 & 3) == 0 )
      {
        v51 = *(_QWORD *)(v21 + 80);
        if ( (*(_BYTE *)(*(_QWORD *)(v51 + 40) + 31LL) & 2) != 0 )
        {
          v23 |= 8u;
          *(_DWORD *)(v21 + 48) = v23;
        }
        if ( (*(_BYTE *)(*(_QWORD *)(v51 + 40) + 31LL) & 0x20) != 0 )
        {
          *(_DWORD *)(v21 + 48) = v23 & 0xFFFFFFF7;
        }
      }
      v24 = *(struct tagWND **)(v21 + 80);
      for ( k = v24; k; k = (struct tagWND *)*((_QWORD *)k + 13) )
      {
        if ( k == v4 )
        {
          if ( v4 != v24
            || (v5 & 2) == 0
            && (LOBYTE(j) = (*(_BYTE *)(v21 + 48) & 1) != 0, ((unsigned __int8)j & ((v5 & 4) != 0)) == 0) )
          {
            v26 = *(_DWORD *)(v21 + 48);
            if ( (v26 & 0x1000) != 0 )
            {
              v27 = *(_QWORD *)(v21 + 88);
              if ( v26 >= 0 )
              {
                v26 &= 0x7FFFFFE7u;
                v28 = (_QWORD *)((char *)v24 + 40);
                *(_DWORD *)(v21 + 48) = v26;
                if ( *(char *)(*(_QWORD *)(*((_QWORD *)v24 + 17) + 8LL) + 8LL) >= 0
                  || (v113 = *(_BYTE *)(*(_QWORD *)(v27 + 40) + 31LL), ((*(_BYTE *)(*v28 + 31LL) ^ v113) & 0x10) != 0) )
                {
                  v29 = v26;
                  if ( (*(_BYTE *)(*v28 + 31LL) & 0x22) == 2 )
                  {
                    v29 = v26 | 8;
                    *(_DWORD *)(v21 + 48) = v26 | 8;
                  }
                  v26 = v29;
                  v30 = (*(_BYTE *)(*v28 + 31LL) & 4) == 0;
                }
                else
                {
                  v30 = (v113 & 4) == 0;
                }
                if ( !v30 )
                {
                  v26 |= 0x10u;
                }
              }
              *(_DWORD *)(v21 + 48) = v26 | 0x2000;
              UserSetDCVisRgn(v21);
            }
            else
            {
              SpbCheckDce(v21);
              InvalidateDCE(v21);
            }
          }
          break;
        }
      }
    }
    v21 = *(_QWORD *)v21;
  }
  v31 = W32GetUserSessionState(j);
  GreUnlockVisRgnPublish(*(_QWORD *)(*(_QWORD *)(v31 + 44480) + 48LL));
  v32 = v5 & 8;
  v33 = v32 != 0 ? 2 : 0;
  if ( *(_DWORD *)(W32GetUserSessionState(v34) + 44464) )
  {
    InvalidateGDIWindows(v4);
    v33 |= 1u;
  }
  GreClientRgnUpdated((Gre::Base *)v33);
  v35 = v32 != 0 ? 4 : 0;
  v120 = v35;
  v37 = *(Gre::Base **)(W32GetUserSessionState(v36) + 44480);
  v38 = *((_QWORD *)v37 + 6);
  v119 = v38;
  v39 = Gre::Base::Globals(v37);
  v40 = *(_QWORD *)v39 + 1144LL;
  *(_QWORD *)&v133 = v40;
  GreAcquireSemaphoreInternal(v40);
  GrepAcquireLockValidate<2>();
  if ( *((_QWORD *)Gre::Base::Globals(v41) + 17) )
  {
    v129 = v38;
    v130 = 0;
    CurrentThread = GreGetCurrentThread((__int64)v43, v42);
    if ( !CurrentThread || !*((_DWORD *)CurrentThread + 87) && !*((_DWORD *)CurrentThread + 88) )
    {
      v46 = (__int64 *)Gre::Base::Globals(v45);
      GreAcquireSemaphore<6,>(v46);
      v130 = 1;
    }
    v47 = *(_QWORD *)v39 + 520LL;
    v132 = 0;
    v131 = v47;
    GreAcquireSemaphoreInternal(v47);
    GrepAcquireLockValidate<7>();
    if ( *((_QWORD *)Gre::Base::Globals(v48) + 17) )
    {
      v49 = *((_QWORD *)v39 + 17);
      v50 = *(_QWORD *)(v49 + 80);
      if ( v50 != v49 + 80 )
      {
        while ( 1 )
        {
          v79 = v50 - 24;
          if ( !v50 )
          {
            v79 = 0LL;
          }
          if ( !v79 )
          {
LABEL_58:
            v40 = v133;
            v38 = v119;
            LOBYTE(v35) = v120;
            goto LABEL_59;
          }
          v80 = *(_QWORD *)(v79 + 40);
          if ( v80 )
          {
            break;
          }
LABEL_57:
          v49 = *((_QWORD *)v39 + 17);
          v50 = *(_QWORD *)(v79 + 24);
          if ( v50 == v49 + 80 )
          {
            goto LABEL_58;
          }
        }
        v81 = (__int64 *)(v49 + 184);
        PsGetCurrentThreadWin32Thread(v50, v49);
        v54 = *(_QWORD *)(W32GetUserSessionState(v82) + 21056);
        if ( (unsigned __int64)(unsigned __int16)v80 >= *(_QWORD *)(v54 + 8)
          || (v83 = W32GetUserSessionState(v54),
              v85 = *(_DWORD *)(W32GetUserSessionState(v84) + 21080) * (unsigned int)(unsigned __int16)v80
                  + *(_QWORD *)(v83 + 21072),
              v86 = (const struct tagWND **)HMPkheFromPhe(v85),
              LOWORD(v80) = WORD1(v80) & 0x7FFF,
              (WORD1(v80) & 0x7FFF) != *(_WORD *)(v85 + 26))
          && (_WORD)v80 != 0x7FFF
          && ((_WORD)v80 || !PsGetCurrentProcessWow64Process(v54))
          || (*(_BYTE *)(v85 + 25) & 1) != 0
          || *(_BYTE *)(v85 + 24) != 1
          || (v87 = *v86) == 0LL )
        {
          v89 = 0;
LABEL_53:
          v57 = v89 == 0;
LABEL_54:
          LOBYTE(v54) = !v57;
          if ( !v57 != (*(_BYTE *)(v79 + 148) & 1) )
          {
            v58 = (unsigned __int8)v54;
            *(_DWORD *)(v79 + 148) = (unsigned __int8)v54 | *(_DWORD *)(v79 + 148) & 0xFFFFFFFE;
            v59 = *(_QWORD *)v79;
            v60 = (void *)UserReferenceDwmApiPort(v54, v53, v55, v56);
            IncrementDWMWindowUniqueness(v62, v61);
            if ( v60 )
            {
              v123 = 0;
              *(_DWORD *)v121 = 3670032;
              v124 = 1073741831;
              *(_WORD *)&v121[4] = 0x8000;
              v125 = v59;
              *(_OWORD *)&v121[6] = 0LL;
              v126 = v58;
              v122 = 0LL;
              EtwUpdateEvent(v59, 1073741831LL);
              LpcRequestPort((__int64)v60, (__int64)v121);
              ObfDereferenceObject(v60);
            }
          }
          goto LABEL_57;
        }
        v54 = *(unsigned int *)(*((_QWORD *)v87 + 5) + 232LL);
        if ( (v54 & 2) == 0 || _GhostWindowFromHungWindow(*v86) || (unsigned int)IsWindowContentProtected((__int64)v87) )
        {
          v53 = *((_QWORD *)v87 + 5);
          v88 = *(_BYTE *)(v53 + 31);
          if ( (*(_BYTE *)(v53 + 26) & 0x20) != 0 )
          {
            if ( (v88 & 0x10) != 0 )
            {
              SetRectRgnIndirect(*v81, v53 + 88);
              v89 = 1;
            }
            else
            {
LABEL_122:
              v89 = 0;
            }
          }
          else
          {
            v95 = (__int64)v87;
            v96 = (4 * (v88 & 4)) | 0x4401;
            while ( v87 )
            {
              v54 = *((_QWORD *)v87 + 5);
              v97 = *(_BYTE *)(v54 + 31);
              if ( (v97 & 0x10) == 0 || (v97 & 0x20) != 0 && v87 != (const struct tagWND *)v95 )
              {
LABEL_121:
                v135 = 0LL;
                SetOrCreateRectRgnIndirectPublic((__int64)v81, (__int64)&v135);
                goto LABEL_122;
              }
              if ( (*(_WORD *)(v54 + 42) & 0x2FFF) == 0x29D )
              {
                break;
              }
              v87 = (const struct tagWND *)*((_QWORD *)v87 + 13);
            }
            W32GetUserSessionState(v54);
            v106 = (struct tagWND *)v95;
            while ( 1 )
            {
              v107 = *(_QWORD *)(v95 + 40);
              if ( (*(_BYTE *)(v107 + 27) & 0x20) != 0 )
              {
                break;
              }
              v95 = *(_QWORD *)(v95 + 104);
              if ( !v95 )
              {
                goto LABEL_153;
              }
            }
            if ( ((struct tagWND *)v95 == v106 || (*(_WORD *)(v107 + 42) & 0x2FFF) != 0x29D)
              && v95
              && !GetRedirectionBitmap(v95) )
            {
              goto LABEL_121;
            }
LABEL_153:
            W32GetUserSessionState(v107);
            UpdatesLockedForDwm();
            LayeredOrRedirectedParent = GetLayeredOrRedirectedParent(v106);
            v109 = LayeredOrRedirectedParent;
            if ( LayeredOrRedirectedParent )
            {
              v110 = LayeredOrRedirectedParent[5];
              if ( GetRedirectionBitmap((__int64)LayeredOrRedirectedParent) )
              {
                if ( (*(_DWORD *)(v110 + 24) & 0x20000000) != 0 )
                {
                  v111 = *(_DWORD *)(v110 + 232);
                  if ( (v111 & 2) != 0 && (v111 & 1) == 0 && (*((_DWORD *)v109 + 95) & 0x20000000) == 0 )
                  {
                    v96 &= ~0x4000u;
                  }
                }
              }
            }
            v89 = CalcVisRgnWorker(v106, (HRGN *)v81, v96);
          }
        }
        else
        {
          SetRectRgnIndirect(*v81, *((_QWORD *)v87 + 5) + 88LL);
          v89 = 1;
        }
        v57 = v89 == 0;
        if ( !v89 )
        {
          goto LABEL_54;
        }
        RGNOBJAPI::RGNOBJAPI((__int64)v121, *(_QWORD *)(*((_QWORD *)v39 + 17) + 184LL), 0LL, 0LL);
        v52 = *(OBJECT **)v121;
        if ( !*(_QWORD *)v121 )
        {
LABEL_48:
          if ( !HIDWORD(v125) )
          {
            RGNOBJ::UpdateUserRgn((__int64)v121);
            v52 = *(OBJECT **)v121;
          }
          if ( v52 )
          {
            OBJECT::InterlockedDecrementExclusiveLockCount(v52);
          }
          PopThreadGuardedObject((__int64)&v121[8]);
          goto LABEL_53;
        }
        if ( GetBaseRustGlobals() )
        {
          v92 = *(_QWORD *)v121 + 24LL;
          if ( !*(_QWORD *)v121 )
          {
            v92 = 0LL;
          }
          BaseRustGlobals = (unsigned __int64 *)GetBaseRustGlobals();
          v94 = BaseRustGlobals + 1;
          KeEnterCriticalRegion();
          ExAcquirePushLockSharedEx(BaseRustGlobals + 1, 2u);
          LODWORD(BaseRustGlobals) = (*(__int64 (__fastcall **)(__int64))(*BaseRustGlobals + 72))(v92);
          ExReleasePushLockSharedEx(v94, 2u);
          KeLeaveCriticalRegion();
          if ( (_DWORD)BaseRustGlobals != 1 )
          {
            goto LABEL_112;
          }
          v52 = *(OBJECT **)v121;
        }
        else
        {
          v52 = *(OBJECT **)v121;
          if ( *(_DWORD *)(*(_QWORD *)v121 + 48LL) != 1 )
          {
            v90 = (Win32kRS *)(*(_QWORD *)v121 + 24LL);
            if ( GetBaseRustGlobals() )
            {
              Win32kRS::RegionCore_get_sizeScan(v90, v91);
            }
LABEL_112:
            v52 = *(OBJECT **)v121;
            v89 = 1;
            goto LABEL_48;
          }
        }
        v89 = 0;
        goto LABEL_48;
      }
    }
LABEL_59:
    SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>((__int64)&v131);
    DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)&v130);
  }
  v134[0] = v38;
  Gre::Base::Globals(v43);
  SPRITELOCK::SPRITELOCK((__int64)v128, (__int64)v134);
  if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v38 + 200)) )
  {
    v63 = 1;
    if ( !*(_BYTE *)(v38 + 208) )
    {
      GreReleaseSemaphoreCommon<9,void (*)(HSEMAPHORE__ *)>(
        GreReleaseSemaphoreExclusiveInternal,
        *(_QWORD *)(v38 + 200));
    }
  }
  else
  {
    v63 = 0;
  }
  v64 = *(_QWORD *)(v134[0] + 48LL);
  GreAcquireSemaphoreInternal(v64);
  v65 = (__int64 *)GreGetCurrentThreadCrossSessionCheck();
  v66 = v65;
  if ( v65 )
  {
    v67 = *v65;
    if ( (*v65 & 0xFFFFFFFFFFFFFF00uLL) != 0 && (v67 & 0x100) == 0 )
    {
      v115 = 37;
      for ( m = 0LL; m < 0x40; ++m )
      {
        v117 = m;
        if ( !_bittest64(&v67, m) )
        {
          v117 = v115;
        }
        v115 = v117;
      }
      if ( v117 > 8 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v67, m, (unsigned int)v117);
      }
    }
    v68 = *((_BYTE *)v66 + 16);
    *((_BYTE *)v66 + 16) = v68 + 1;
    if ( !v68 )
    {
      *v66 |= 0x100uLL;
    }
  }
  if ( v63 && !*(_BYTE *)(v38 + 208) )
  {
    GreAcquireSemaphore<9,HSEMAPHORE__ *>(*(_QWORD *)(v38 + 200));
  }
  if ( *(_DWORD *)(v38 + 140) )
  {
    v105 = 0;
    do
    {
      vSpUpdateSpriteVisRgn(*(HDEV *)(*(_QWORD *)(v38 + 144) + 8LL * v105++), v35);
    }
    while ( v105 < *(_DWORD *)(v38 + 140) );
  }
  else
  {
    vSpUpdateSpriteVisRgn(*(HDEV *)(v38 + 80), v35);
  }
  if ( v64 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"DevLock", v64);
    v69 = GreGetCurrentThreadCrossSessionCheck();
    if ( v69 )
    {
      v30 = (*((_BYTE *)v69 + 16))-- == 1;
      if ( v30 )
      {
        *(_QWORD *)v69 &= ~0x100uLL;
      }
      if ( !*(_QWORD *)v69 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v64);
  }
  SPRITELOCK::~SPRITELOCK((__int64)v128);
  if ( v40 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreLock", v40);
    v71 = GreGetCurrentThreadCrossSessionCheck();
    if ( v71 )
    {
      v30 = (*((_BYTE *)v71 + 10))-- == 1;
      if ( v30 )
      {
        *(_QWORD *)v71 &= ~4uLL;
      }
      if ( !*(_QWORD *)v71 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v40);
  }
  v72 = W32GetUserSessionState(v70);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v72 + 44480) + 48LL));
  v75 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v74, v73);
  if ( v75 )
  {
    v76 = *v75;
  }
  else
  {
    v76 = 0LL;
  }
  v77 = *(_QWORD *)(v76 + 456);
  if ( (ULONG_PTR *)v77 != BugCheckParameter3 )
  {
    KeBugCheckEx(0x164u, 0x3BuLL, v76, (ULONG_PTR)BugCheckParameter3, 0LL);
  }
  *(_QWORD *)(v76 + 456) = *(_QWORD *)v77;
  HMUnlockObject(*(_QWORD *)(v77 + 8));
  return 1LL;
}
