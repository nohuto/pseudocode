/*
 * XREFs of ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 * Callers:
 *     ?xxxHandleDesktopMessages@@YAHPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     xxxDesktopThread
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ?ClearWakeBit@@YAXPEAUtagTHREADINFO@@IH@Z
 *     ?GetDesktopName@@YAPEBGPEAUtagDESKTOP@@@Z
 *     ?xxxCleanupMotherDesktopWindow@@YAXPEAUtagTERMINAL@@@Z
 *     _DestroyMenu
 *     DwmAsyncShellWindowChange
 *     PopAndFreeW32ThreadLock
 *     RemoteDisableScreen
 *     UnlockDesktopMenu
 *     UnlockDesktopSysMenu
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qqS
 *     WPP_RECORDER_AND_TRACE_SF_Sq
 *     xxxDestroyWindow
 *     xxxSetThreadDesktop
 *     xxxSetWindowPos
 *     xxxSwitchDesktop
 */

void __fastcall DestroyPendingDesktops(struct tagTHREADINFO *a1, struct tagTERMINAL *a2)
{
  struct tagTHREADINFO *v2; // r15
  __int64 *v4; // r13
  __int64 v5; // r14
  char v6; // di
  char v7; // si
  const char *DesktopName; // rbx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  __int64 v11; // r12
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  char v15; // bl
  char v16; // di
  __int64 v17; // rax
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  char v19; // bl
  char v20; // di
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  WPP_TRACE_CONTROL_BLOCK *v25; // rcx
  char v26; // bl
  char v27; // di
  __int64 v28; // rax
  __int64 v29; // rsi
  __int64 v30; // rcx
  __int64 v31; // rdi
  __int64 v32; // rcx
  _QWORD *v33; // rbx
  __int64 v34; // rcx
  __int64 v35; // rax
  void *v36; // rdi
  char v37; // bl
  char v38; // si
  __int64 v39; // rax
  char v40; // si
  char v41; // r15
  const char *v42; // rbx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdx
  struct tagTERMINAL *v46; // rdi
  void *v47; // rsi
  __int64 v48; // rcx
  __int64 i; // rbx
  __int64 v50; // rbx
  __int64 v51; // rcx
  __int64 v52; // rax
  _DWORD *v53; // r13
  void *v54; // r15
  __int64 v55; // rdx
  struct _HEAD *v56; // rcx
  __int64 v57; // rdx
  struct _HEAD *v58; // rcx
  __int64 v59; // rdx
  struct _HEAD *v60; // rcx
  __int64 v61; // rdx
  struct _HEAD *v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 **v66; // rax
  __int64 v67; // rbx
  void *v68; // rax
  __int64 v69; // rax
  _QWORD *v70; // rax
  _QWORD *v71; // rax
  WPP_TRACE_CONTROL_BLOCK *v72; // rcx
  struct tagTHREADINFO **v73; // rbx
  __int64 v74; // rax
  LPCGUID j; // rax
  struct tagTERMINAL *v76; // r12
  char v77; // di
  char v78; // si
  __int64 v79; // rax
  char v80; // r15
  char v81; // r12
  const unsigned __int16 *v82; // rax
  __int64 v83; // rdi
  const char *v84; // rbx
  __int64 v85; // rcx
  __int64 v86; // rax
  __int64 v87; // rbx
  struct tagWND *v88; // rbx
  __int64 v89; // rdx
  char v90; // bl
  char v91; // di
  __int64 v92; // rax
  __int64 v93; // rcx
  __int64 v94; // rax
  char v95; // bl
  char v96; // di
  __int64 v97; // rax
  WPP_TRACE_CONTROL_BLOCK *v98; // rcx
  char v99; // bl
  char v100; // di
  __int64 v101; // rax
  __int64 v102; // rax
  __int64 v103; // rdx
  __int64 v104; // [rsp+28h] [rbp-A9h]
  __int64 v105; // [rsp+30h] [rbp-A1h]
  __int64 v106; // [rsp+38h] [rbp-99h]
  __int64 v107; // [rsp+40h] [rbp-91h]
  __int64 v108[2]; // [rsp+68h] [rbp-69h] BYREF
  struct _HEAD *v109; // [rsp+78h] [rbp-59h]
  _QWORD v110[2]; // [rsp+80h] [rbp-51h] BYREF
  __int64 v111; // [rsp+90h] [rbp-41h]
  _QWORD v112[2]; // [rsp+98h] [rbp-39h] BYREF
  __int64 v113; // [rsp+A8h] [rbp-29h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+B0h] [rbp-21h] BYREF
  _QWORD v115[3]; // [rsp+C0h] [rbp-11h] BYREF
  _QWORD v116[10]; // [rsp+D8h] [rbp+7h] BYREF
  void *v119; // [rsp+148h] [rbp+77h]

  v2 = a1;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v108, (__int64)a2);
  v4 = (__int64 *)((char *)a2 + 48);
  v5 = *v4;
  if ( *v4 )
  {
    while ( 1 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
        || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v6 = 0;
      }
      v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        DesktopName = (const char *)GetDesktopName((PVOID)v5);
        UserSessionState = W32GetUserSessionState(v9);
        WPP_RECORDER_AND_TRACE_SF_Sq(
          WPP_GLOBAL_Control->Logger,
          v6,
          v7,
          *(void **)(UserSessionState + 56744),
          v104,
          v105,
          0xBu,
          v107,
          DesktopName);
      }
      Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v116, (void *)v5);
      v11 = *(_QWORD *)(v5 + 40);
      Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v112, (void *)v11);
      LockObjectAssignment((__int64)v4, *(_QWORD *)(v5 + 32));
      DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD *)(v5 + 32), v12);
      if ( v5 == *(_QWORD *)(W32GetUserSessionState(v13) + 20328) )
      {
        break;
      }
      if ( v5 != *((_QWORD *)v2 + 62) )
      {
        goto LABEL_60;
      }
      LOBYTE(v47) = 0;
      v50 = 0LL;
      v46 = a2;
      v51 = *(_QWORD *)(W32GetUserSessionState(v14) + 51032);
      if ( v51 )
      {
        while ( (*(_DWORD *)(v51 + 64) & 0x10) != 0
             || *(struct tagTERMINAL **)(v51 + 56) != a2
             || !*(_QWORD *)(v51 + 16) )
        {
          v51 = *(_QWORD *)(v51 + 8);
          if ( !v51 )
          {
            goto LABEL_75;
          }
        }
        v50 = *(_QWORD *)(v51 + 16);
        while ( v50 == v5 )
        {
          v50 = *(_QWORD *)(v50 + 32);
          if ( !v50 )
          {
            if ( !v5 )
            {
              v50 = 0LL;
            }
            break;
          }
        }
      }
LABEL_75:
      xxxSetThreadDesktop(0LL, v50);
LABEL_61:
      if ( v5 == *(_QWORD *)(W32GetUserSessionState(v14) + 20336) )
      {
        for ( i = *(_QWORD *)(v11 + 16);
              i
           && (i == *(_QWORD *)(W32GetUserSessionState(v48) + 50488)
            || i == *(_QWORD *)(W32GetUserSessionState(v48) + 50496));
              i = *(_QWORD *)(i + 32) )
        {
          ;
        }
        v52 = W32GetUserSessionState(v48);
        LockObjectAssignment(v52 + 20336, i);
      }
      if ( (*(_DWORD *)v46 & 2) == 0 )
      {
        W32GetUserSessionState(v48);
      }
      v53 = (_DWORD *)*((_QWORD *)v2 + 62);
      v54 = (void *)*((_QWORD *)v2 + 80);
      v119 = v54;
      Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v110, v53);
      xxxSetThreadDesktop(0LL, v5);
      tagUNIQUE_WINDOW_HANDLE::Clear((tagUNIQUE_WINDOW_HANDLE *)(v5 + 88));
      HMAssignmentUnlock(v5 + 192);
      *(_DWORD *)(v5 + 48) &= 0xFFFFFC3F;
      v55 = *(_QWORD *)(v5 + 56);
      if ( v55 )
      {
        v109 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=(v108, v55);
        if ( UnlockDesktopSysMenu(v5 + 56) )
        {
          v56 = v109;
          if ( !v109 )
          {
            v56 = *(struct _HEAD **)v108[0];
          }
          DestroyMenu(v56);
        }
      }
      v57 = *(_QWORD *)(v5 + 64);
      if ( v57 )
      {
        v109 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=(v108, v57);
        if ( UnlockDesktopSysMenu(v5 + 64) )
        {
          v58 = v109;
          if ( !v109 )
          {
            v58 = *(struct _HEAD **)v108[0];
          }
          DestroyMenu(v58);
        }
      }
      v59 = *(_QWORD *)(v5 + 72);
      if ( v59 )
      {
        v109 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=(v108, v59);
        if ( UnlockDesktopMenu(v5 + 72) )
        {
          v60 = v109;
          if ( !v109 )
          {
            v60 = *(struct _HEAD **)v108[0];
          }
          DestroyMenu(v60);
        }
      }
      v61 = *(_QWORD *)(v5 + 80);
      if ( v61 )
      {
        v109 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=(v108, v61);
        if ( UnlockDesktopMenu(v5 + 80) )
        {
          v62 = v109;
          if ( !v109 )
          {
            v62 = *(struct _HEAD **)v108[0];
          }
          DestroyMenu(v62);
        }
      }
      v63 = *(_QWORD *)(v5 + 8);
      if ( v63 )
      {
        v64 = *(_QWORD *)(v63 + 168);
        if ( v64 )
        {
          if ( (unsigned int)IsWindowDesktopComposed(v64) )
          {
            v66 = *(__int64 ***)(v5 + 8);
            v67 = **v66;
            v68 = (void *)ReferenceDwmApiPort(*v66, v65);
            DwmAsyncShellWindowChange(v68, 0LL, v67);
          }
          v69 = *(_QWORD *)(v5 + 8);
          *(_QWORD *)(*(_QWORD *)v69 + 24LL) = 0LL;
          HMAssignmentUnlock(v69 + 168);
        }
        v70 = *(_QWORD **)(v5 + 8);
        if ( v70[23] )
        {
          *(_QWORD *)(*v70 + 32LL) = 0LL;
          HMAssignmentUnlock((__int64)(v70 + 23));
        }
        v71 = *(_QWORD **)(v5 + 8);
        if ( v71[24] )
        {
          *(_QWORD *)(*v71 + 40LL) = 0LL;
          HMAssignmentUnlock((__int64)(v71 + 24));
        }
      }
      v72 = (WPP_TRACE_CONTROL_BLOCK *)(v5 + 112);
      v73 = *(struct tagTHREADINFO ***)(v5 + 112);
      if ( v73 && HMAssignmentUnlock((__int64)v72) )
      {
        xxxDestroyWindow(v73, v61);
      }
      v74 = *((_QWORD *)v46 + 1);
      if ( v74 && *(_QWORD *)(v74 + 24) == v5 )
      {
        if ( (*(_DWORD *)v46 & 2) != 0 )
        {
          if ( *(_QWORD *)(W32GetUserSessionState(v72) + 51032) )
          {
            v72 = *(WPP_TRACE_CONTROL_BLOCK **)(W32GetUserSessionState(v72) + 51032);
            for ( j = v72->ControlGuid; j; j = *(LPCGUID *)j->Data4 )
            {
              v47 = *(void **)&j[1].Data1;
              if ( v47 )
              {
                goto LABEL_134;
              }
            }
          }
        }
        else
        {
          v47 = *(void **)(v11 + 16);
          if ( v47 )
          {
LABEL_134:
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
              || (v80 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v80 = 0;
            }
            v81 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v80 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v82 = GetDesktopName(v47);
              v83 = *((_QWORD *)v46 + 1);
              v84 = (const char *)v82;
              v86 = W32GetUserSessionState(v85);
              WPP_RECORDER_AND_TRACE_SF_qqS(
                WPP_GLOBAL_Control->Logger,
                v80,
                v81,
                *(void **)(v86 + 56744),
                v104,
                v105,
                v106,
                v107,
                v83,
                (char)v47,
                v84);
            }
            v76 = a2;
            LockObjectAssignment(*((_QWORD *)a2 + 1) + 24LL, (__int64)v47);
            v54 = v119;
            goto LABEL_143;
          }
        }
        v76 = a2;
        if ( a2 == (struct tagTERMINAL *)(W32GetUserSessionState(v72) + 56032) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
            || (v77 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v77 = (char)v47;
          }
          v78 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v77 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v79 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v77,
              v78,
              *(void **)(v79 + 56744),
              4u,
              8u,
              0x11u,
              (GUID *)&WPP_4fd92121b65b305c0697923ef75c72bd_Traceguids);
          }
          xxxCleanupMotherDesktopWindow(a2);
        }
      }
      else
      {
        v76 = a2;
      }
LABEL_143:
      v87 = *(_QWORD *)(v5 + 8);
      if ( v87 )
      {
        v88 = *(struct tagWND **)(v87 + 24);
        if ( v88 )
        {
          LOBYTE(v61) = *(_BYTE *)(*((_QWORD *)v88 + 5) + 31LL);
          if ( (v61 & 0x10) != 0 )
          {
            Win32HM_LockIntoThread<0>((__int64)a1, (__int64)v88, BugCheckParameter3);
            xxxSetWindowPos(v88, 0LL, 0, 0, 0, 0, 1183);
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v89);
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
            || (v90 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v90 = 0;
          }
          v91 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v90 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v92 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v90,
              v91,
              *(void **)(v92 + 56744),
              4u,
              8u,
              0x13u,
              (GUID *)&WPP_4fd92121b65b305c0697923ef75c72bd_Traceguids);
          }
          xxxDestroyWindow(*(struct tagTHREADINFO ***)(*(_QWORD *)(v5 + 8) + 24LL), v61);
          if ( v5 == *(_QWORD *)(W32GetUserSessionState(v93) + 20328) )
          {
            v72 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
              || (v95 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v95 = 0;
            }
            v96 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v95 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v97 = W32GetUserSessionState(WPP_GLOBAL_Control);
              WPP_RECORDER_AND_TRACE_SF_q(
                WPP_GLOBAL_Control->Logger,
                v95,
                v96,
                *(void **)(v97 + 56744),
                4u,
                8u,
                0x14u,
                (GUID *)&WPP_4fd92121b65b305c0697923ef75c72bd_Traceguids);
            }
          }
          else
          {
            v94 = *(_QWORD *)(v5 + 8);
            *(_QWORD *)(*(_QWORD *)v94 + 8LL) = 0LL;
            HMAssignmentUnlock(v94 + 24);
          }
          *(_DWORD *)(v5 + 48) |= 2u;
        }
      }
      if ( (*(_DWORD *)v76 & 2) == 0 || !v53 || (v53[12] & 6) == 0 )
      {
        xxxSetThreadDesktop(v54, (__int64)v53);
      }
      if ( (*(_DWORD *)v76 & 2) == 0 )
      {
        W32GetUserSessionState(v72);
      }
      if ( v111 != -1 )
      {
        PopAndFreeW32ThreadLock(v110, v61);
        v111 = -1LL;
      }
      if ( v113 != -1 )
      {
        PopAndFreeW32ThreadLock(v112, v61);
        v113 = -1LL;
      }
      if ( v116[2] != -1LL )
      {
        PopAndFreeW32ThreadLock(v116, v61);
      }
      v2 = a1;
      v4 = (__int64 *)((char *)v76 + 48);
      v5 = *((_QWORD *)v76 + 6);
      if ( !v5 )
      {
        goto LABEL_177;
      }
    }
    v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        *(void **)(v17 + 56744),
        4u,
        8u,
        0xCu,
        (GUID *)&WPP_4fd92121b65b305c0697923ef75c72bd_Traceguids);
    }
    if ( (*(_DWORD *)(v11 + 64) & 1) != 0 )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
        || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v19 = 0;
      }
      v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v21 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          v20,
          *(void **)(v21 + 56744),
          4u,
          8u,
          0xDu,
          (GUID *)&WPP_4fd92121b65b305c0697923ef75c72bd_Traceguids);
      }
      if ( *(_QWORD *)(W32GetUserSessionState(v18) + 50496) )
      {
        if ( v5 == *(_QWORD *)(W32GetUserSessionState(v22) + 50488)
          || !*(_QWORD *)(W32GetUserSessionState(v23) + 50488)
          || (v22 = *(_QWORD *)(W32GetUserSessionState(v24) + 50488), (*(_DWORD *)(v22 + 48) & 2) != 0) )
        {
          v25 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
            || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v26 = 0;
          }
          v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v28 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v26,
              v27,
              *(void **)(v28 + 56744),
              4u,
              8u,
              0xEu,
              (GUID *)&WPP_4fd92121b65b305c0697923ef75c72bd_Traceguids);
          }
          v29 = W32GetUserSessionState(v25);
          v31 = W32GetUserSessionState(v30);
          v33 = *(_QWORD **)(W32GetUserSessionState(v32) + 50496);
          v35 = W32GetUserSessionState(v34);
          RemoteDisableScreen(*(_QWORD *)(v35 + 20328), v33, v31 + 20336, (_DWORD *)(v29 + 50344));
LABEL_60:
          v46 = a2;
          LOBYTE(v47) = 0;
          goto LABEL_61;
        }
      }
      v36 = *(void **)(W32GetUserSessionState(v22) + 50488);
    }
    else
    {
      v36 = *(void **)(v11 + 16);
      if ( v36 == (void *)v5 )
      {
        v36 = *(void **)(v5 + 32);
      }
      if ( !v36 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
          || (v37 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v37 = 0;
        }
        v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v37 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v39 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v37,
            v38,
            *(void **)(v39 + 56744),
            4u,
            8u,
            0xFu,
            (GUID *)&WPP_4fd92121b65b305c0697923ef75c72bd_Traceguids);
        }
        ClearWakeBit(v2, 15367, 0);
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
      || (v40 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v40 = 0;
    }
    v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v40 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v42 = (const char *)GetDesktopName(v36);
      v44 = W32GetUserSessionState(v43);
      WPP_RECORDER_AND_TRACE_SF_Sq(
        WPP_GLOBAL_Control->Logger,
        v40,
        v41,
        *(void **)(v44 + 56744),
        v104,
        v105,
        0x10u,
        v107,
        v42);
    }
    Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v115, v36);
    xxxSwitchDesktop(v11, (__int64)v36, 0, 0);
    if ( v115[2] != -1LL )
    {
      PopAndFreeW32ThreadLock(v115, v45);
    }
    v2 = a1;
    goto LABEL_60;
  }
LABEL_177:
  v98 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
    || (v99 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v99 = 0;
  }
  v100 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v99 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v101 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v99,
      v100,
      *(void **)(v101 + 56744),
      4u,
      8u,
      0x15u,
      (GUID *)&WPP_4fd92121b65b305c0697923ef75c72bd_Traceguids);
  }
  v102 = W32GetUserSessionState(v98);
  KeSetEvent(*(PRKEVENT *)(v102 + 50456), 1, 0);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v108, v103);
}
