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

void __fastcall FreeWindow_Phase3(struct tagWND *a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 *QMsg; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rbx
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  struct EWNDOBJ *v28; // rbx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rbx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdx
  char *Spb; // rax
  __int64 v49; // rdx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rcx
  char *v55; // rax
  __int64 v56; // rdx
  char v57; // si
  char v58; // r14
  __int64 v59; // rbx
  __int64 v60; // rax
  void *v61; // r8
  __int64 v62; // rax
  struct tagWND *v63; // r8
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rbx
  void *v67; // rax
  __int64 v68; // rax
  __int64 ProcessWindowStation; // rax
  __int64 v70; // rdx
  __int64 v71; // rbx
  __int64 v72; // rdx
  __int64 v73; // rdx
  __int64 v74; // rcx
  _DWORD *v75; // rax
  _DWORD *v76; // rcx
  _DWORD *v77; // rax
  _DWORD *v78; // rcx
  __int64 v79; // rax
  __int64 v80; // rsi
  __int64 v81; // rdx
  __int64 v82; // rdx
  __int64 v83; // rbx
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // rax
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // rax
  void *v90; // rcx
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rbx
  void *v94; // rax
  __int64 v95; // rdx
  __int64 v96; // rax
  __int64 v97; // rcx
  _QWORD *v98; // rsi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v100; // rax
  __int64 *ClassPtr; // rax
  __int64 v102; // rcx
  __int128 v103; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v104[8]; // [rsp+68h] [rbp+7h] BYREF
  __int64 v105; // [rsp+70h] [rbp+Fh]
  _QWORD v106[2]; // [rsp+78h] [rbp+17h] BYREF
  __int64 v107; // [rsp+88h] [rbp+27h]

  v104[0] = 0;
  v105 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v104);
  HandleFullWindowDestruction((__int64)a1);
  if ( a1 == *(struct tagWND **)(W32GetUserSessionState(v7, v6) + 37440) )
  {
    UserSessionState = W32GetUserSessionState(v9, v8);
    HMAssignmentUnlock(UserSessionState + 37440);
  }
  if ( a1 == *(struct tagWND **)(W32GetUserSessionState(v9, v8) + 37448) )
  {
    v13 = W32GetUserSessionState(v12, v11);
    HMAssignmentUnlock(v13 + 37448);
  }
  v14 = W32GetUserSessionState(v12, v11);
  MagpDestroyLensContext((_QWORD *)(v14 + 53552), a2, (__int64)a1);
  DestroyWindowsTimers((__int64)a1, v15);
  if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 964LL) )
  {
    HKRemoveMatchingHotkeys(0LL, (__int64 *)a1, 0, 1);
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v17, v16) + 56660) )
  {
    ClearSendMessages((__int64)a1, v18);
  }
  CleanupWindowRedirection((__int64)a1);
  v19 = *((_QWORD *)a1 + 5);
  if ( *(_QWORD *)(v19 + 136) || (*(_BYTE *)(v19 + 17) & 0x10) != 0 )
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
  if ( *(_QWORD *)(a2 + 856) )
  {
    QMsg = FindQMsg((struct tagTHREADINFO *)a2, (__int64 **)(a2 + 856), a1, 0x12u, 0x12u, 1);
    if ( QMsg )
    {
      PostQuitMessage(*((_DWORD *)QMsg + 8));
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
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 5212);
    }
    LOBYTE(v21) = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0;
    if ( (_BYTE)v21 != 64 )
    {
      v23 = *((_QWORD *)a1 + 21);
      if ( v23 )
      {
        if ( UnlockWndMenuWorker(a1, 0) )
        {
          DestroyMenu(v23);
        }
      }
    }
    v24 = *((_QWORD *)a1 + 20);
    if ( v24 )
    {
      if ( v24 == *(_QWORD *)(*((_QWORD *)a1 + 3) + 64LL) )
      {
        UnlockWndMenuWorker(a1, 1u);
      }
      else if ( UnlockWndMenuWorker(a1, 1u) )
      {
        DestroyMenu(v24);
      }
    }
    v22 = *((_QWORD *)a1 + 3);
    if ( v22 )
    {
      if ( (v21 = *(_QWORD *)(v22 + 56)) != 0 && a1 == *(struct tagWND **)(v21 + 80)
        || (v21 = *(_QWORD *)(v22 + 64)) != 0 && a1 == *(struct tagWND **)(v21 + 80) )
      {
        UnlockNotifyWindow((struct tagMENU *)v21);
      }
    }
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v21, v22) + 44464) )
  {
    v27 = W32GetUserSessionState(v26, v25);
    v28 = (struct EWNDOBJ *)InternalRemoveProp((__int64)a1, *(unsigned __int16 *)(v27 + 42542), 1u);
    if ( v28 )
    {
      v29 = W32GetUserSessionState(v26, v25);
      GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v29 + 44480) + 48LL));
      GreDeleteWnd(v28);
      v32 = W32GetUserSessionState(v31, v30);
      --*(_DWORD *)(v32 + 44464);
      v35 = W32GetUserSessionState(v34, v33);
      GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v35 + 44480) + 48LL));
    }
  }
  v36 = W32GetUserSessionState(v26, v25);
  GreLockSprite(*(_QWORD *)(*(_QWORD *)(v36 + 44480) + 48LL));
  v37 = *(_QWORD *)a1;
  v40 = W32GetUserSessionState(v39, v38);
  GreDeleteSpriteOverlapPresent(*(HDEV *)(*(_QWORD *)(v40 + 44480) + 48LL), v37);
  v43 = W32GetUserSessionState(v42, v41);
  GreUnlockSprite(*(_QWORD *)(*(_QWORD *)(v43 + 44480) + 48LL));
  ClearPwndDceLists((struct _LIST_ENTRY *)a1, v44);
  if ( a1 == *(struct tagWND **)(W32GetUserSessionState(v46, v45) + 44488) )
  {
    Spb = (char *)FindSpb((__int64 *)a1, v47);
    FreeSpb(Spb, v49);
    v52 = W32GetUserSessionState(v51, v50);
    HMAssignmentUnlock(v52 + 44488);
    *(_QWORD *)(W32GetUserSessionState(v54, v53) + 50752) = 0LL;
  }
  if ( *(char *)(*((_QWORD *)a1 + 5) + 16LL) < 0 )
  {
    v55 = (char *)FindSpb((__int64 *)a1, v47);
    FreeSpb(v55, v56);
  }
  if ( (*(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) & 0x2FFF) != 0x29D )
  {
    tagWND::ClearClipRgnOrMaxClip(a1);
  }
  if ( *((_QWORD *)a1 + 19) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v57 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v57 = 0;
    }
    v58 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v57 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v59 = *(_QWORD *)a1;
      v60 = W32GetUserSessionState(WPP_GLOBAL_Control, v47);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v57,
        v58,
        *(void **)(v60 + 56744),
        4u,
        9u,
        0xBu,
        &WPP_e62e543fdb2a34dd2af3948d2c400549_Traceguids,
        v59);
    }
    RtlFreeHeap(*(PVOID *)(*((_QWORD *)a1 + 3) + 136LL), 0, *((PVOID *)a1 + 19));
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 144LL) = 0LL;
    *((_QWORD *)a1 + 19) = 0LL;
  }
  if ( (*((_DWORD *)a1 + 95) & 0x10000) != 0 )
  {
    NotifyOverlayWindow(a1, 0LL);
  }
  v61 = (void *)*((_QWORD *)a1 + 23);
  if ( v61 )
  {
    RtlFreeHeap(*(PVOID *)(*((_QWORD *)a1 + 3) + 136LL), 0, v61);
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 192LL) = 0LL;
    *((_QWORD *)a1 + 23) = 0LL;
    *(_DWORD *)(*((_QWORD *)a1 + 5) + 184LL) = 0;
  }
  ResetWindowTransform((__int64)a1);
  v62 = *((_QWORD *)a1 + 3);
  if ( !v62 || (v63 = *(struct tagWND **)(*(_QWORD *)(v62 + 8) + 24LL), a1 == v63) )
  {
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 48LL) = 0LL;
    HMAssignmentUnlock((__int64)a1 + 104);
  }
  else
  {
    v103 = *(_OWORD *)LockPointer(v106, (__int64)a1 + 104, (__int64)v63);
    HMAssignmentLock((__int64)&v103, 1LL);
  }
  *(_QWORD *)(*((_QWORD *)a1 + 5) + 56LL) = 0LL;
  HMAssignmentUnlock((__int64)a1 + 112);
  *(_QWORD *)(*((_QWORD *)a1 + 5) + 64LL) = 0LL;
  HMAssignmentUnlock((__int64)a1 + 120);
  *(_QWORD *)(*((_QWORD *)a1 + 5) + 176LL) = 0LL;
  HMAssignmentUnlock((__int64)a1 + 200);
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v66 = *(_QWORD *)a1;
    v67 = (void *)ReferenceDwmApiPort(v65, v64);
    DwmAsyncOwnerChange(v67, v66, 0LL);
  }
  DereferenceClass(*(struct tagPROCESSINFO **)(a2 + 464), (__int64)a1);
  HMMarkObjectDestroy((__int64)a1);
  v68 = _HMPheFromObject((__int64)a1);
  *(_BYTE *)(v68 + 25) |= 2u;
  tagWND::ComputeDominantState((__int64)a1);
  if ( (*((_DWORD *)a1 + 95) & 0x8000000) != 0 )
  {
    tagWND::DwsUnlinkAllProcesses((__int64)a1, 3LL);
  }
  ProcessWindowStation = GetProcessWindowStation(0LL);
  v71 = ProcessWindowStation;
  if ( ProcessWindowStation )
  {
    if ( *(struct tagWND **)(ProcessWindowStation + 96) == a1 )
    {
      HMAssignmentUnlock(ProcessWindowStation + 96);
      *(_QWORD *)(v71 + 80) = 0LL;
    }
    if ( *(struct tagWND **)(v71 + 112) == a1 )
    {
      HMAssignmentUnlock(v71 + 112);
    }
    if ( *(struct tagWND **)(v71 + 104) == a1 )
    {
      HMAssignmentUnlock(v71 + 104);
    }
  }
  if ( (*((_DWORD *)a1 + 95) & 0x800000) != 0 )
  {
    _RemoveClipboardFormatListener(a1);
  }
  if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(a3, v70) )
  {
    FreeClientOnWindowDestruction((__int64)a1, v72);
    if ( (unsigned int)HMMarkObjectDestroy((__int64)a1) )
    {
      v75 = (_DWORD *)*((_QWORD *)a1 + 36);
      if ( v75 )
      {
        --*v75;
        v76 = (_DWORD *)*((_QWORD *)a1 + 36);
        if ( !*v76 )
        {
          Win32FreePool(v76);
        }
        *((_QWORD *)a1 + 36) = 0LL;
      }
      v77 = (_DWORD *)*((_QWORD *)a1 + 37);
      if ( v77 )
      {
        --*v77;
        v78 = (_DWORD *)*((_QWORD *)a1 + 37);
        if ( !*v78 )
        {
          Win32FreePool(v78);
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
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 5478);
      }
      v79 = safe_cast_fnid_to_PMENUWND((__int64)a1);
      v80 = v79;
      if ( v79 )
      {
        v81 = *(_QWORD *)(v79 + 16);
        if ( v81 )
        {
          SmartObjStackRefBase<tagPOPUPMENU>::Init(&v103, v81);
          v82 = *(_QWORD *)v103;
          if ( (**(_DWORD **)v103 & 0x20000000) != 0 )
          {
            **(_DWORD **)v103 &= ~0x40000000u;
          }
          else
          {
            v83 = *(_QWORD *)v103;
            if ( v83 == W32GetUserSessionState(v103, v82) + 53304 )
            {
              v86 = W32GetUserSessionState(v85, v84);
              *(_DWORD *)(v86 + 54352) &= ~0x800000u;
              v89 = W32GetUserSessionState(v88, v87);
              NullifyLookasideRef(*(_QWORD *)(v89 + 53392));
            }
            else
            {
              FreeIsolatedTypeAndClearStackReferences<tagPOPUPMENU,NSInstrumentation::CTypeIsolation<24576,96>>(*(__int64 **)v103);
              *(_QWORD *)(v80 + 16) = 0LL;
            }
          }
          SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v103, v82);
        }
      }
      v90 = (void *)*((_QWORD *)a1 + 35);
      if ( v90 )
      {
        Win32FreePool(v90);
        *((_QWORD *)a1 + 35) = 0LL;
      }
      *(_DWORD *)(*((_QWORD *)a1 + 5) + 248LL) = 0;
      --*(_DWORD *)(a2 + 952);
      if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
      {
        v93 = *(_QWORD *)a1;
        v94 = (void *)ReferenceDwmApiPort(v92, v91);
        DwmAsyncChildDestroy(v94, v93);
      }
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 48LL) = 0LL;
      HMAssignmentUnlock((__int64)a1 + 104);
      Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v106, *((void **)a1 + 3));
      tagObjLock::LockUnInitializeThreadCreator((__int64)a1 + 56);
      HMFreeObject((__int64)a1);
      if ( v107 != -1 )
      {
        PopAndFreeW32ThreadLock(v106, v95);
        v107 = -1LL;
      }
    }
    else
    {
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 120LL) = 0LL;
      v96 = *((_QWORD *)a1 + 3);
      if ( v96 )
      {
        v97 = *(_QWORD *)(*(_QWORD *)(v96 + 40) + 56LL);
        v98 = *(_QWORD **)(*(_QWORD *)(v97 + 16) + 464LL);
      }
      else
      {
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v74);
        v98 = (_QWORD *)CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          v97 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          v98 = (_QWORD *)(v97 & CurrentProcessWin32Process);
        }
      }
      v100 = W32GetUserSessionState(v97, v73);
      ClassPtr = GetClassPtr(
                   (_QWORD *)*(unsigned __int16 *)(*(_QWORD *)(v100 + 21056) + 910LL),
                   v98,
                   (__int64)hModuleWin);
      tagWND::SharedMixedObjectPointerFieldpcls<tagCLS>::operator=((_QWORD *)a1 + 17, *ClassPtr);
      ++*(_DWORD *)(*(_QWORD *)v102 + 72LL);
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
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v104);
}
