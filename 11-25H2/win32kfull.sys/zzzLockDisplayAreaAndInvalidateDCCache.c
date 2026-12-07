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
  unsigned __int64 v8; // rdx
  Gre::Base *v9; // rcx
  __int64 UserSessionState; // rax
  int v11; // r8d
  int v12; // r9d
  __int64 v13; // rdi
  int v14; // eax
  __int64 v15; // rdi
  int v16; // r12d
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 j; // rcx
  struct tagWND *v28; // rdx
  struct tagWND *k; // rax
  int v30; // r8d
  __int64 v31; // r10
  _QWORD *v32; // r9
  int v33; // edx
  bool v34; // zf
  __int64 v35; // rax
  int v36; // r15d
  unsigned int v37; // ebx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  int v41; // r12d
  __int64 v42; // rdx
  __int64 v43; // rcx
  Gre::Base *v44; // rcx
  __int64 v45; // r15
  struct Gre::Base::SESSION_GLOBALS *v46; // r13
  __int64 v47; // r14
  Gre::Base *v48; // rcx
  Gre::Base *v49; // rcx
  struct _GRETHREAD *CurrentThread; // rax
  Gre::Base *v51; // rcx
  __int64 *v52; // rax
  __int64 v53; // rcx
  Gre::Base *v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  OBJECT *v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // r9
  bool v63; // zf
  int v64; // esi
  __int64 v65; // r14
  void *v66; // rbx
  __int64 v67; // rdx
  __int64 v68; // rcx
  char v69; // si
  __int64 v70; // rbx
  __int64 *v71; // rax
  __int64 *v72; // rdi
  __int64 v73; // rcx
  char v74; // cl
  struct _GRETHREAD *v75; // rax
  __int64 v76; // rdx
  __int64 v77; // rcx
  struct _GRETHREAD *v78; // rax
  __int64 v79; // rax
  __int64 v80; // rdx
  __int64 v81; // rcx
  ULONG_PTR *v82; // rax
  ULONG_PTR v83; // rax
  __int64 v84; // rcx
  __int64 v86; // rdi
  __int64 v87; // rsi
  __int64 *v88; // r12
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rbx
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // rbx
  const struct tagWND **v95; // r14
  const struct tagWND *v96; // rbx
  char v97; // r14
  int v98; // ebx
  __int64 v99; // rdx
  Win32kRS *v100; // rbx
  const struct REGION_CORE *v101; // rdx
  __int64 v102; // r14
  unsigned __int64 *BaseRustGlobals; // rsi
  unsigned __int64 *v104; // rbx
  __int64 v105; // rsi
  int v106; // r14d
  char v107; // al
  __int64 *v108; // rsi
  __int64 v109; // r13
  unsigned int i; // esi
  __int64 v111; // rbx
  int v112; // ecx
  int v113; // edx
  void (__fastcall *v114)(_QWORD, _QWORD *); // rax
  unsigned int v115; // edi
  __int64 v116; // rdx
  struct tagWND *v117; // r15
  __int64 v118; // rcx
  _QWORD *LayeredOrRedirectedParent; // rax
  _QWORD *v120; // rbx
  __int64 v121; // rsi
  int v122; // eax
  unsigned __int8 v123; // dl
  void (__fastcall *v124)(_QWORD, int *); // r12
  int v125; // r8d
  unsigned __int64 m; // rdx
  int v127; // eax
  __int128 v128; // [rsp+38h] [rbp-D0h]
  __int64 v129; // [rsp+38h] [rbp-D0h]
  char v130; // [rsp+48h] [rbp-C0h]
  _BYTE v131[22]; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v132; // [rsp+66h] [rbp-A2h]
  __int16 v133; // [rsp+76h] [rbp-92h]
  int v134; // [rsp+78h] [rbp-90h]
  __int64 v135; // [rsp+7Ch] [rbp-8Ch]
  int v136; // [rsp+84h] [rbp-84h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+88h] [rbp-80h] BYREF
  char v138[8]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v139; // [rsp+A0h] [rbp-68h]
  int v140; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v141; // [rsp+B0h] [rbp-58h] BYREF
  char v142; // [rsp+B8h] [rbp-50h]
  __int128 v143; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v144[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v145; // [rsp+E8h] [rbp-20h] BYREF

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
  LOBYTE(v9) = (_InterlockedCompareExchange((volatile signed __int32 *)(v7 + 536), 0, 0) & 0x8000) == 0;
  if ( ((unsigned __int8)v9 & ((v5 & 0x10) == 0)) != 0 )
  {
    GenerateMouseMove(0LL, 0LL);
  }
  if ( (v5 & 1) != 0 )
  {
    v8 = *((_QWORD *)v4 + 13);
    v5 = 0;
    if ( v8 )
    {
      if ( v4 != (struct tagWND *)GetDesktopWindow((__int64)v4) )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(v8 + 40) + 31LL) & 2) != 0 )
        {
          v5 = 4;
          v4 = (struct tagWND *)v8;
        }
        else if ( (*(_BYTE *)(*((_QWORD *)v4 + 5) + 31LL) & 4) != 0 )
        {
          v5 = 2;
          v4 = (struct tagWND *)v8;
        }
      }
    }
  }
  if ( a3 )
  {
    UserSessionState = W32GetUserSessionState(v9, v8);
    v9 = (Gre::Base *)(unsigned int)a3[2];
    v11 = a3[3];
    v12 = v11;
    v8 = (unsigned int)a3[1];
    v13 = *(_QWORD *)(UserSessionState + 44480);
    v14 = *a3;
    *(_QWORD *)&v128 = *(_QWORD *)a3;
    v15 = *(_QWORD *)(v13 + 48);
    *((_QWORD *)&v128 + 1) = __PAIR64__(v11, (unsigned int)v9);
    if ( *a3 > (int)v9 )
    {
      DWORD2(v128) = *a3;
      LODWORD(v128) = a3[2];
    }
    v16 = a3[2];
    if ( v14 <= (int)v9 )
    {
      v16 = *a3;
      v14 = a3[2];
    }
    if ( (int)v8 > v11 )
    {
      v12 = a3[1];
      HIDWORD(v128) = v12;
      v8 = (unsigned int)v11;
      DWORD1(v128) = a3[3];
    }
    if ( v16 < v14 && (int)v8 < v12 )
    {
      v108 = (__int64 *)Gre::Base::Globals(v9);
      if ( *(_DWORD *)(v15 + 140) )
      {
        v109 = 0LL;
        if ( !GrepIsLockOwnedExclusiveByCurrentThread<6,Gre::Base::SESSION_GLOBALS>((_ERESOURCE **)v108) )
        {
          GreAcquireSemaphore<6,>(v108);
          v109 = 1LL;
        }
        for ( i = 0; i < *(_DWORD *)(v15 + 140); ++i )
        {
          v111 = *(_QWORD *)(*(_QWORD *)(v15 + 144) + 8LL * i);
          v143 = v128;
          v112 = *(_DWORD *)(v111 + 2576);
          v113 = *(_DWORD *)(v111 + 2580);
          DWORD2(v143) = DWORD2(v128) - v112;
          DWORD1(v143) = DWORD1(v128) - v113;
          HIDWORD(v143) = HIDWORD(v128) - v113;
          LODWORD(v143) = v16 - v112;
          if ( (unsigned int)bIntersect((__int64)&v143, v111 + 120, (__int64)v144) )
          {
            if ( v109 && !*(_BYTE *)(v111 + 208) )
            {
              GreAcquireSemaphore<9,HSEMAPHORE__ *>(*(_QWORD *)(v111 + 200));
            }
            v114 = *(void (__fastcall **)(_QWORD, _QWORD *))(v111 + 3488);
            if ( v114 )
            {
              v114(*(_QWORD *)(v111 + 1784), v144);
            }
          }
        }
      }
      else
      {
        v124 = *(void (__fastcall **)(_QWORD, int *))(v15 + 3488);
        if ( !GrepIsLockOwnedExclusiveByCurrentThread<6,Gre::Base::SESSION_GLOBALS>((_ERESOURCE **)v108) )
        {
          GreAcquireSemaphore<6,>(v108);
          if ( !*(_BYTE *)(v15 + 208) )
          {
            GreAcquireSemaphore<9,HSEMAPHORE__ *>(*(_QWORD *)(v15 + 200));
          }
        }
        if ( v124 )
        {
          v124(*(_QWORD *)(v15 + 1784), a3);
        }
      }
    }
  }
  v17 = W32GetUserSessionState(v9, v8);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v17 + 44480) + 48LL));
  v20 = W32GetUserSessionState(v19, v18);
  GreLockVisRgnPublish(*(_QWORD *)(*(_QWORD *)(v20 + 44480) + 48LL));
  v23 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 44480);
  v24 = *(_QWORD *)(v23 + 24);
  for ( j = *(_QWORD *)(W32GetUserSessionState(v23, v25) + 44480) + 24LL;
        v24 != j;
        j = *(_QWORD *)(W32GetUserSessionState(j, v28) + 44480) + 24LL )
  {
    v28 = (struct tagWND *)*(unsigned int *)(v24 + 48);
    if ( ((unsigned int)v28 & 0x400800) == 0 )
    {
      if ( ((unsigned __int8)v28 & 3) == 0 )
      {
        v57 = *(_QWORD *)(v24 + 80);
        if ( (*(_BYTE *)(*(_QWORD *)(v57 + 40) + 31LL) & 2) != 0 )
        {
          LODWORD(v28) = (unsigned int)v28 | 8;
          *(_DWORD *)(v24 + 48) = (_DWORD)v28;
        }
        if ( (*(_BYTE *)(*(_QWORD *)(v57 + 40) + 31LL) & 0x20) != 0 )
        {
          *(_DWORD *)(v24 + 48) = (unsigned int)v28 & 0xFFFFFFF7;
        }
      }
      v28 = *(struct tagWND **)(v24 + 80);
      for ( k = v28; k; k = (struct tagWND *)*((_QWORD *)k + 13) )
      {
        if ( k == v4 )
        {
          if ( v4 != v28
            || (v5 & 2) == 0
            && (LOBYTE(j) = (v5 & 4) != 0, ((unsigned __int8)j & ((*(_BYTE *)(v24 + 48) & 1) != 0)) == 0) )
          {
            v30 = *(_DWORD *)(v24 + 48);
            if ( (v30 & 0x1000) != 0 )
            {
              v31 = *(_QWORD *)(v24 + 88);
              if ( v30 >= 0 )
              {
                v30 &= 0x7FFFFFE7u;
                v32 = (_QWORD *)((char *)v28 + 40);
                *(_DWORD *)(v24 + 48) = v30;
                if ( *(char *)(*(_QWORD *)(*((_QWORD *)v28 + 17) + 8LL) + 8LL) >= 0
                  || (v123 = *(_BYTE *)(*(_QWORD *)(v31 + 40) + 31LL), ((*(_BYTE *)(*v32 + 31LL) ^ v123) & 0x10) != 0) )
                {
                  v33 = v30;
                  if ( (*(_BYTE *)(*v32 + 31LL) & 0x22) == 2 )
                  {
                    v33 = v30 | 8;
                    *(_DWORD *)(v24 + 48) = v30 | 8;
                  }
                  v30 = v33;
                  v34 = (*(_BYTE *)(*v32 + 31LL) & 4) == 0;
                }
                else
                {
                  v34 = (v123 & 4) == 0;
                }
                if ( !v34 )
                {
                  v30 |= 0x10u;
                }
              }
              *(_DWORD *)(v24 + 48) = v30 | 0x2000;
              UserSetDCVisRgn(v24);
            }
            else
            {
              SpbCheckDce(v24);
              InvalidateDCE(v24);
            }
          }
          break;
        }
      }
    }
    v24 = *(_QWORD *)v24;
  }
  v35 = W32GetUserSessionState(j, v26);
  GreUnlockVisRgnPublish(*(_QWORD *)(*(_QWORD *)(v35 + 44480) + 48LL));
  v36 = v5 & 8;
  v37 = v36 != 0 ? 2 : 0;
  if ( *(_DWORD *)(W32GetUserSessionState(v39, v38) + 44464) )
  {
    InvalidateGDIWindows(v4, v40);
    v37 |= 1u;
  }
  GreClientRgnUpdated((Gre::Base *)v37);
  v41 = v36 != 0 ? 4 : 0;
  v130 = v41;
  v44 = *(Gre::Base **)(W32GetUserSessionState(v43, v42) + 44480);
  v45 = *((_QWORD *)v44 + 6);
  v129 = v45;
  v46 = Gre::Base::Globals(v44);
  v47 = *(_QWORD *)v46 + 1144LL;
  *(_QWORD *)&v143 = v47;
  GreAcquireSemaphoreInternal(v47);
  GrepAcquireLockValidate<2>();
  if ( *((_QWORD *)Gre::Base::Globals(v48) + 17) )
  {
    v139 = v45;
    v140 = 0;
    CurrentThread = GreGetCurrentThread();
    if ( !CurrentThread || !*((_DWORD *)CurrentThread + 87) && !*((_DWORD *)CurrentThread + 88) )
    {
      v52 = (__int64 *)Gre::Base::Globals(v51);
      GreAcquireSemaphore<6,>(v52);
      v140 = 1;
    }
    v53 = *(_QWORD *)v46 + 520LL;
    v142 = 0;
    v141 = v53;
    GreAcquireSemaphoreInternal(v53);
    GrepAcquireLockValidate<7>();
    if ( *((_QWORD *)Gre::Base::Globals(v54) + 17) )
    {
      v55 = *((_QWORD *)v46 + 17);
      v56 = *(_QWORD *)(v55 + 80);
      if ( v56 != v55 + 80 )
      {
        while ( 1 )
        {
          v86 = v56 - 24;
          if ( !v56 )
          {
            v86 = 0LL;
          }
          if ( !v86 )
          {
LABEL_58:
            v47 = v143;
            v45 = v129;
            LOBYTE(v41) = v130;
            goto LABEL_59;
          }
          v87 = *(_QWORD *)(v86 + 40);
          if ( v87 )
          {
            break;
          }
LABEL_57:
          v55 = *((_QWORD *)v46 + 17);
          v56 = *(_QWORD *)(v86 + 24);
          if ( v56 == v55 + 80 )
          {
            goto LABEL_58;
          }
        }
        v88 = (__int64 *)(v55 + 184);
        PsGetCurrentThreadWin32Thread(v56, v55);
        v60 = *(_QWORD *)(W32GetUserSessionState(v90, v89) + 21056);
        if ( (unsigned __int64)(unsigned __int16)v87 >= *(_QWORD *)(v60 + 8)
          || (v91 = W32GetUserSessionState(v60, v59),
              v94 = *(_DWORD *)(W32GetUserSessionState(v93, v92) + 21080) * (unsigned int)(unsigned __int16)v87
                  + *(_QWORD *)(v91 + 21072),
              v95 = (const struct tagWND **)HMPkheFromPhe(v94),
              LOWORD(v87) = WORD1(v87) & 0x7FFF,
              (WORD1(v87) & 0x7FFF) != *(_WORD *)(v94 + 26))
          && (_WORD)v87 != 0x7FFF
          && ((_WORD)v87 || !PsGetCurrentProcessWow64Process(v60))
          || (*(_BYTE *)(v94 + 25) & 1) != 0
          || *(_BYTE *)(v94 + 24) != 1
          || (v96 = *v95) == 0LL )
        {
          v98 = 0;
LABEL_53:
          v63 = v98 == 0;
LABEL_54:
          LOBYTE(v60) = !v63;
          if ( !v63 != (*(_BYTE *)(v86 + 148) & 1) )
          {
            v64 = (unsigned __int8)v60;
            *(_DWORD *)(v86 + 148) = (unsigned __int8)v60 | *(_DWORD *)(v86 + 148) & 0xFFFFFFFE;
            v65 = *(_QWORD *)v86;
            v66 = (void *)UserReferenceDwmApiPort(v60, v59, v61, v62);
            IncrementDWMWindowUniqueness(v68, v67);
            if ( v66 )
            {
              v133 = 0;
              *(_DWORD *)v131 = 3670032;
              v134 = 1073741831;
              *(_WORD *)&v131[4] = 0x8000;
              v135 = v65;
              *(_OWORD *)&v131[6] = 0LL;
              v136 = v64;
              v132 = 0LL;
              EtwUpdateEvent(v65, 1073741831LL);
              LpcRequestPort((__int64)v66, (__int64)v131);
              ObfDereferenceObject(v66);
            }
          }
          goto LABEL_57;
        }
        v60 = *(unsigned int *)(*((_QWORD *)v96 + 5) + 232LL);
        if ( (v60 & 2) == 0
          || _GhostWindowFromHungWindow(*v95)
          || (unsigned int)IsWindowContentProtected((__int64)v96, v99) )
        {
          v59 = *((_QWORD *)v96 + 5);
          v97 = *(_BYTE *)(v59 + 31);
          if ( (*(_BYTE *)(v59 + 26) & 0x20) != 0 )
          {
            if ( (v97 & 0x10) != 0 )
            {
              SetRectRgnIndirect(*v88, v59 + 88);
              v98 = 1;
            }
            else
            {
LABEL_122:
              v98 = 0;
            }
          }
          else
          {
            v105 = (__int64)v96;
            v106 = (4 * (v97 & 4)) | 0x4401;
            while ( v96 )
            {
              v60 = *((_QWORD *)v96 + 5);
              v107 = *(_BYTE *)(v60 + 31);
              if ( (v107 & 0x10) == 0 || (v107 & 0x20) != 0 && v96 != (const struct tagWND *)v105 )
              {
LABEL_121:
                v145 = 0LL;
                SetOrCreateRectRgnIndirectPublic((__int64)v88, (__int64)&v145);
                goto LABEL_122;
              }
              if ( (*(_WORD *)(v60 + 42) & 0x2FFF) == 0x29D )
              {
                break;
              }
              v96 = (const struct tagWND *)*((_QWORD *)v96 + 13);
            }
            W32GetUserSessionState(v60, v59);
            v117 = (struct tagWND *)v105;
            while ( 1 )
            {
              v118 = *(_QWORD *)(v105 + 40);
              if ( (*(_BYTE *)(v118 + 27) & 0x20) != 0 )
              {
                break;
              }
              v105 = *(_QWORD *)(v105 + 104);
              if ( !v105 )
              {
                goto LABEL_153;
              }
            }
            if ( ((struct tagWND *)v105 == v117 || (*(_WORD *)(v118 + 42) & 0x2FFF) != 0x29D)
              && v105
              && !GetRedirectionBitmap(v105) )
            {
              goto LABEL_121;
            }
LABEL_153:
            W32GetUserSessionState(v118, v116);
            UpdatesLockedForDwm();
            LayeredOrRedirectedParent = GetLayeredOrRedirectedParent(v117);
            v120 = LayeredOrRedirectedParent;
            if ( LayeredOrRedirectedParent )
            {
              v121 = LayeredOrRedirectedParent[5];
              if ( GetRedirectionBitmap((__int64)LayeredOrRedirectedParent) )
              {
                if ( (*(_DWORD *)(v121 + 24) & 0x20000000) != 0 )
                {
                  v122 = *(_DWORD *)(v121 + 232);
                  if ( (v122 & 2) != 0 && (v122 & 1) == 0 && (*((_DWORD *)v120 + 95) & 0x20000000) == 0 )
                  {
                    v106 &= ~0x4000u;
                  }
                }
              }
            }
            v98 = CalcVisRgnWorker(v117, (HRGN *)v88, v106);
          }
        }
        else
        {
          SetRectRgnIndirect(*v88, *((_QWORD *)v96 + 5) + 88LL);
          v98 = 1;
        }
        v63 = v98 == 0;
        if ( !v98 )
        {
          goto LABEL_54;
        }
        RGNOBJAPI::RGNOBJAPI((__int64)v131, *(_QWORD *)(*((_QWORD *)v46 + 17) + 184LL), 0LL, 0LL);
        v58 = *(OBJECT **)v131;
        if ( !*(_QWORD *)v131 )
        {
LABEL_48:
          if ( !HIDWORD(v135) )
          {
            RGNOBJ::UpdateUserRgn((__int64)v131);
            v58 = *(OBJECT **)v131;
          }
          if ( v58 )
          {
            OBJECT::InterlockedDecrementExclusiveLockCount(v58);
          }
          PopThreadGuardedObject((__int64)&v131[8]);
          goto LABEL_53;
        }
        if ( GetBaseRustGlobals() )
        {
          v102 = *(_QWORD *)v131 + 24LL;
          if ( !*(_QWORD *)v131 )
          {
            v102 = 0LL;
          }
          BaseRustGlobals = (unsigned __int64 *)GetBaseRustGlobals();
          v104 = BaseRustGlobals + 1;
          KeEnterCriticalRegion();
          ExAcquirePushLockSharedEx(BaseRustGlobals + 1, 2u);
          LODWORD(BaseRustGlobals) = (*(__int64 (__fastcall **)(__int64))(*BaseRustGlobals + 72))(v102);
          ExReleasePushLockSharedEx(v104, 2u);
          KeLeaveCriticalRegion();
          if ( (_DWORD)BaseRustGlobals != 1 )
          {
            goto LABEL_112;
          }
          v58 = *(OBJECT **)v131;
        }
        else
        {
          v58 = *(OBJECT **)v131;
          if ( *(_DWORD *)(*(_QWORD *)v131 + 48LL) != 1 )
          {
            v100 = (Win32kRS *)(*(_QWORD *)v131 + 24LL);
            if ( GetBaseRustGlobals() )
            {
              Win32kRS::RegionCore_get_sizeScan(v100, v101);
            }
LABEL_112:
            v58 = *(OBJECT **)v131;
            v98 = 1;
            goto LABEL_48;
          }
        }
        v98 = 0;
        goto LABEL_48;
      }
    }
LABEL_59:
    SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>((__int64)&v141);
    DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)&v140);
  }
  v144[0] = v45;
  Gre::Base::Globals(v49);
  SPRITELOCK::SPRITELOCK((__int64)v138, (__int64)v144);
  if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v45 + 200)) )
  {
    v69 = 1;
    if ( !*(_BYTE *)(v45 + 208) )
    {
      GreReleaseSemaphoreCommon<9,void (*)(HSEMAPHORE__ *)>(
        GreReleaseSemaphoreExclusiveInternal,
        *(_QWORD *)(v45 + 200));
    }
  }
  else
  {
    v69 = 0;
  }
  v70 = *(_QWORD *)(v144[0] + 48LL);
  GreAcquireSemaphoreInternal(v70);
  v71 = (__int64 *)GreGetCurrentThreadCrossSessionCheck();
  v72 = v71;
  if ( v71 )
  {
    v73 = *v71;
    if ( (*v71 & 0xFFFFFFFFFFFFFF00uLL) != 0 && (v73 & 0x100) == 0 )
    {
      v125 = 37;
      for ( m = 0LL; m < 0x40; ++m )
      {
        v127 = m;
        if ( !_bittest64(&v73, m) )
        {
          v127 = v125;
        }
        v125 = v127;
      }
      if ( v127 > 8 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v73, m, (unsigned int)v127);
      }
    }
    v74 = *((_BYTE *)v72 + 16);
    *((_BYTE *)v72 + 16) = v74 + 1;
    if ( !v74 )
    {
      *v72 |= 0x100uLL;
    }
  }
  if ( v69 && !*(_BYTE *)(v45 + 208) )
  {
    GreAcquireSemaphore<9,HSEMAPHORE__ *>(*(_QWORD *)(v45 + 200));
  }
  if ( *(_DWORD *)(v45 + 140) )
  {
    v115 = 0;
    do
    {
      vSpUpdateSpriteVisRgn(*(HDEV *)(*(_QWORD *)(v45 + 144) + 8LL * v115++), v41);
    }
    while ( v115 < *(_DWORD *)(v45 + 140) );
  }
  else
  {
    vSpUpdateSpriteVisRgn(*(HDEV *)(v45 + 80), v41);
  }
  if ( v70 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"DevLock", v70);
    v75 = GreGetCurrentThreadCrossSessionCheck();
    if ( v75 )
    {
      v34 = (*((_BYTE *)v75 + 16))-- == 1;
      if ( v34 )
      {
        *(_QWORD *)v75 &= ~0x100uLL;
      }
      if ( !*(_QWORD *)v75 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v70);
  }
  SPRITELOCK::~SPRITELOCK((__int64)v138);
  if ( v47 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreLock", v47);
    v78 = GreGetCurrentThreadCrossSessionCheck();
    if ( v78 )
    {
      v34 = (*((_BYTE *)v78 + 10))-- == 1;
      if ( v34 )
      {
        *(_QWORD *)v78 &= ~4uLL;
      }
      if ( !*(_QWORD *)v78 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v47);
  }
  v79 = W32GetUserSessionState(v77, v76);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v79 + 44480) + 48LL));
  v82 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v81, v80);
  if ( v82 )
  {
    v83 = *v82;
  }
  else
  {
    v83 = 0LL;
  }
  v84 = *(_QWORD *)(v83 + 456);
  if ( (ULONG_PTR *)v84 != BugCheckParameter3 )
  {
    KeBugCheckEx(0x164u, 0x3BuLL, v83, (ULONG_PTR)BugCheckParameter3, 0LL);
  }
  *(_QWORD *)(v83 + 456) = *(_QWORD *)v84;
  HMUnlockObject(*(_QWORD *)(v84 + 8));
  return 1LL;
}
