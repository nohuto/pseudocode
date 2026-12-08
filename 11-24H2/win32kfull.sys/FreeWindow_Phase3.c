/*
 * XREFs of ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 * Callers:
 *     ?xxxFreeWindow@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 * Callees:
 *     ??$FreeIsolatedTypeAndClearStackReferences@UtagPOPUPMENU@@V?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@@@YAXPEAUtagPOPUPMENU@@@Z
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??4?$SharedMixedObjectPointerFieldpcls@UtagCLS@@@tagWND@@QEAAPEAUtagCLS@@PEAU2@@Z
 *     ?_RemoveClipboardFormatListener@@YAXPEAUtagWND@@@Z
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?ClearClipRgnOrMaxClip@tagWND@@QEAAXXZ
 *     ?DestroyWindowMenus@Menus@@YAXPEAUtagWND@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?HKRemoveMatchingHotkeys@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@HW4HotkeyQueryType@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPointerFieldspwndParent@UtagWND@@@tagWND@@PEAU_HEAD@@@Z
 *     ?UnlockNotifyWindow@@YAXPEAUtagMENU@@@Z
 *     ?UnlockWndMenuWorker@@YAPEAXPEAUtagWND@@_N@Z
 *     ?UpdateWindowMonitorAndDpiInfoHelper@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 *     _DestroyMenu
 *     _GetProcessWindowStation
 *     _NotifyOverlayWindow
 *     _PostQuitMessage
 *     AreUserModeMenusEnabled
 *     CleanupWindowRedirection
 *     ClearPwndDceLists
 *     ClearSendMessages
 *     DecPaintCount
 *     DereferenceClass
 *     DestroyWindowsTimers
 *     DwmAsyncChildDestroy
 *     DwmAsyncOwnerChange
 *     FindQMsg
 *     FindSpb
 *     FreeClientOnWindowDestruction
 *     FreeSpb
 *     GetClassPtr
 *     GreDeleteSpriteOverlapPresent
 *     GreDeleteWnd
 *     InternalRemoveProp
 *     MagpDestroyLensContext
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NullifyLookasideRef
 *     PopAndFreeW32ThreadLock
 *     ResetWindowTransform
 *     safe_cast_fnid_to_PMENUWND
 *     SetOrClrWF
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall FreeWindow_Phase3(struct tagWND *a1, struct tagTHREADINFO *a2, _QWORD *BugCheckParameter3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 *QMsg; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  struct _HEAD *v17; // rbx
  struct _HEAD *v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  struct EWNDOBJ *v22; // rbx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  char *Spb; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  char *v39; // rax
  char v40; // si
  char v41; // r14
  __int64 v42; // rbx
  __int64 v43; // rax
  void *v44; // r8
  __int64 v45; // rax
  struct tagWND *v46; // r8
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rbx
  void *v50; // rax
  __int64 v51; // rax
  __int64 ProcessWindowStation; // rax
  __int64 v53; // rdx
  __int64 v54; // rbx
  __int64 v55; // rcx
  _DWORD *v56; // rax
  _DWORD *v57; // rcx
  _DWORD *v58; // rax
  _DWORD *v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rsi
  __int64 v62; // rdx
  __int64 v63; // rbx
  __int64 v64; // rcx
  __int64 v65; // rax
  __int64 v66; // rcx
  __int64 v67; // rax
  void *v68; // rcx
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // rbx
  void *v72; // rax
  __int64 v73; // rdx
  __int64 v74; // rax
  __int64 v75; // rcx
  __int64 v76; // rsi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v78; // rax
  __int64 *ClassPtr; // rax
  __int64 v80; // rcx
  __int128 v81; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v82[8]; // [rsp+68h] [rbp+7h] BYREF
  __int64 v83; // [rsp+70h] [rbp+Fh]
  _QWORD v84[2]; // [rsp+78h] [rbp+17h] BYREF
  __int64 v85; // [rsp+88h] [rbp+27h]

  v82[0] = 0;
  v83 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v82);
  HandleFullWindowDestruction((__int64)a1);
  if ( a1 == *(struct tagWND **)(W32GetUserSessionState(v6) + 37440) )
  {
    UserSessionState = W32GetUserSessionState(v7);
    HMAssignmentUnlock(UserSessionState + 37440);
  }
  if ( a1 == *(struct tagWND **)(W32GetUserSessionState(v7) + 37448) )
  {
    v10 = W32GetUserSessionState(v9);
    HMAssignmentUnlock(v10 + 37448);
  }
  v11 = W32GetUserSessionState(v9);
  MagpDestroyLensContext((_QWORD *)(v11 + 53552), (__int64)a2);
  DestroyWindowsTimers((__int64)a1);
  if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 964LL) )
  {
    HKRemoveMatchingHotkeys(0LL, (__int64 *)a1, 0, 1);
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v12) + 56660) )
  {
    ClearSendMessages((__int64)a1);
  }
  CleanupWindowRedirection((__int64)a1);
  v13 = *((_QWORD *)a1 + 5);
  if ( *(_QWORD *)(v13 + 136) || (*(_BYTE *)(v13 + 17) & 0x10) != 0 )
  {
    DecPaintCount((__int64)a1);
    DeleteMaybeSpecialRgn(*(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL));
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL) = 0LL;
    SetOrClrWF(0, a1, 0x110u, 1);
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 17LL) & 0xA) != 0 )
  {
    SetOrClrWF(0, a1, 0x108u, 1);
    SetOrClrWF(0, a1, 0x102u, 1);
  }
  if ( *((_QWORD *)a2 + 107) )
  {
    QMsg = FindQMsg(a2, (__int64 **)a2 + 107, a1, 0x12u, 0x12u, 1);
    if ( QMsg )
    {
      PostQuitMessage(*((unsigned int *)QMsg + 8), v15);
    }
  }
  if ( AreUserModeMenusEnabled() )
  {
    Menus::DestroyWindowMenus(a1);
  }
  else
  {
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40 && *((_QWORD *)a1 + 21) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 5199);
    }
    LOBYTE(v16) = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0;
    if ( (_BYTE)v16 != 64 )
    {
      v17 = (struct _HEAD *)*((_QWORD *)a1 + 21);
      if ( v17 )
      {
        if ( UnlockWndMenuWorker(a1, 0) )
        {
          DestroyMenu(v17);
        }
      }
    }
    v18 = (struct _HEAD *)*((_QWORD *)a1 + 20);
    if ( v18 )
    {
      if ( v18 == *(struct _HEAD **)(*((_QWORD *)a1 + 3) + 64LL) )
      {
        UnlockWndMenuWorker(a1, 1u);
      }
      else if ( UnlockWndMenuWorker(a1, 1u) )
      {
        DestroyMenu(v18);
      }
    }
    v19 = *((_QWORD *)a1 + 3);
    if ( v19 )
    {
      if ( (v16 = *(_QWORD *)(v19 + 56)) != 0 && a1 == *(struct tagWND **)(v16 + 80)
        || (v16 = *(_QWORD *)(v19 + 64)) != 0 && a1 == *(struct tagWND **)(v16 + 80) )
      {
        UnlockNotifyWindow((struct tagMENU *)v16);
      }
    }
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v16) + 44464) )
  {
    v21 = W32GetUserSessionState(v20);
    v22 = (struct EWNDOBJ *)InternalRemoveProp((__int64)a1, *(unsigned __int16 *)(v21 + 42542), 1u);
    if ( v22 )
    {
      v23 = W32GetUserSessionState(v20);
      GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v23 + 44480) + 48LL));
      GreDeleteWnd(v22);
      v25 = W32GetUserSessionState(v24);
      --*(_DWORD *)(v25 + 44464);
      v27 = W32GetUserSessionState(v26);
      GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v27 + 44480) + 48LL));
    }
  }
  v28 = W32GetUserSessionState(v20);
  GreLockSprite(*(_QWORD *)(*(_QWORD *)(v28 + 44480) + 48LL));
  v29 = *(_QWORD *)a1;
  v31 = W32GetUserSessionState(v30);
  GreDeleteSpriteOverlapPresent(*(_QWORD **)(*(_QWORD *)(v31 + 44480) + 48LL), v29);
  v33 = W32GetUserSessionState(v32);
  GreUnlockSprite(*(_QWORD *)(*(_QWORD *)(v33 + 44480) + 48LL));
  ClearPwndDceLists((struct _LIST_ENTRY *)a1);
  if ( a1 == *(struct tagWND **)(W32GetUserSessionState(v34) + 44488) )
  {
    Spb = (char *)FindSpb((__int64 *)a1);
    FreeSpb(Spb);
    v37 = W32GetUserSessionState(v36);
    HMAssignmentUnlock(v37 + 44488);
    *(_QWORD *)(W32GetUserSessionState(v38) + 50752) = 0LL;
  }
  if ( *(char *)(*((_QWORD *)a1 + 5) + 16LL) < 0 )
  {
    v39 = (char *)FindSpb((__int64 *)a1);
    FreeSpb(v39);
  }
  if ( (*(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) & 0x2FFF) != 0x29D )
  {
    tagWND::ClearClipRgnOrMaxClip(a1);
  }
  if ( *((_QWORD *)a1 + 19) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v40 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v40 = 0;
    }
    v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v40 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v42 = *(_QWORD *)a1;
      v43 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v40,
        v41,
        *(void **)(v43 + 56744),
        4u,
        9u,
        0xBu,
        &WPP_57b0378bbcd63700625807098c60391d_Traceguids,
        v42);
    }
    RtlFreeHeap(*(PVOID *)(*((_QWORD *)a1 + 3) + 136LL), 0, *((PVOID *)a1 + 19));
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 144LL) = 0LL;
    *((_QWORD *)a1 + 19) = 0LL;
  }
  if ( (*((_DWORD *)a1 + 95) & 0x10000) != 0 )
  {
    NotifyOverlayWindow(a1, 0);
  }
  v44 = (void *)*((_QWORD *)a1 + 23);
  if ( v44 )
  {
    RtlFreeHeap(*(PVOID *)(*((_QWORD *)a1 + 3) + 136LL), 0, v44);
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 192LL) = 0LL;
    *((_QWORD *)a1 + 23) = 0LL;
    *(_DWORD *)(*((_QWORD *)a1 + 5) + 184LL) = 0;
  }
  ResetWindowTransform((__int64)a1);
  v45 = *((_QWORD *)a1 + 3);
  if ( !v45 || (v46 = *(struct tagWND **)(*(_QWORD *)(v45 + 8) + 24LL), a1 == v46) )
  {
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 48LL) = 0LL;
    HMAssignmentUnlock((__int64)a1 + 104);
  }
  else
  {
    v81 = *(_OWORD *)LockPointer(v84, (__int64)a1 + 104, (__int64)v46);
    HMAssignmentLock((__int64)&v81, 1LL);
  }
  *(_QWORD *)(*((_QWORD *)a1 + 5) + 56LL) = 0LL;
  HMAssignmentUnlock((__int64)a1 + 112);
  *(_QWORD *)(*((_QWORD *)a1 + 5) + 64LL) = 0LL;
  HMAssignmentUnlock((__int64)a1 + 120);
  *(_QWORD *)(*((_QWORD *)a1 + 5) + 176LL) = 0LL;
  HMAssignmentUnlock((__int64)a1 + 200);
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v49 = *(_QWORD *)a1;
    v50 = (void *)ReferenceDwmApiPort(v48, v47);
    DwmAsyncOwnerChange(v50, v49, 0LL);
  }
  DereferenceClass(*((struct tagPROCESSINFO **)a2 + 58), (__int64)a1);
  HMMarkObjectDestroy((__int64)a1);
  v51 = _HMPheFromObject((__int64)a1);
  *(_BYTE *)(v51 + 25) |= 2u;
  tagWND::ComputeDominantState((__int64)a1);
  if ( (*((_DWORD *)a1 + 95) & 0x8000000) != 0 )
  {
    tagWND::DwsUnlinkAllProcesses((__int64)a1, 3LL);
  }
  ProcessWindowStation = GetProcessWindowStation(0LL);
  v54 = ProcessWindowStation;
  if ( ProcessWindowStation )
  {
    if ( *(struct tagWND **)(ProcessWindowStation + 96) == a1 )
    {
      HMAssignmentUnlock(ProcessWindowStation + 96);
      *(_QWORD *)(v54 + 80) = 0LL;
    }
    if ( *(struct tagWND **)(v54 + 112) == a1 )
    {
      HMAssignmentUnlock(v54 + 112);
    }
    if ( *(struct tagWND **)(v54 + 104) == a1 )
    {
      HMAssignmentUnlock(v54 + 104);
    }
  }
  if ( (*((_DWORD *)a1 + 95) & 0x800000) != 0 )
  {
    _RemoveClipboardFormatListener(a1);
  }
  if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v53) )
  {
    FreeClientOnWindowDestruction((__int64)a1);
    if ( (unsigned int)HMMarkObjectDestroy((__int64)a1) )
    {
      v56 = (_DWORD *)*((_QWORD *)a1 + 36);
      if ( v56 )
      {
        --*v56;
        v57 = (_DWORD *)*((_QWORD *)a1 + 36);
        if ( !*v57 )
        {
          Win32FreePool(v57);
        }
        *((_QWORD *)a1 + 36) = 0LL;
      }
      v58 = (_DWORD *)*((_QWORD *)a1 + 37);
      if ( v58 )
      {
        --*v58;
        v59 = (_DWORD *)*((_QWORD *)a1 + 37);
        if ( !*v59 )
        {
          Win32FreePool(v59);
        }
        *((_QWORD *)a1 + 37) = 0LL;
      }
      UpdateWindowMonitorAndDpiInfoHelper(a1, 0LL);
      Win32FreePool(*((void **)a1 + 46));
      *((_QWORD *)a1 + 46) = 0LL;
      if ( *((_QWORD *)a1 + 18) )
      {
        DeleteProperties((__int64)a1);
        Win32FreePool(*((void **)a1 + 18));
        *((_QWORD *)a1 + 18) = 0LL;
      }
      if ( !AreUserModeMenusEnabled() && (*(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) & 0x2FFF) == 0x2A0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 5465);
      }
      v60 = safe_cast_fnid_to_PMENUWND((__int64)a1);
      v61 = v60;
      if ( v60 )
      {
        v62 = *(_QWORD *)(v60 + 16);
        if ( v62 )
        {
          SmartObjStackRefBase<tagPOPUPMENU>::Init(&v81, v62);
          if ( (**(_DWORD **)v81 & 0x20000000) != 0 )
          {
            **(_DWORD **)v81 &= ~0x40000000u;
          }
          else
          {
            v63 = *(_QWORD *)v81;
            if ( v63 == W32GetUserSessionState(v81) + 53304 )
            {
              v65 = W32GetUserSessionState(v64);
              *(_DWORD *)(v65 + 54352) &= ~0x800000u;
              v67 = W32GetUserSessionState(v66);
              NullifyLookasideRef(*(_QWORD *)(v67 + 53392));
            }
            else
            {
              FreeIsolatedTypeAndClearStackReferences<tagPOPUPMENU,NSInstrumentation::CTypeIsolation<24576,96>>(*(__int64 **)v81);
              *(_QWORD *)(v61 + 16) = 0LL;
            }
          }
          SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v81);
        }
      }
      v68 = (void *)*((_QWORD *)a1 + 35);
      if ( v68 )
      {
        Win32FreePool(v68);
        *((_QWORD *)a1 + 35) = 0LL;
      }
      *(_DWORD *)(*((_QWORD *)a1 + 5) + 248LL) = 0;
      --*((_DWORD *)a2 + 238);
      if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
      {
        v71 = *(_QWORD *)a1;
        v72 = (void *)ReferenceDwmApiPort(v70, v69);
        DwmAsyncChildDestroy(v72, v71);
      }
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 48LL) = 0LL;
      HMAssignmentUnlock((__int64)a1 + 104);
      Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v84, *((void **)a1 + 3));
      tagObjLock::LockUnInitializeThreadCreator((__int64)a1 + 56);
      HMFreeObject((__int64)a1);
      if ( v85 != -1 )
      {
        PopAndFreeW32ThreadLock(v84, v73);
        v85 = -1LL;
      }
    }
    else
    {
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 120LL) = 0LL;
      v74 = *((_QWORD *)a1 + 3);
      if ( v74 )
      {
        v75 = *(_QWORD *)(*(_QWORD *)(v74 + 40) + 56LL);
        v76 = *(_QWORD *)(*(_QWORD *)(v75 + 16) + 464LL);
      }
      else
      {
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v55);
        v76 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          v75 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          v76 = v75 & CurrentProcessWin32Process;
        }
      }
      v78 = W32GetUserSessionState(v75);
      ClassPtr = GetClassPtr(
                   (__int64 *)*(unsigned __int16 *)(*(_QWORD *)(v78 + 21056) + 910LL),
                   v76,
                   (__int64)hModuleWin);
      tagWND::SharedMixedObjectPointerFieldpcls<tagCLS>::operator=((_QWORD *)a1 + 17, *ClassPtr);
      ++*(_DWORD *)(*(_QWORD *)v80 + 72LL);
      SetOrClrWF(1, a1, 0x204u, 1);
      SetOrClrWF(0, a1, 0x220u, 1);
      SetOrClrWF(0, a1, 0xFC0u, 1);
      SetOrClrWF(1, a1, 0xF00u, 1);
      if ( !AreUserModeMenusEnabled() )
      {
        *(_QWORD *)(*((_QWORD *)a1 + 5) + 152LL) = 0LL;
        *((_QWORD *)a1 + 21) = 0LL;
      }
    }
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v82);
}
