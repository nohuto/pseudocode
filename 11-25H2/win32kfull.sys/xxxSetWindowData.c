/*
 * XREFs of xxxSetWindowData
 * Callers:
 *     ?xxxSetWindowLongPtr@@YA_KPEAUtagWND@@H_KHH@Z
 *     xxxSetWindowLong
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?GetWindowCloakStateComponentUIAware@@YA?AW4CloakState@@PEBUtagWND@@@Z
 *     ?IsWindowShellCloakedComponentUIAware@@YA_NPEBUtagWND@@_N@Z
 *     ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPointerFieldspwndOwner@UtagWND@@@tagWND@@PEAU_HEAD@@@Z
 *     ?LockWndMenuWorker@@YAPEAXPEAUtagWND@@_NAEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ?SetWindowMenu@Menus@@YA_NPEAUtagWND@@PEAX@Z
 *     ?UnlockWndMenuWorker@@YAPEAXPEAUtagWND@@_N@Z
 *     ?xxxHandleOwnerSwitch@@YAXPEAUtagWND@@00@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakState@@@Z
 *     ?zzzUpdateWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakingOperation@@W4CloakState@@@Z
 *     _GetDesktopWindow
 *     _GetProp
 *     AreUserModeMenusEnabled
 *     GetCPD
 *     HMValidateHandleNoRip
 *     IsParentBandValid
 *     MapClientNeuterToClientPfn
 *     MapClientToServerPfn
 *     MapServerToClientPfn
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetOrClrWF
 *     UserSetLastError
 *     ValidateOwnerDepth
 *     xxxInheritWindowMonitor
 *     xxxSetWindowStyle
 */

__int64 __fastcall xxxSetWindowData(struct tagWND *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rsi
  int v12; // ecx
  __int64 v13; // rdx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 CPD; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // r13
  __int64 v23; // rax
  __int64 DesktopWindow; // rax
  struct tagWND *v25; // r13
  struct tagWND *v26; // rsi
  bool v27; // zf
  __int64 v28; // rax
  __int64 v29; // r14
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 UserSessionState; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // r15
  int v39; // eax
  struct tagWND *v40; // rcx
  int v41; // eax
  __int64 v42; // rdx
  unsigned int WindowCloakStateComponentUIAware; // eax
  __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rbx
  __int64 *v49; // rax
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v53; // r8
  signed __int32 v54[8]; // [rsp+0h] [rbp-80h] BYREF
  struct tagWND *v55; // [rsp+20h] [rbp-60h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v57; // [rsp+40h] [rbp-40h] BYREF
  ULONG_PTR v58[2]; // [rsp+50h] [rbp-30h] BYREF
  _QWORD *v59[4]; // [rsp+60h] [rbp-20h] BYREF

  v7 = a2;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v59, a2);
  if ( v7 == -40 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
    v53 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v53 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
    if ( v53 == *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) )
    {
      v11 = ((unsigned __int64)*(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 232LL) >> 5) & 1;
      SetOrClrWF(a3 != 0, a1, 0xD820u, 0);
      goto LABEL_102;
    }
    goto LABEL_13;
  }
  if ( v7 == -21 )
  {
    v51 = *((_QWORD *)a1 + 5);
    v11 = *(_QWORD *)(v51 + 216);
    *(_QWORD *)(v51 + 216) = a3;
    goto LABEL_102;
  }
  if ( ((v7 + 20) & 0xFFFFFFFB) == 0 )
  {
    v11 = (int)xxxSetWindowStyle(a1, v7, a3);
    goto LABEL_102;
  }
  switch ( v7 )
  {
    case -12:
      v47 = *((_QWORD *)a1 + 5);
      if ( (*(_BYTE *)(v47 + 31) & 0xC0) == 0x40 )
      {
        v11 = *(_QWORD *)(v47 + 320);
        *(_QWORD *)(v47 + 320) = a3;
      }
      else
      {
        v11 = 0LL;
        if ( AreUserModeMenusEnabled() )
        {
          v48 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 344LL);
          v11 = v48 & -(__int64)Menus::SetWindowMenu(a1, a3);
        }
        else
        {
          v49 = (__int64 *)*((_QWORD *)a1 + 21);
          if ( v49 )
          {
            v11 = *v49;
          }
          if ( a3 )
          {
            v50 = ValidateHmenu(a3, 1LL);
            v59[2] = 0LL;
            SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v59, v50);
            if ( SmartObjStackRef<tagMENU>::operator==((__int64)v59) )
            {
              v11 = 0LL;
            }
            else
            {
              LockWndMenuWorker((__int64)a1, 0, v59);
            }
          }
          else
          {
            UnlockWndMenuWorker(a1, 0);
          }
        }
      }
      goto LABEL_102;
    case -8:
      DesktopWindow = GetDesktopWindow((__int64)a1);
      v25 = (struct tagWND *)*((_QWORD *)a1 + 13);
      v26 = (struct tagWND *)DesktopWindow;
      *(_QWORD *)&v57 = DesktopWindow;
      v27 = v25 == (struct tagWND *)DesktopWindow;
      if ( v25 == (struct tagWND *)DesktopWindow )
      {
        v55 = (struct tagWND *)*((_QWORD *)a1 + 15);
      }
      else
      {
        v55 = v25;
      }
      v28 = 120LL;
      if ( !v27 )
      {
        v28 = 104LL;
      }
      BugCheckParameter3[0] = (ULONG_PTR)a1 + v28;
      v29 = ValidateHwnd(a3);
      if ( !v29 && a3 )
      {
        goto LABEL_51;
      }
      if ( v25 == v26 )
      {
        v30 = PsGetCurrentProcessWin32Process();
        if ( v30 )
        {
          v30 &= -(__int64)(*(_QWORD *)v30 != 0LL);
        }
        if ( (unsigned int)ShouldSetNoOwner(v30, v29) )
        {
          v29 = 0LL;
        }
      }
      if ( !(unsigned int)IsParentBandValid((__int64)a1, v29) )
      {
LABEL_51:
        v12 = 87;
        goto LABEL_14;
      }
      if ( !v29
        || (UserSessionState = W32GetUserSessionState(v32, v31),
            !GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42554), 1u))
        && (v25 != v26 || (v36 = W32GetUserSessionState(v35, v34), !GetProp(v29, *(unsigned __int16 *)(v36 + 42554), 1u)))
        && (v37 = *(_QWORD *)(v29 + 40), *(char *)(v37 + 20) >= 0)
        && *(char *)(v37 + 19) >= 0
        && ((*(_DWORD *)(v29 + 384) & 0x10) != 0 || (*((_DWORD *)a1 + 96) & 0x10) == 0) )
      {
        v38 = BugCheckParameter3[0];
        if ( *(_QWORD *)BugCheckParameter3[0] )
        {
          v11 = **(_QWORD **)BugCheckParameter3[0];
        }
        else
        {
          v11 = 0LL;
        }
        Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v58, v29);
        if ( v25 != (struct tagWND *)v57 )
        {
          v11 &= -(__int64)(xxxSetParentWorker((struct tagWND **)a1, (struct tagWND *)v29, 0LL, 0) != 0LL);
          goto LABEL_84;
        }
        Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v55);
        xxxHandleOwnerSwitch(a1, (struct tagWND *)v29, v55);
        v39 = IsParentBandValid((__int64)a1, v29);
        v40 = a1;
        if ( v39 && (v41 = ValidateOwnerDepth((__int64)a1, v29), v40 = a1, v41) )
        {
          if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) == 0 )
          {
            if ( !v29 )
            {
              HMAssignmentUnlock(v38);
LABEL_74:
              v57 = *(_OWORD *)LockPointer(&v55, (__int64)a1 + 120, *((_QWORD *)a1 + 15));
              HMAssignmentLock((__int64)&v57, 0LL);
              xxxInheritWindowMonitor(a1, (struct tagWND *)v29, 0);
LABEL_82:
              Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v45);
LABEL_84:
              Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v58, v46);
              goto LABEL_102;
            }
            if ( (*(_BYTE *)(_HMPheFromObject(v29) + 25) & 1) == 0 )
            {
              *(_QWORD *)&v57 = v38;
              *((_QWORD *)&v57 + 1) = v29;
              HMAssignmentLock((__int64)&v57, 0LL);
              WindowCloakStateComponentUIAware = GetWindowCloakStateComponentUIAware((const struct tagWND *)v29, v42);
              if ( WindowCloakStateComponentUIAware )
              {
                zzzSetWindowCompositionCloak(a1, WindowCloakStateComponentUIAware);
              }
              else
              {
                LOBYTE(v44) = 1;
                if ( IsWindowShellCloakedComponentUIAware(a1, v44) )
                {
                  zzzUpdateWindowCompositionCloak(a1, 1, 2);
                }
              }
              goto LABEL_74;
            }
          }
          if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1263);
          }
          if ( v29 && (*(_BYTE *)(_HMPheFromObject(v29) + 25) & 1) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1264);
          }
        }
        else
        {
          xxxHandleOwnerSwitch(v40, v55, (struct tagWND *)v29);
          UserSetLastError(87);
        }
        v11 = 0LL;
        goto LABEL_82;
      }
LABEL_13:
      v12 = 5;
LABEL_14:
      UserSetLastError(v12);
LABEL_15:
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v59, v13);
      return 0LL;
    case -6:
      v23 = *((_QWORD *)a1 + 5);
      v11 = *(_QWORD *)(v23 + 32);
      *(_QWORD *)(v23 + 32) = a3;
      goto LABEL_102;
    case -4:
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(*((_QWORD *)a1 + 2) + 536LL), 0, 0) & 1) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1003);
      }
      else
      {
        v15 = PsGetCurrentProcessWin32Process();
        v16 = v15;
        if ( v15 )
        {
          v16 = -(__int64)(*(_QWORD *)v15 != 0LL) & v15;
        }
        if ( v16 == *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) )
        {
          v17 = *((_QWORD *)a1 + 5);
          v13 = *(unsigned __int16 *)(v17 + 42);
          if ( (v13 & 0x8000u) == 0LL )
          {
            if ( (*(_BYTE *)(v17 + 18) & 4) != 0 )
            {
              v11 = MapServerToClientPfn(*(_QWORD *)(v17 + 120), a4);
              if ( !v11 )
              {
                goto LABEL_15;
              }
            }
            else
            {
              v11 = *(_QWORD *)(v17 + 120);
              if ( (v13 & 0xFFFF2FFF) == 0x2A5
                || (v18 = MapClientNeuterToClientPfn(*((_QWORD *)a1 + 17), v11, a4),
                    v17 = *((_QWORD *)a1 + 5),
                    v11 = v18,
                    v18 == *(_QWORD *)(v17 + 120)) )
              {
                if ( a4 != ((*(unsigned __int8 *)(v17 + 18) >> 3) & 1) )
                {
                  CPD = GetCPD((__int64)a1, 34 - (unsigned int)(a4 != 0), v11);
                  if ( CPD )
                  {
                    v11 = CPD;
                  }
                }
              }
            }
            if ( (a3 & 0xFFFF0000) == 0xFFFF0000 )
            {
              v20 = HMValidateHandleNoRip(a3, 7);
              if ( v20 )
              {
                v21 = *(_QWORD *)(v20 + 40);
                a3 = *(_QWORD *)(v21 + 16);
                a4 = *(_WORD *)(v21 + 24) & 2;
              }
            }
            v22 = MapClientToServerPfn(a3, v13);
            if ( v22 )
            {
              SetOrClrWF(0, a1, 0x208u, 1);
              SetOrClrWF(1, a1, 0x204u, 1);
              *(_QWORD *)(*((_QWORD *)a1 + 5) + 120LL) = v22;
            }
            else
            {
              SetOrClrWF(a4 != 0, a1, 0x208u, 1);
              if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 18LL) & 4) != 0 )
              {
                SetOrClrWF(0, a1, 0x204u, 1);
              }
              *(_QWORD *)(*((_QWORD *)a1 + 5) + 120LL) = MapClientNeuterToClientPfn(*((_QWORD *)a1 + 17), a3, a4);
            }
            _InterlockedOr(v54, 0);
            goto LABEL_102;
          }
        }
      }
      goto LABEL_13;
    case -2:
      v10 = *((_QWORD *)a1 + 5);
      v11 = *(_QWORD *)(v10 + 240);
      *(_QWORD *)(v10 + 240) = a3;
LABEL_102:
      v9 = v11;
      goto LABEL_103;
  }
  UserSetLastError(1413);
  v9 = 0LL;
LABEL_103:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v59, v8);
  return v9;
}
