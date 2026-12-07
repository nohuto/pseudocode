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
  struct _GRETHREAD *CurrentThread; // rax
  Gre::Base *v8; // rcx
  __int64 *v9; // rax
  __int64 v10; // rcx
  Gre::Base *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 *v16; // r13
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 UserSessionState; // rbx
  __int64 v24; // rdx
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
  __int64 v36; // rdx
  __int64 v37; // rcx
  struct _GRETHREAD *v38; // rax
  __int64 v39; // rdx
  Win32kRS *v40; // rbx
  const struct REGION_CORE *v41; // rdx
  __int64 v42; // r14
  unsigned __int64 *BaseRustGlobals; // rsi
  unsigned __int64 *v44; // rbx
  __int64 v45; // rsi
  int v46; // r14d
  char v47; // al
  __int64 v48; // rdx
  struct tagWND *v49; // r15
  __int64 v50; // rcx
  _QWORD *LayeredOrRedirectedParent; // rax
  _QWORD *v52; // rbx
  __int64 v53; // rsi
  int v54; // eax
  _BYTE v56[22]; // [rsp+38h] [rbp-49h] BYREF
  __int128 v57; // [rsp+4Eh] [rbp-33h]
  __int16 v58; // [rsp+5Eh] [rbp-23h]
  int v59; // [rsp+60h] [rbp-21h]
  __int64 v60; // [rsp+64h] [rbp-1Dh]
  int v61; // [rsp+6Ch] [rbp-15h]
  __int64 v62; // [rsp+70h] [rbp-11h]
  Gre::Base *v63; // [rsp+78h] [rbp-9h]
  HDEV *v64; // [rsp+80h] [rbp-1h]
  int v65; // [rsp+88h] [rbp+7h] BYREF
  __int64 v66; // [rsp+90h] [rbp+Fh] BYREF
  char v67; // [rsp+98h] [rbp+17h]
  __int128 v68; // [rsp+A0h] [rbp+1Fh] BYREF

  v2 = (HDEV *)a1;
  v3 = a2;
  v63 = a1;
  v4 = Gre::Base::Globals(a1);
  v5 = *(_QWORD *)v4 + 1144LL;
  v62 = v5;
  GreAcquireSemaphoreInternal(v5);
  GrepAcquireLockValidate<2>();
  if ( *((_QWORD *)Gre::Base::Globals(v6) + 17) )
  {
    v65 = 0;
    v64 = v2;
    CurrentThread = GreGetCurrentThread();
    if ( !CurrentThread || !*((_DWORD *)CurrentThread + 87) && !*((_DWORD *)CurrentThread + 88) )
    {
      v9 = (__int64 *)Gre::Base::Globals(v8);
      GreAcquireSemaphore<6,>(v9);
      v65 = 1;
    }
    v10 = *(_QWORD *)v4 + 520LL;
    v67 = 0;
    v66 = v10;
    GreAcquireSemaphoreInternal(v10);
    GrepAcquireLockValidate<7>();
    if ( *((_QWORD *)Gre::Base::Globals(v11) + 17) )
    {
      v12 = *((_QWORD *)v4 + 17);
      v13 = *(_QWORD *)(v12 + 80);
      if ( v13 != v12 + 80 )
      {
        while ( 1 )
        {
          v14 = v13 - 24;
          if ( !v13 )
          {
            v14 = 0LL;
          }
          if ( !v14 )
          {
LABEL_31:
            v5 = v62;
            v2 = (HDEV *)v63;
            v3 = a2;
            goto LABEL_32;
          }
          v15 = *(_QWORD *)(v14 + 40);
          if ( v15 )
          {
            break;
          }
LABEL_30:
          v12 = *((_QWORD *)v4 + 17);
          v13 = *(_QWORD *)(v14 + 24);
          if ( v13 == v12 + 80 )
          {
            goto LABEL_31;
          }
        }
        v16 = (__int64 *)(v12 + 184);
        PsGetCurrentThreadWin32Thread(v13, v12);
        v20 = *(_QWORD *)(W32GetUserSessionState(v18, v17) + 21056);
        if ( (unsigned __int64)(unsigned __int16)v15 >= *(_QWORD *)(v20 + 8)
          || (UserSessionState = W32GetUserSessionState(v20, v19),
              v26 = *(_DWORD *)(W32GetUserSessionState(v25, v24) + 21080) * (unsigned int)(unsigned __int16)v15
                  + *(_QWORD *)(UserSessionState + 21072),
              v27 = (const struct tagWND **)HMPkheFromPhe(v26),
              LOWORD(v15) = WORD1(v15) & 0x7FFF,
              (WORD1(v15) & 0x7FFF) != *(_WORD *)(v26 + 26))
          && (_WORD)v15 != 0x7FFF
          && ((_WORD)v15 || !PsGetCurrentProcessWow64Process(v20))
          || (*(_BYTE *)(v26 + 25) & 1) != 0
          || *(_BYTE *)(v26 + 24) != 1
          || (v28 = *v27) == 0LL )
        {
          v30 = 0;
LABEL_26:
          v32 = v30 == 0;
LABEL_27:
          LOBYTE(v20) = !v32;
          if ( !v32 != (*(_BYTE *)(v14 + 148) & 1) )
          {
            v33 = (unsigned __int8)v20;
            *(_DWORD *)(v14 + 148) = (unsigned __int8)v20 | *(_DWORD *)(v14 + 148) & 0xFFFFFFFE;
            v34 = *(_QWORD *)v14;
            v35 = (void *)UserReferenceDwmApiPort(v20, v19, v21, v22);
            IncrementDWMWindowUniqueness(v37, v36);
            if ( v35 )
            {
              v58 = 0;
              *(_DWORD *)v56 = 3670032;
              v59 = 1073741831;
              *(_WORD *)&v56[4] = 0x8000;
              v60 = v34;
              *(_OWORD *)&v56[6] = 0LL;
              v61 = v33;
              v57 = 0LL;
              EtwUpdateEvent(v34, 1073741831LL);
              LpcRequestPort((__int64)v35, (__int64)v56);
              ObfDereferenceObject(v35);
            }
          }
          goto LABEL_30;
        }
        v20 = *(unsigned int *)(*((_QWORD *)v28 + 5) + 232LL);
        if ( (v20 & 2) == 0
          || _GhostWindowFromHungWindow(*v27)
          || (unsigned int)IsWindowContentProtected((__int64)v28, v39) )
        {
          v19 = *((_QWORD *)v28 + 5);
          v29 = *(_BYTE *)(v19 + 31);
          if ( (*(_BYTE *)(v19 + 26) & 0x20) != 0 )
          {
            if ( (v29 & 0x10) != 0 )
            {
              SetRectRgnIndirect(*v16, v19 + 88);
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
            v45 = (__int64)v28;
            v46 = (4 * (v29 & 4)) | 0x4401;
            while ( v28 )
            {
              v20 = *((_QWORD *)v28 + 5);
              v47 = *(_BYTE *)(v20 + 31);
              if ( (v47 & 0x10) == 0 || (v47 & 0x20) != 0 && v28 != (const struct tagWND *)v45 )
              {
LABEL_62:
                v68 = 0LL;
                SetOrCreateRectRgnIndirectPublic((__int64)v16, (__int64)&v68);
                goto LABEL_63;
              }
              if ( (*(_WORD *)(v20 + 42) & 0x2FFF) == 0x29D )
              {
                break;
              }
              v28 = (const struct tagWND *)*((_QWORD *)v28 + 13);
            }
            W32GetUserSessionState(v20, v19);
            v49 = (struct tagWND *)v45;
            while ( 1 )
            {
              v50 = *(_QWORD *)(v45 + 40);
              if ( (*(_BYTE *)(v50 + 27) & 0x20) != 0 )
              {
                break;
              }
              v45 = *(_QWORD *)(v45 + 104);
              if ( !v45 )
              {
                goto LABEL_77;
              }
            }
            if ( ((struct tagWND *)v45 == v49 || (*(_WORD *)(v50 + 42) & 0x2FFF) != 0x29D)
              && v45
              && !GetRedirectionBitmap(v45) )
            {
              goto LABEL_62;
            }
LABEL_77:
            W32GetUserSessionState(v50, v48);
            UpdatesLockedForDwm();
            LayeredOrRedirectedParent = GetLayeredOrRedirectedParent(v49);
            v52 = LayeredOrRedirectedParent;
            if ( LayeredOrRedirectedParent )
            {
              v53 = LayeredOrRedirectedParent[5];
              if ( GetRedirectionBitmap((__int64)LayeredOrRedirectedParent) )
              {
                if ( (*(_DWORD *)(v53 + 24) & 0x20000000) != 0 )
                {
                  v54 = *(_DWORD *)(v53 + 232);
                  if ( (v54 & 2) != 0 && (v54 & 1) == 0 && (*((_DWORD *)v52 + 95) & 0x20000000) == 0 )
                  {
                    v46 &= ~0x4000u;
                  }
                }
              }
            }
            v30 = CalcVisRgnWorker(v49, (HRGN *)v16, v46);
          }
        }
        else
        {
          SetRectRgnIndirect(*v16, *((_QWORD *)v28 + 5) + 88LL);
          v30 = 1;
        }
        v32 = v30 == 0;
        if ( !v30 )
        {
          goto LABEL_27;
        }
        RGNOBJAPI::RGNOBJAPI((__int64)v56, *(_QWORD *)(*((_QWORD *)v4 + 17) + 184LL), 0LL, 0LL);
        v31 = *(OBJECT **)v56;
        if ( !*(_QWORD *)v56 )
        {
LABEL_21:
          if ( !HIDWORD(v60) )
          {
            RGNOBJ::UpdateUserRgn((__int64)v56);
            v31 = *(OBJECT **)v56;
          }
          if ( v31 )
          {
            OBJECT::InterlockedDecrementExclusiveLockCount(v31);
          }
          PopThreadGuardedObject((__int64)&v56[8]);
          goto LABEL_26;
        }
        if ( GetBaseRustGlobals() )
        {
          v42 = *(_QWORD *)v56 + 24LL;
          if ( !*(_QWORD *)v56 )
          {
            v42 = 0LL;
          }
          BaseRustGlobals = (unsigned __int64 *)GetBaseRustGlobals();
          v44 = BaseRustGlobals + 1;
          KeEnterCriticalRegion();
          ExAcquirePushLockSharedEx(BaseRustGlobals + 1, 2u);
          LODWORD(BaseRustGlobals) = (*(__int64 (__fastcall **)(__int64))(*BaseRustGlobals + 72))(v42);
          ExReleasePushLockSharedEx(v44, 2u);
          KeLeaveCriticalRegion();
          if ( (_DWORD)BaseRustGlobals != 1 )
          {
            goto LABEL_53;
          }
          v31 = *(OBJECT **)v56;
        }
        else
        {
          v31 = *(OBJECT **)v56;
          if ( *(_DWORD *)(*(_QWORD *)v56 + 48LL) != 1 )
          {
            v40 = (Win32kRS *)(*(_QWORD *)v56 + 24LL);
            if ( GetBaseRustGlobals() )
            {
              Win32kRS::RegionCore_get_sizeScan(v40, v41);
            }
LABEL_53:
            v31 = *(OBJECT **)v56;
            v30 = 1;
            goto LABEL_21;
          }
        }
        v30 = 0;
        goto LABEL_21;
      }
    }
LABEL_32:
    SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>((__int64)&v66);
    DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)&v65);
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
