/*
 * XREFs of ?xxxProcessPositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 * Callers:
 *     xxxProcessEventMessage
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??0CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$00$0A@@@QEAA@XZ
 *     ??1CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?FreePositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 *     ?GetRootOwner@@YAPEAUtagWND@@PEAU1@@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnreserveSystemOperationDataSlot@WindowActions@@YAXPEAUtagWND@@@Z
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     ?xxxMigrateWindow@AdvancedWindowPos@@YA?AW4MigrateWindowResult@@PEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV5@W4MigrateWindowOptions@@PEAKPEAU6@@Z
 *     __security_check_cookie
 *     BuildHwndList
 *     FreeHwndList
 *     GetThreadDesktopWindow
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ShellWindowPos::_anonymous_namespace_::xxxSnapArrangeWindow
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

void __fastcall ShellWindowPos::xxxProcessPositionEvent(ShellWindowPos *this, struct tagQMSG *a2)
{
  ShellWindowPos *v2; // r13
  char v3; // si
  __int64 v4; // rax
  struct tagQMSG *v5; // rdx
  __int64 v6; // r15
  struct tagWND *v7; // rdx
  int v8; // eax
  __int64 v9; // rdi
  char v10; // bl
  __int64 v11; // rax
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  char v13; // al
  __int64 v14; // rbx
  __int64 v15; // rdi
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v17; // rax
  __int64 v18; // rdx
  struct tagWND *ThreadDesktopWindow; // rax
  struct tagBWL *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rcx
  _QWORD *v24; // r13
  struct tagWND *v25; // rax
  struct tagWND *v26; // rdi
  WPP_TRACE_CONTROL_BLOCK *v27; // rcx
  bool v28; // al
  __int64 v29; // rbx
  __int64 v30; // rax
  __int64 v31; // rdx
  char v32; // di
  __int64 v33; // rbx
  __int64 v34; // rax
  __int64 v35; // rcx
  LONG v36; // r9d
  const struct AdvancedWindowPos::WINDOWPOSANDSTATE *v37; // r8
  int v38; // edx
  struct tagRECT v39; // xmm0
  LONG v40; // eax
  bool v41; // zf
  char v42; // [rsp+50h] [rbp-59h]
  char v43; // [rsp+50h] [rbp-59h]
  char v44; // [rsp+51h] [rbp-58h]
  char v45; // [rsp+51h] [rbp-58h]
  int v46; // [rsp+54h] [rbp-55h] BYREF
  struct tagWND *v47; // [rsp+58h] [rbp-51h]
  __int64 v48; // [rsp+60h] [rbp-49h]
  struct tagBWL *v49; // [rsp+68h] [rbp-41h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+70h] [rbp-39h] BYREF
  ShellWindowPos *v51; // [rsp+80h] [rbp-29h]
  ULONG_PTR v52[2]; // [rsp+88h] [rbp-21h] BYREF
  ULONG_PTR v53[2]; // [rsp+98h] [rbp-11h] BYREF
  struct tagRECT v54[2]; // [rsp+A8h] [rbp-1h] BYREF
  int v55; // [rsp+C8h] [rbp+1Fh]

  v2 = this;
  v51 = this;
  v3 = 1;
  v4 = HMValidateHandleNoSecure(*((_QWORD *)this + 2), 1);
  v6 = v4;
  if ( v4 )
  {
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v53, v4);
    v8 = *((_DWORD *)v2 + 8);
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        v9 = *((_QWORD *)v2 + 5);
        v48 = v9;
        v47 = (struct tagWND *)ValidateHmonitor(*(_QWORD *)v9);
        v7 = v47;
        if ( v47 )
        {
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v13 = 0;
          }
          v42 = v13;
          v44 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v14 = *(_QWORD *)v47;
            v15 = *(_QWORD *)v6;
            LOBYTE(v12) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            UserSessionState = W32GetUserSessionState(v12, v47);
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v42,
              v44,
              *(void **)(UserSessionState + 56744),
              4u,
              4u,
              0x12u,
              (GUID *)&WPP_15c2cad71f6a3340e3c849c75da63373_Traceguids,
              v15,
              v14);
            v9 = v48;
          }
          v17 = PtiCurrent();
          Win32HM_LockIntoThread<1>((__int64)v17, (__int64)v47, (__int64 *)v52);
          ThreadDesktopWindow = (struct tagWND *)GetThreadDesktopWindow(*(_QWORD *)(v6 + 16), v18);
          v20 = BuildHwndList(ThreadDesktopWindow, 2LL, 0LL, 1);
          v49 = v20;
          if ( v20 )
          {
            v46 = *(_DWORD *)(v9 + 8);
            CThreadLockedCurrentMonitorTopologyPtr::CThreadLockedCurrentMonitorTopologyPtr(
              (CThreadLockedCurrentMonitorTopologyPtr *)v54,
              v21);
            BugCheckParameter3[0] = (ULONG_PTR)v49 + 32;
            v23 = *((_QWORD *)v49 + 4);
            if ( v23 != 1 )
            {
              v24 = (_QWORD *)BugCheckParameter3[0];
              do
              {
                v25 = (struct tagWND *)HMValidateHandleNoSecure(v23, 1);
                v26 = v25;
                if ( v25 == (struct tagWND *)v6 )
                {
                  break;
                }
                if ( v25 && GetRootOwner(v25) == (struct tagWND *)v6 )
                {
                  v27 = WPP_GLOBAL_Control;
                  v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
                     && WPP_GLOBAL_Control->Level >= 4u;
                  v43 = v28;
                  v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  if ( v28 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    v29 = *(_QWORD *)v26;
                    LOBYTE(v27) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                    v30 = W32GetUserSessionState(v27, v22);
                    WPP_RECORDER_AND_TRACE_SF_q(
                      WPP_GLOBAL_Control->Logger,
                      v43,
                      v45,
                      *(void **)(v30 + 56744),
                      4u,
                      4u,
                      0x13u,
                      (GUID *)&WPP_15c2cad71f6a3340e3c849c75da63373_Traceguids,
                      v29);
                  }
                  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v26);
                  AdvancedWindowPos::xxxMigrateWindow(
                    (__int64)v26,
                    (__int64)v47,
                    *(CMonitorTopology **)&v54[0].left,
                    0LL,
                    0LL,
                    0,
                    (__int64)&v46,
                    0LL);
                  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v31);
                }
                v23 = *++v24;
              }
              while ( *v24 != 1LL );
              v2 = v51;
            }
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v3 = 0;
            }
            v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v33 = *(_QWORD *)v6;
              v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v22);
              WPP_RECORDER_AND_TRACE_SF_q(
                WPP_GLOBAL_Control->Logger,
                v3,
                v32,
                *(void **)(v34 + 56744),
                4u,
                4u,
                0x14u,
                (GUID *)&WPP_15c2cad71f6a3340e3c849c75da63373_Traceguids,
                v33);
            }
            AdvancedWindowPos::xxxMigrateWindow(
              v6,
              (__int64)v47,
              *(CMonitorTopology **)&v54[0].left,
              0LL,
              0LL,
              0,
              (__int64)&v46,
              0LL);
            if ( v46 != *(_DWORD *)(v48 + 8) )
            {
              LODWORD(v47) = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1493);
            }
            CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v54);
            v20 = v49;
          }
          FreeHwndList(v20, v21);
          Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(v52);
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v3 = 0;
          }
          v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v11 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v3,
              v10,
              *(void **)(v11 + 56744),
              3u,
              4u,
              0x11u,
              (GUID *)&WPP_15c2cad71f6a3340e3c849c75da63373_Traceguids);
          }
        }
      }
    }
    else
    {
      if ( (*(_DWORD *)(v6 + 384) & 0x10) != 0 )
      {
        WindowActions::UnreserveSystemOperationDataSlot((WindowActions *)v6, v7);
      }
      v35 = *((_QWORD *)v2 + 5);
      v36 = *(_DWORD *)(v35 + 24);
      if ( v36 == 3 )
      {
        ShellWindowPos::_anonymous_namespace_::xxxSnapArrangeWindow((WindowActions *)v6, *((struct tagRECT **)v2 + 5));
      }
      else
      {
        v37 = (const struct AdvancedWindowPos::WINDOWPOSANDSTATE *)*(unsigned int *)(v35 + 28);
        if ( ((unsigned __int8)v37 & 0x10) != 0 )
        {
          v38 = 160;
        }
        else
        {
          v38 = (*(_DWORD *)(v35 + 28) & 1) + 128;
          if ( ((unsigned __int8)v37 & 2) != 0 )
          {
            v38 |= 2u;
          }
        }
        if ( ((unsigned __int8)v37 & 4) != 0 && !IsRectEmptyInl((const struct tagRECT *)v35) )
        {
          v38 |= 4u;
        }
        if ( ((unsigned __int8)v37 & 8) != 0 && !IsRectEmptyInl((const struct tagRECT *)v35) )
        {
          v38 |= 8u;
        }
        v39 = *(struct tagRECT *)v35;
        *(_QWORD *)&v54[0].left = *(_QWORD *)(v35 + 16);
        v40 = v38 | 0x10;
        v54[0].right = v36;
        v41 = (*(_BYTE *)(v35 + 28) & 0x20) == 0;
        v54[1] = v39;
        if ( !v41 )
        {
          v40 = v38;
        }
        v54[0].bottom = v40;
        v55 = *(_DWORD *)(v35 + 32);
        AdvancedWindowPos::xxxApplyWindowPos((AdvancedWindowPos *)v6, v54, v37);
      }
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v53, (__int64)v7);
  }
  ShellWindowPos::FreePositionEvent((void **)v2, v5);
}
