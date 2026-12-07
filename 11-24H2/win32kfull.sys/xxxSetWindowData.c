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

__int64 __fastcall xxxSetWindowData(struct tagWND *a1, __int64 a2, __int64 a3, int a4)
{
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 v13; // rcx
  int v14; // ecx
  __int64 v15; // rdx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 CPD; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // r13
  __int64 v25; // rax
  __int64 DesktopWindow; // rax
  struct tagWND *v27; // r13
  struct tagWND *v28; // rsi
  bool v29; // zf
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // r14
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 UserSessionState; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // r15
  int v40; // eax
  struct tagWND *v41; // rcx
  int v42; // eax
  unsigned int WindowCloakStateComponentUIAware; // eax
  __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rbx
  __int64 *v48; // rax
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v52; // r8
  signed __int32 v53[8]; // [rsp+0h] [rbp-80h] BYREF
  struct tagWND *v54; // [rsp+20h] [rbp-60h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v56; // [rsp+40h] [rbp-40h] BYREF
  ULONG_PTR v57[2]; // [rsp+50h] [rbp-30h] BYREF
  _QWORD *v58[4]; // [rsp+60h] [rbp-20h] BYREF

  v7 = a2;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v58, a2);
  if ( v7 == -40 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v9);
    v52 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v52 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
    if ( v52 == *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) )
    {
      v12 = ((unsigned __int64)*(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 232LL) >> 5) & 1;
      SetOrClrWF(a3 != 0, a1, 0xD820u, 0);
      goto LABEL_102;
    }
    goto LABEL_13;
  }
  if ( v7 == -21 )
  {
    v50 = *((_QWORD *)a1 + 5);
    v12 = *(_QWORD *)(v50 + 216);
    *(_QWORD *)(v50 + 216) = a3;
    goto LABEL_102;
  }
  if ( ((v7 + 20) & 0xFFFFFFFB) == 0 )
  {
    v12 = (int)xxxSetWindowStyle(a1, v7, a3);
    goto LABEL_102;
  }
  switch ( v7 )
  {
    case -12:
      v46 = *((_QWORD *)a1 + 5);
      if ( (*(_BYTE *)(v46 + 31) & 0xC0) == 0x40 )
      {
        v12 = *(_QWORD *)(v46 + 320);
        *(_QWORD *)(v46 + 320) = a3;
      }
      else
      {
        v12 = 0LL;
        if ( AreUserModeMenusEnabled() )
        {
          v47 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 344LL);
          v12 = v47 & -(__int64)Menus::SetWindowMenu(a1, a3);
        }
        else
        {
          v48 = (__int64 *)*((_QWORD *)a1 + 21);
          if ( v48 )
          {
            v12 = *v48;
          }
          if ( a3 )
          {
            v49 = ValidateHmenu(a3, 1LL);
            v58[2] = 0LL;
            SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v58, v49);
            if ( SmartObjStackRef<tagMENU>::operator==((__int64)v58) )
            {
              v12 = 0LL;
            }
            else
            {
              LockWndMenuWorker((__int64)a1, 0, v58);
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
      v27 = (struct tagWND *)*((_QWORD *)a1 + 13);
      v28 = (struct tagWND *)DesktopWindow;
      *(_QWORD *)&v56 = DesktopWindow;
      v29 = v27 == (struct tagWND *)DesktopWindow;
      if ( v27 == (struct tagWND *)DesktopWindow )
      {
        v54 = (struct tagWND *)*((_QWORD *)a1 + 15);
      }
      else
      {
        v54 = v27;
      }
      v30 = 120LL;
      if ( !v29 )
      {
        v30 = 104LL;
      }
      BugCheckParameter3[0] = (ULONG_PTR)a1 + v30;
      v32 = ValidateHwnd(a3);
      if ( !v32 && a3 )
      {
        goto LABEL_51;
      }
      if ( v27 == v28 )
      {
        v33 = PsGetCurrentProcessWin32Process(v31);
        if ( v33 )
        {
          v33 &= -(__int64)(*(_QWORD *)v33 != 0LL);
        }
        if ( (unsigned int)ShouldSetNoOwner(v33, v32) )
        {
          v32 = 0LL;
        }
      }
      if ( !(unsigned int)IsParentBandValid((__int64)a1, v32) )
      {
LABEL_51:
        v14 = 87;
        goto LABEL_14;
      }
      if ( !v32
        || (UserSessionState = W32GetUserSessionState(v34),
            !GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42554), 1u))
        && (v27 != v28 || (v37 = W32GetUserSessionState(v36), !GetProp(v32, *(unsigned __int16 *)(v37 + 42554), 1u)))
        && (v38 = *(_QWORD *)(v32 + 40), *(char *)(v38 + 20) >= 0)
        && *(char *)(v38 + 19) >= 0
        && ((*(_DWORD *)(v32 + 384) & 0x10) != 0 || (*((_DWORD *)a1 + 96) & 0x10) == 0) )
      {
        v39 = BugCheckParameter3[0];
        if ( *(_QWORD *)BugCheckParameter3[0] )
        {
          v12 = **(_QWORD **)BugCheckParameter3[0];
        }
        else
        {
          v12 = 0LL;
        }
        Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v57, v32);
        if ( v27 != (struct tagWND *)v56 )
        {
          v12 &= -(__int64)(xxxSetParentWorker((struct tagWND **)a1, (struct tagWND *)v32, 0LL, 0) != 0LL);
          goto LABEL_84;
        }
        Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v54);
        xxxHandleOwnerSwitch(a1, (struct tagWND *)v32, v54);
        v40 = IsParentBandValid((__int64)a1, v32);
        v41 = a1;
        if ( v40 && (v42 = ValidateOwnerDepth((__int64)a1, v32), v41 = a1, v42) )
        {
          if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) == 0 )
          {
            if ( !v32 )
            {
              HMAssignmentUnlock(v39);
LABEL_74:
              v56 = *(_OWORD *)LockPointer(&v54, (__int64)a1 + 120, *((_QWORD *)a1 + 15));
              HMAssignmentLock((__int64)&v56, 0LL);
              xxxInheritWindowMonitor(a1, (struct tagWND *)v32, 0);
LABEL_82:
              Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v44);
LABEL_84:
              Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v57, v45);
              goto LABEL_102;
            }
            if ( (*(_BYTE *)(_HMPheFromObject(v32) + 25) & 1) == 0 )
            {
              *(_QWORD *)&v56 = v39;
              *((_QWORD *)&v56 + 1) = v32;
              HMAssignmentLock((__int64)&v56, 0LL);
              WindowCloakStateComponentUIAware = GetWindowCloakStateComponentUIAware((const struct tagWND *)v32);
              if ( WindowCloakStateComponentUIAware )
              {
                zzzSetWindowCompositionCloak(a1, WindowCloakStateComponentUIAware);
              }
              else if ( IsWindowShellCloakedComponentUIAware(a1, 1) )
              {
                zzzUpdateWindowCompositionCloak(a1, 1, 2);
              }
              goto LABEL_74;
            }
          }
          if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1263);
          }
          if ( v32 && (*(_BYTE *)(_HMPheFromObject(v32) + 25) & 1) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1264);
          }
        }
        else
        {
          xxxHandleOwnerSwitch(v41, v54, (struct tagWND *)v32);
          UserSetLastError(87);
        }
        v12 = 0LL;
        goto LABEL_82;
      }
LABEL_13:
      v14 = 5;
LABEL_14:
      UserSetLastError(v14);
LABEL_15:
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v58, v15);
      return 0LL;
    case -6:
      v25 = *((_QWORD *)a1 + 5);
      v12 = *(_QWORD *)(v25 + 32);
      *(_QWORD *)(v25 + 32) = a3;
      goto LABEL_102;
    case -4:
      v13 = *((_QWORD *)a1 + 2);
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v13 + 536), 0, 0) & 1) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1003);
      }
      else
      {
        v17 = PsGetCurrentProcessWin32Process(v13);
        v18 = v17;
        if ( v17 )
        {
          v18 = -(__int64)(*(_QWORD *)v17 != 0LL) & v17;
        }
        if ( v18 == *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) )
        {
          v19 = *((_QWORD *)a1 + 5);
          v15 = *(unsigned __int16 *)(v19 + 42);
          if ( (v15 & 0x8000u) == 0LL )
          {
            if ( (*(_BYTE *)(v19 + 18) & 4) != 0 )
            {
              v12 = MapServerToClientPfn(*(_QWORD *)(v19 + 120), a4);
              if ( !v12 )
              {
                goto LABEL_15;
              }
            }
            else
            {
              v12 = *(_QWORD *)(v19 + 120);
              if ( (v15 & 0xFFFF2FFF) == 0x2A5
                || (v20 = MapClientNeuterToClientPfn(*((_QWORD *)a1 + 17), v12, a4),
                    v19 = *((_QWORD *)a1 + 5),
                    v12 = v20,
                    v20 == *(_QWORD *)(v19 + 120)) )
              {
                if ( a4 != ((*(unsigned __int8 *)(v19 + 18) >> 3) & 1) )
                {
                  CPD = GetCPD((__int64)a1, 34 - (unsigned int)(a4 != 0), v12);
                  if ( CPD )
                  {
                    v12 = CPD;
                  }
                }
              }
            }
            if ( (a3 & 0xFFFF0000) == 0xFFFF0000 )
            {
              LOBYTE(v15) = 7;
              v22 = HMValidateHandleNoRip(a3, v15);
              if ( v22 )
              {
                v23 = *(_QWORD *)(v22 + 40);
                a3 = *(_QWORD *)(v23 + 16);
                a4 = *(_WORD *)(v23 + 24) & 2;
              }
            }
            v24 = MapClientToServerPfn(a3);
            if ( v24 )
            {
              SetOrClrWF(0, a1, 0x208u, 1);
              SetOrClrWF(1, a1, 0x204u, 1);
              *(_QWORD *)(*((_QWORD *)a1 + 5) + 120LL) = v24;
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
            _InterlockedOr(v53, 0);
            goto LABEL_102;
          }
        }
      }
      goto LABEL_13;
    case -2:
      v11 = *((_QWORD *)a1 + 5);
      v12 = *(_QWORD *)(v11 + 240);
      *(_QWORD *)(v11 + 240) = a3;
LABEL_102:
      v10 = v12;
      goto LABEL_103;
  }
  UserSetLastError(1413);
  v10 = 0LL;
LABEL_103:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v58, v8);
  return v10;
}
