/*
 * XREFs of GreUpdateSpriteVisRgn
 * Callers:
 *     zzzComposeDesktop
 *     zzzDecomposeDesktop
 *     zzzUpdateLayeredWindow
 * Callees:
 *     ??$GreAcquireSemaphore@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GrepAcquireLockValidate@$01@@YAXXZ
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ??1?$SEMOBJEXORSHARED@$06@@QEAA@XZ
 *     ??1DWMSPRITELOCK@@QEAA@XZ
 *     ?_GhostWindowFromHungWindow@@YAPEAUtagWND@@PEBU1@@Z
 *     ?CalcVisRgnWorker@@YAHQEBUtagWND@@PEAPEAUHRGN__@@K@Z
 *     ?GdiUpdateSpriteVisRgn@@YAXPEAUHDEV__@@K@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?IncrementDWMWindowUniqueness@@YA_JXZ
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?RegionCore_get_sizeScan@Win32kRS@@YAKPEBVREGION_CORE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     GetLayeredOrRedirectedParent
 *     GetRedirectionBitmap
 *     IsWindowContentProtected
 */

void __fastcall GreUpdateSpriteVisRgn(Gre::Base *a1, char a2)
{
  HDEV *v2; // rsi
  char v3; // r14
  struct Gre::Base::SESSION_GLOBALS *v4; // r12
  __int64 v5; // rbx
  Gre::Base *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct _GRETHREAD *CurrentThread; // rax
  Gre::Base *v10; // rcx
  __int64 *v11; // rax
  __int64 v12; // rcx
  Gre::Base *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // rsi
  __int64 *v18; // r13
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 UserSessionState; // rbx
  __int64 v25; // rcx
  __int64 v26; // rbx
  const struct tagWND **v27; // r14
  const struct tagWND *v28; // rbx
  char v29; // r14
  int v30; // ebx
  OBJECT *v31; // rcx
  bool v32; // zf
  int v33; // esi
  __int64 v34; // r14
  void *v35; // rbx
  int v36; // edx
  int v37; // ecx
  struct _GRETHREAD *v38; // rax
  Win32kRS *v39; // rbx
  const struct REGION_CORE *v40; // rdx
  __int64 v41; // r14
  unsigned __int64 *BaseRustGlobals; // rsi
  unsigned __int64 *v43; // rbx
  __int64 v44; // rsi
  int v45; // r14d
  char v46; // al
  struct tagWND *v47; // r15
  __int64 v48; // rcx
  _QWORD *LayeredOrRedirectedParent; // rax
  _QWORD *v50; // rbx
  __int64 v51; // rsi
  int v52; // eax
  _BYTE v54[22]; // [rsp+38h] [rbp-49h] BYREF
  __int128 v55; // [rsp+4Eh] [rbp-33h]
  __int16 v56; // [rsp+5Eh] [rbp-23h]
  int v57; // [rsp+60h] [rbp-21h]
  __int64 v58; // [rsp+64h] [rbp-1Dh]
  int v59; // [rsp+6Ch] [rbp-15h]
  __int64 v60; // [rsp+70h] [rbp-11h]
  Gre::Base *v61; // [rsp+78h] [rbp-9h]
  HDEV *v62; // [rsp+80h] [rbp-1h]
  int v63; // [rsp+88h] [rbp+7h] BYREF
  __int64 v64; // [rsp+90h] [rbp+Fh] BYREF
  char v65; // [rsp+98h] [rbp+17h]
  __int128 v66; // [rsp+A0h] [rbp+1Fh] BYREF

  v2 = (HDEV *)a1;
  v3 = a2;
  v61 = a1;
  v4 = Gre::Base::Globals(a1);
  v5 = *(_QWORD *)v4 + 1144LL;
  v60 = v5;
  GreAcquireSemaphoreInternal(v5);
  GrepAcquireLockValidate<2>();
  if ( *((_QWORD *)Gre::Base::Globals(v6) + 17) )
  {
    v63 = 0;
    v62 = v2;
    CurrentThread = GreGetCurrentThread(v8, v7);
    if ( !CurrentThread || !*((_DWORD *)CurrentThread + 87) && !*((_DWORD *)CurrentThread + 88) )
    {
      v11 = (__int64 *)Gre::Base::Globals(v10);
      GreAcquireSemaphore<6,>(v11);
      v63 = 1;
    }
    v12 = *(_QWORD *)v4 + 520LL;
    v65 = 0;
    v64 = v12;
    GreAcquireSemaphoreInternal(v12);
    GrepAcquireLockValidate<7>();
    if ( *((_QWORD *)Gre::Base::Globals(v13) + 17) )
    {
      v14 = *((_QWORD *)v4 + 17);
      v15 = *(_QWORD *)(v14 + 80);
      if ( v15 != v14 + 80 )
      {
        while ( 1 )
        {
          v16 = v15 - 24;
          if ( !v15 )
          {
            v16 = 0LL;
          }
          if ( !v16 )
          {
LABEL_31:
            v5 = v60;
            v2 = (HDEV *)v61;
            v3 = a2;
            goto LABEL_32;
          }
          v17 = *(_QWORD *)(v16 + 40);
          if ( v17 )
          {
            break;
          }
LABEL_30:
          v14 = *((_QWORD *)v4 + 17);
          v15 = *(_QWORD *)(v16 + 24);
          if ( v15 == v14 + 80 )
          {
            goto LABEL_31;
          }
        }
        v18 = (__int64 *)(v14 + 184);
        PsGetCurrentThreadWin32Thread(v15, v14);
        v21 = *(_QWORD *)(W32GetUserSessionState(v19) + 21056);
        if ( (unsigned __int64)(unsigned __int16)v17 >= *(_QWORD *)(v21 + 8)
          || (UserSessionState = W32GetUserSessionState(v21),
              v26 = *(_DWORD *)(W32GetUserSessionState(v25) + 21080) * (unsigned int)(unsigned __int16)v17
                  + *(_QWORD *)(UserSessionState + 21072),
              v27 = (const struct tagWND **)HMPkheFromPhe(v26),
              LOWORD(v17) = WORD1(v17) & 0x7FFF,
              (WORD1(v17) & 0x7FFF) != *(_WORD *)(v26 + 26))
          && (_WORD)v17 != 0x7FFF
          && ((_WORD)v17 || !PsGetCurrentProcessWow64Process(v21))
          || (*(_BYTE *)(v26 + 25) & 1) != 0
          || *(_BYTE *)(v26 + 24) != 1
          || (v28 = *v27) == 0LL )
        {
          v30 = 0;
LABEL_26:
          v32 = v30 == 0;
LABEL_27:
          LOBYTE(v21) = !v32;
          if ( !v32 != (*(_BYTE *)(v16 + 148) & 1) )
          {
            v33 = (unsigned __int8)v21;
            *(_DWORD *)(v16 + 148) = (unsigned __int8)v21 | *(_DWORD *)(v16 + 148) & 0xFFFFFFFE;
            v34 = *(_QWORD *)v16;
            v35 = (void *)UserReferenceDwmApiPort(v21, v20, v22, v23);
            IncrementDWMWindowUniqueness(v37, v36);
            if ( v35 )
            {
              v56 = 0;
              *(_DWORD *)v54 = 3670032;
              v57 = 1073741831;
              *(_WORD *)&v54[4] = 0x8000;
              v58 = v34;
              *(_OWORD *)&v54[6] = 0LL;
              v59 = v33;
              v55 = 0LL;
              EtwUpdateEvent(v34, 1073741831LL);
              LpcRequestPort((__int64)v35, (__int64)v54);
              ObfDereferenceObject(v35);
            }
          }
          goto LABEL_30;
        }
        v21 = *(unsigned int *)(*((_QWORD *)v28 + 5) + 232LL);
        if ( (v21 & 2) == 0 || _GhostWindowFromHungWindow(*v27) || (unsigned int)IsWindowContentProtected((__int64)v28) )
        {
          v20 = *((_QWORD *)v28 + 5);
          v29 = *(_BYTE *)(v20 + 31);
          if ( (*(_BYTE *)(v20 + 26) & 0x20) != 0 )
          {
            if ( (v29 & 0x10) != 0 )
            {
              SetRectRgnIndirect(*v18, v20 + 88);
              v30 = 1;
            }
            else
            {
LABEL_63:
              v30 = 0;
            }
          }
          else
          {
            v44 = (__int64)v28;
            v45 = (4 * (v29 & 4)) | 0x4401;
            while ( v28 )
            {
              v21 = *((_QWORD *)v28 + 5);
              v46 = *(_BYTE *)(v21 + 31);
              if ( (v46 & 0x10) == 0 || (v46 & 0x20) != 0 && v28 != (const struct tagWND *)v44 )
              {
LABEL_62:
                v66 = 0LL;
                SetOrCreateRectRgnIndirectPublic((__int64)v18, (__int64)&v66);
                goto LABEL_63;
              }
              if ( (*(_WORD *)(v21 + 42) & 0x2FFF) == 0x29D )
              {
                break;
              }
              v28 = (const struct tagWND *)*((_QWORD *)v28 + 13);
            }
            W32GetUserSessionState(v21);
            v47 = (struct tagWND *)v44;
            while ( 1 )
            {
              v48 = *(_QWORD *)(v44 + 40);
              if ( (*(_BYTE *)(v48 + 27) & 0x20) != 0 )
              {
                break;
              }
              v44 = *(_QWORD *)(v44 + 104);
              if ( !v44 )
              {
                goto LABEL_77;
              }
            }
            if ( ((struct tagWND *)v44 == v47 || (*(_WORD *)(v48 + 42) & 0x2FFF) != 0x29D)
              && v44
              && !GetRedirectionBitmap(v44) )
            {
              goto LABEL_62;
            }
LABEL_77:
            W32GetUserSessionState(v48);
            UpdatesLockedForDwm();
            LayeredOrRedirectedParent = GetLayeredOrRedirectedParent(v47);
            v50 = LayeredOrRedirectedParent;
            if ( LayeredOrRedirectedParent )
            {
              v51 = LayeredOrRedirectedParent[5];
              if ( GetRedirectionBitmap((__int64)LayeredOrRedirectedParent) )
              {
                if ( (*(_DWORD *)(v51 + 24) & 0x20000000) != 0 )
                {
                  v52 = *(_DWORD *)(v51 + 232);
                  if ( (v52 & 2) != 0 && (v52 & 1) == 0 && (*((_DWORD *)v50 + 95) & 0x20000000) == 0 )
                  {
                    v45 &= ~0x4000u;
                  }
                }
              }
            }
            v30 = CalcVisRgnWorker(v47, (HRGN *)v18, v45);
          }
        }
        else
        {
          SetRectRgnIndirect(*v18, *((_QWORD *)v28 + 5) + 88LL);
          v30 = 1;
        }
        v32 = v30 == 0;
        if ( !v30 )
        {
          goto LABEL_27;
        }
        RGNOBJAPI::RGNOBJAPI((__int64)v54, *(_QWORD *)(*((_QWORD *)v4 + 17) + 184LL), 0LL, 0LL);
        v31 = *(OBJECT **)v54;
        if ( !*(_QWORD *)v54 )
        {
LABEL_21:
          if ( !HIDWORD(v58) )
          {
            RGNOBJ::UpdateUserRgn((__int64)v54);
            v31 = *(OBJECT **)v54;
          }
          if ( v31 )
          {
            OBJECT::InterlockedDecrementExclusiveLockCount(v31);
          }
          PopThreadGuardedObject((__int64)&v54[8]);
          goto LABEL_26;
        }
        if ( GetBaseRustGlobals() )
        {
          v41 = *(_QWORD *)v54 + 24LL;
          if ( !*(_QWORD *)v54 )
          {
            v41 = 0LL;
          }
          BaseRustGlobals = (unsigned __int64 *)GetBaseRustGlobals();
          v43 = BaseRustGlobals + 1;
          KeEnterCriticalRegion();
          ExAcquirePushLockSharedEx(BaseRustGlobals + 1, 2u);
          LODWORD(BaseRustGlobals) = (*(__int64 (__fastcall **)(__int64))(*BaseRustGlobals + 72))(v41);
          ExReleasePushLockSharedEx(v43, 2u);
          KeLeaveCriticalRegion();
          if ( (_DWORD)BaseRustGlobals != 1 )
          {
            goto LABEL_53;
          }
          v31 = *(OBJECT **)v54;
        }
        else
        {
          v31 = *(OBJECT **)v54;
          if ( *(_DWORD *)(*(_QWORD *)v54 + 48LL) != 1 )
          {
            v39 = (Win32kRS *)(*(_QWORD *)v54 + 24LL);
            if ( GetBaseRustGlobals() )
            {
              Win32kRS::RegionCore_get_sizeScan(v39, v40);
            }
LABEL_53:
            v31 = *(OBJECT **)v54;
            v30 = 1;
            goto LABEL_21;
          }
        }
        v30 = 0;
        goto LABEL_21;
      }
    }
LABEL_32:
    SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>((__int64)&v64);
    DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)&v63);
  }
  GdiUpdateSpriteVisRgn(v2, v3);
  if ( v5 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreLock", v5);
    v38 = GreGetCurrentThreadCrossSessionCheck();
    if ( v38 )
    {
      v32 = (*((_BYTE *)v38 + 10))-- == 1;
      if ( v32 )
      {
        *(_QWORD *)v38 &= ~4uLL;
      }
      if ( !*(_QWORD *)v38 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v5);
  }
}
