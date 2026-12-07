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
  unsigned int *v5; // rdx
  __int64 v6; // r14
  char v7; // di
  char v8; // si
  const unsigned __int16 *DesktopName; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  __int64 v13; // r12
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  char v18; // bl
  unsigned int *v19; // rdx
  char v20; // di
  __int64 v21; // rax
  WPP_TRACE_CONTROL_BLOCK *v22; // rcx
  char v23; // bl
  char v24; // di
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  WPP_TRACE_CONTROL_BLOCK *v30; // rcx
  char v31; // bl
  char v32; // di
  __int64 v33; // rax
  __int64 v34; // rsi
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rdi
  __int64 v38; // rdx
  __int64 v39; // rcx
  _QWORD *v40; // rbx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  void *v44; // rdi
  char v45; // bl
  char v46; // si
  __int64 v47; // rax
  char v48; // si
  char v49; // r15
  const unsigned __int16 *v50; // rbx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rax
  struct tagTERMINAL *v54; // rdi
  void *v55; // rsi
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 i; // rbx
  __int64 v59; // rbx
  __int64 v60; // rcx
  __int64 v61; // rax
  _DWORD *v62; // r13
  void *v63; // r15
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rax
  __int64 v73; // rcx
  __int64 v74; // rdx
  __int64 **v75; // rax
  __int64 v76; // rbx
  void *v77; // rax
  __int64 v78; // rax
  _QWORD *v79; // rax
  _QWORD *v80; // rax
  WPP_TRACE_CONTROL_BLOCK *v81; // rcx
  struct tagTHREADINFO **v82; // rbx
  __int64 v83; // rax
  __int64 v84; // rdx
  LPCGUID j; // rax
  struct tagTERMINAL *v86; // r12
  char v87; // di
  char v88; // si
  __int64 v89; // rax
  char v90; // r15
  char v91; // r12
  const unsigned __int16 *v92; // rax
  __int64 v93; // rdi
  const char *v94; // rbx
  __int64 v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // rax
  __int64 v98; // rbx
  struct tagWND *v99; // rbx
  __int64 v100; // rdx
  char v101; // bl
  char v102; // di
  __int64 v103; // rax
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // rax
  char v107; // bl
  char v108; // di
  __int64 v109; // rax
  WPP_TRACE_CONTROL_BLOCK *v110; // rcx
  char v111; // bl
  char v112; // di
  __int64 v113; // rax
  __int64 v114; // rax
  __int64 v115; // rdx
  __int64 v116; // [rsp+28h] [rbp-A9h]
  __int64 v117; // [rsp+30h] [rbp-A1h]
  __int64 v118; // [rsp+38h] [rbp-99h]
  __int64 v119; // [rsp+40h] [rbp-91h]
  __int64 v120[2]; // [rsp+68h] [rbp-69h] BYREF
  __int64 v121; // [rsp+78h] [rbp-59h]
  _QWORD v122[2]; // [rsp+80h] [rbp-51h] BYREF
  __int64 v123; // [rsp+90h] [rbp-41h]
  _QWORD v124[2]; // [rsp+98h] [rbp-39h] BYREF
  __int64 v125; // [rsp+A8h] [rbp-29h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+B0h] [rbp-21h] BYREF
  _QWORD v127[3]; // [rsp+C0h] [rbp-11h] BYREF
  _QWORD v128[10]; // [rsp+D8h] [rbp+7h] BYREF
  void *v131; // [rsp+148h] [rbp+77h]

  v2 = a1;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v120, (__int64)a2);
  v4 = (__int64 *)((char *)a2 + 48);
  v5 = &WPP_RECORDER_INITIALIZED;
  v6 = *v4;
  if ( *v4 )
  {
    while ( 1 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
        || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v7 = 0;
      }
      v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        DesktopName = GetDesktopName((PVOID)v6, (__int64)&WPP_RECORDER_INITIALIZED);
        UserSessionState = W32GetUserSessionState(v11, v10);
        WPP_RECORDER_AND_TRACE_SF_Sq(
          WPP_GLOBAL_Control->Logger,
          v7,
          v8,
          *(void **)(UserSessionState + 56744),
          v116,
          v117,
          0xBu,
          v119,
          (const char *)DesktopName);
      }
      Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v128, (void *)v6);
      v13 = *(_QWORD *)(v6 + 40);
      Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v124, (void *)v13);
      LockObjectAssignment((__int64)v4, *(_QWORD *)(v6 + 32));
      DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)(v6 + 32));
      if ( v6 == *(_QWORD *)(W32GetUserSessionState(v15, v14) + 20328) )
      {
        break;
      }
      if ( v6 != *((_QWORD *)v2 + 62) )
      {
        goto LABEL_60;
      }
      LOBYTE(v55) = 0;
      v59 = 0LL;
      v54 = a2;
      v60 = *(_QWORD *)(W32GetUserSessionState(v17, v16) + 51032);
      if ( v60 )
      {
        while ( (*(_DWORD *)(v60 + 64) & 0x10) != 0
             || *(struct tagTERMINAL **)(v60 + 56) != a2
             || !*(_QWORD *)(v60 + 16) )
        {
          v60 = *(_QWORD *)(v60 + 8);
          if ( !v60 )
          {
            goto LABEL_75;
          }
        }
        v59 = *(_QWORD *)(v60 + 16);
        while ( v59 == v6 )
        {
          v59 = *(_QWORD *)(v59 + 32);
          if ( !v59 )
          {
            if ( !v6 )
            {
              v59 = 0LL;
            }
            break;
          }
        }
      }
LABEL_75:
      xxxSetThreadDesktop(0LL, v59);
LABEL_61:
      if ( v6 == *(_QWORD *)(W32GetUserSessionState(v17, v16) + 20336) )
      {
        for ( i = *(_QWORD *)(v13 + 16);
              i
           && (i == *(_QWORD *)(W32GetUserSessionState(v57, v56) + 50488)
            || i == *(_QWORD *)(W32GetUserSessionState(v57, v56) + 50496));
              i = *(_QWORD *)(i + 32) )
        {
          ;
        }
        v61 = W32GetUserSessionState(v57, v56);
        LockObjectAssignment(v61 + 20336, i);
      }
      if ( (*(_DWORD *)v54 & 2) == 0 )
      {
        W32GetUserSessionState(v57, v56);
      }
      v62 = (_DWORD *)*((_QWORD *)v2 + 62);
      v63 = (void *)*((_QWORD *)v2 + 80);
      v131 = v63;
      Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v122, v62);
      xxxSetThreadDesktop(0LL, v6);
      tagUNIQUE_WINDOW_HANDLE::Clear((tagUNIQUE_WINDOW_HANDLE *)(v6 + 88));
      HMAssignmentUnlock(v6 + 192);
      *(_DWORD *)(v6 + 48) &= 0xFFFFFC3F;
      v64 = *(_QWORD *)(v6 + 56);
      if ( v64 )
      {
        v121 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=(v120, v64);
        if ( UnlockDesktopSysMenu(v6 + 56) )
        {
          v65 = v121;
          if ( !v121 )
          {
            v65 = *(_QWORD *)v120[0];
          }
          DestroyMenu(v65);
        }
      }
      v66 = *(_QWORD *)(v6 + 64);
      if ( v66 )
      {
        v121 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=(v120, v66);
        if ( UnlockDesktopSysMenu(v6 + 64) )
        {
          v67 = v121;
          if ( !v121 )
          {
            v67 = *(_QWORD *)v120[0];
          }
          DestroyMenu(v67);
        }
      }
      v68 = *(_QWORD *)(v6 + 72);
      if ( v68 )
      {
        v121 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=(v120, v68);
        if ( UnlockDesktopMenu(v6 + 72) )
        {
          v69 = v121;
          if ( !v121 )
          {
            v69 = *(_QWORD *)v120[0];
          }
          DestroyMenu(v69);
        }
      }
      v70 = *(_QWORD *)(v6 + 80);
      if ( v70 )
      {
        v121 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=(v120, v70);
        if ( UnlockDesktopMenu(v6 + 80) )
        {
          v71 = v121;
          if ( !v121 )
          {
            v71 = *(_QWORD *)v120[0];
          }
          DestroyMenu(v71);
        }
      }
      v72 = *(_QWORD *)(v6 + 8);
      if ( v72 )
      {
        v73 = *(_QWORD *)(v72 + 168);
        if ( v73 )
        {
          if ( (unsigned int)IsWindowDesktopComposed(v73) )
          {
            v75 = *(__int64 ***)(v6 + 8);
            v76 = **v75;
            v77 = (void *)ReferenceDwmApiPort(*v75, v74);
            DwmAsyncShellWindowChange(v77, 0LL, v76);
          }
          v78 = *(_QWORD *)(v6 + 8);
          *(_QWORD *)(*(_QWORD *)v78 + 24LL) = 0LL;
          HMAssignmentUnlock(v78 + 168);
        }
        v79 = *(_QWORD **)(v6 + 8);
        if ( v79[23] )
        {
          *(_QWORD *)(*v79 + 32LL) = 0LL;
          HMAssignmentUnlock((__int64)(v79 + 23));
        }
        v80 = *(_QWORD **)(v6 + 8);
        if ( v80[24] )
        {
          *(_QWORD *)(*v80 + 40LL) = 0LL;
          HMAssignmentUnlock((__int64)(v80 + 24));
        }
      }
      v81 = (WPP_TRACE_CONTROL_BLOCK *)(v6 + 112);
      v82 = *(struct tagTHREADINFO ***)(v6 + 112);
      if ( v82 && HMAssignmentUnlock((__int64)v81) )
      {
        xxxDestroyWindow(v82);
      }
      v83 = *((_QWORD *)v54 + 1);
      if ( v83 && *(_QWORD *)(v83 + 24) == v6 )
      {
        if ( (*(_DWORD *)v54 & 2) != 0 )
        {
          if ( *(_QWORD *)(W32GetUserSessionState(v81, v70) + 51032) )
          {
            v81 = *(WPP_TRACE_CONTROL_BLOCK **)(W32GetUserSessionState(v81, v84) + 51032);
            for ( j = v81->ControlGuid; j; j = *(LPCGUID *)j->Data4 )
            {
              v55 = *(void **)&j[1].Data1;
              v84 = 0LL;
              if ( v55 )
              {
                goto LABEL_134;
              }
            }
          }
        }
        else
        {
          v55 = *(void **)(v13 + 16);
          v84 = 0LL;
          if ( v55 )
          {
LABEL_134:
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
              || (v90 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v90 = 0;
            }
            v91 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v90 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v92 = GetDesktopName(v55, 0LL);
              v93 = *((_QWORD *)v54 + 1);
              v94 = (const char *)v92;
              v97 = W32GetUserSessionState(v96, v95);
              WPP_RECORDER_AND_TRACE_SF_qqS(
                WPP_GLOBAL_Control->Logger,
                v90,
                v91,
                *(void **)(v97 + 56744),
                v116,
                v117,
                v118,
                v119,
                v93,
                (char)v55,
                v94);
            }
            v86 = a2;
            LockObjectAssignment(*((_QWORD *)a2 + 1) + 24LL, (__int64)v55);
            v63 = v131;
            goto LABEL_143;
          }
        }
        v86 = a2;
        if ( a2 == (struct tagTERMINAL *)(W32GetUserSessionState(v81, v84) + 56032) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
            || (v87 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v87 = (char)v55;
          }
          v88 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v87 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v89 = W32GetUserSessionState(WPP_GLOBAL_Control, v70);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v87,
              v88,
              *(void **)(v89 + 56744),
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
        v86 = a2;
      }
LABEL_143:
      v98 = *(_QWORD *)(v6 + 8);
      if ( v98 )
      {
        v99 = *(struct tagWND **)(v98 + 24);
        if ( v99 )
        {
          LOBYTE(v70) = *(_BYTE *)(*((_QWORD *)v99 + 5) + 31LL);
          if ( (v70 & 0x10) != 0 )
          {
            Win32HM_LockIntoThread<0>((__int64)a1, (__int64)v99, BugCheckParameter3);
            xxxSetWindowPos(v99, 0LL, 0, 0, 0, 0, 1183);
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v100);
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
            || (v101 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v101 = 0;
          }
          v102 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v101 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v103 = W32GetUserSessionState(WPP_GLOBAL_Control, v70);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v101,
              v102,
              *(void **)(v103 + 56744),
              4u,
              8u,
              0x13u,
              (GUID *)&WPP_4fd92121b65b305c0697923ef75c72bd_Traceguids);
          }
          xxxDestroyWindow(*(struct tagTHREADINFO ***)(*(_QWORD *)(v6 + 8) + 24LL));
          if ( v6 == *(_QWORD *)(W32GetUserSessionState(v105, v104) + 20328) )
          {
            v81 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
              || (v107 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v107 = 0;
            }
            v108 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v107 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v109 = W32GetUserSessionState(WPP_GLOBAL_Control, v70);
              WPP_RECORDER_AND_TRACE_SF_q(
                WPP_GLOBAL_Control->Logger,
                v107,
                v108,
                *(void **)(v109 + 56744),
                4u,
                8u,
                0x14u,
                (GUID *)&WPP_4fd92121b65b305c0697923ef75c72bd_Traceguids);
            }
          }
          else
          {
            v106 = *(_QWORD *)(v6 + 8);
            *(_QWORD *)(*(_QWORD *)v106 + 8LL) = 0LL;
            HMAssignmentUnlock(v106 + 24);
          }
          *(_DWORD *)(v6 + 48) |= 2u;
        }
      }
      if ( (*(_DWORD *)v86 & 2) == 0 || !v62 || (v62[12] & 6) == 0 )
      {
        xxxSetThreadDesktop(v63, (__int64)v62);
      }
      if ( (*(_DWORD *)v86 & 2) == 0 )
      {
        W32GetUserSessionState(v81, v70);
      }
      if ( v123 != -1 )
      {
        PopAndFreeW32ThreadLock(v122, v70);
        v123 = -1LL;
      }
      if ( v125 != -1 )
      {
        PopAndFreeW32ThreadLock(v124, v70);
        v125 = -1LL;
      }
      if ( v128[2] != -1LL )
      {
        PopAndFreeW32ThreadLock(v128, v70);
      }
      v2 = a1;
      v4 = (__int64 *)((char *)v86 + 48);
      v6 = *((_QWORD *)v86 + 6);
      if ( !v6 )
      {
        v5 = &WPP_RECORDER_INITIALIZED;
        goto LABEL_178;
      }
    }
    v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v19 = &WPP_RECORDER_INITIALIZED;
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v21 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v20,
        *(void **)(v21 + 56744),
        4u,
        8u,
        0xCu,
        (GUID *)&WPP_4fd92121b65b305c0697923ef75c72bd_Traceguids);
      v19 = &WPP_RECORDER_INITIALIZED;
    }
    if ( (*(_DWORD *)(v13 + 64) & 1) != 0 )
    {
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
        || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v23 = 0;
      }
      v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v25 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v23,
          v24,
          *(void **)(v25 + 56744),
          4u,
          8u,
          0xDu,
          (GUID *)&WPP_4fd92121b65b305c0697923ef75c72bd_Traceguids);
      }
      if ( *(_QWORD *)(W32GetUserSessionState(v22, v19) + 50496) )
      {
        if ( v6 == *(_QWORD *)(W32GetUserSessionState(v27, v26) + 50488)
          || !*(_QWORD *)(W32GetUserSessionState(v28, v26) + 50488)
          || (v27 = *(_QWORD *)(W32GetUserSessionState(v29, v26) + 50488), (*(_DWORD *)(v27 + 48) & 2) != 0) )
        {
          v30 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
            || (v31 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v31 = 0;
          }
          v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v31 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v26);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v31,
              v32,
              *(void **)(v33 + 56744),
              4u,
              8u,
              0xEu,
              (GUID *)&WPP_4fd92121b65b305c0697923ef75c72bd_Traceguids);
          }
          v34 = W32GetUserSessionState(v30, v26);
          v37 = W32GetUserSessionState(v36, v35);
          v40 = *(_QWORD **)(W32GetUserSessionState(v39, v38) + 50496);
          v43 = W32GetUserSessionState(v42, v41);
          RemoteDisableScreen(*(_QWORD *)(v43 + 20328), v40, v37 + 20336, (_DWORD *)(v34 + 50344));
LABEL_60:
          v54 = a2;
          LOBYTE(v55) = 0;
          goto LABEL_61;
        }
      }
      v44 = *(void **)(W32GetUserSessionState(v27, v26) + 50488);
    }
    else
    {
      v44 = *(void **)(v13 + 16);
      if ( v44 == (void *)v6 )
      {
        v44 = *(void **)(v6 + 32);
      }
      if ( !v44 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
          || (v45 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v45 = 0;
        }
        v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v45 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v47 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v45,
            v46,
            *(void **)(v47 + 56744),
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
      || (v48 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v48 = 0;
    }
    v49 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v48 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v50 = GetDesktopName(v44, (__int64)v19);
      v53 = W32GetUserSessionState(v52, v51);
      WPP_RECORDER_AND_TRACE_SF_Sq(
        WPP_GLOBAL_Control->Logger,
        v48,
        v49,
        *(void **)(v53 + 56744),
        v116,
        v117,
        0x10u,
        v119,
        (const char *)v50);
    }
    Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v127, v44);
    xxxSwitchDesktop(v13, (__int64)v44, 0, 0);
    if ( v127[2] != -1LL )
    {
      PopAndFreeW32ThreadLock(v127, v16);
    }
    v2 = a1;
    goto LABEL_60;
  }
LABEL_178:
  v110 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
    || (v111 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v111 = 0;
  }
  v112 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v111 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v113 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v111,
      v112,
      *(void **)(v113 + 56744),
      4u,
      8u,
      0x15u,
      (GUID *)&WPP_4fd92121b65b305c0697923ef75c72bd_Traceguids);
  }
  v114 = W32GetUserSessionState(v110, v5);
  KeSetEvent(*(PRKEVENT *)(v114 + 50456), 1, 0);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v120, v115);
}
