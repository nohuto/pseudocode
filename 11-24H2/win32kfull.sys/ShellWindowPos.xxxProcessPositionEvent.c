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
  __int64 v22; // rcx
  __int64 *v23; // r13
  struct tagWND *v24; // rax
  struct tagWND *v25; // rdi
  WPP_TRACE_CONTROL_BLOCK *v26; // rcx
  bool v27; // al
  __int64 v28; // rbx
  __int64 v29; // rax
  __int64 v30; // rdx
  char v31; // di
  __int64 v32; // rbx
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rcx
  LONG v37; // r9d
  const struct AdvancedWindowPos::WINDOWPOSANDSTATE *v38; // r8
  int v39; // edx
  struct tagRECT v40; // xmm0
  LONG v41; // eax
  bool v42; // zf
  char v43; // [rsp+50h] [rbp-59h]
  char v44; // [rsp+50h] [rbp-59h]
  char v45; // [rsp+51h] [rbp-58h]
  char v46; // [rsp+51h] [rbp-58h]
  int v47; // [rsp+54h] [rbp-55h] BYREF
  struct tagWND *v48; // [rsp+58h] [rbp-51h]
  __int64 v49; // [rsp+60h] [rbp-49h]
  struct tagBWL *v50; // [rsp+68h] [rbp-41h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+70h] [rbp-39h] BYREF
  ShellWindowPos *v52; // [rsp+80h] [rbp-29h]
  ULONG_PTR v53[2]; // [rsp+88h] [rbp-21h] BYREF
  ULONG_PTR v54[2]; // [rsp+98h] [rbp-11h] BYREF
  struct tagRECT v55[2]; // [rsp+A8h] [rbp-1h] BYREF
  int v56; // [rsp+C8h] [rbp+1Fh]

  v2 = this;
  v52 = this;
  v3 = 1;
  LOBYTE(a2) = 1;
  v4 = HMValidateHandleNoSecure(*((_QWORD *)this + 2), (__int64)a2);
  v6 = v4;
  if ( v4 )
  {
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v54, v4);
    v8 = *((_DWORD *)v2 + 8);
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        v9 = *((_QWORD *)v2 + 5);
        v49 = v9;
        v48 = (struct tagWND *)ValidateHmonitor(*(_QWORD *)v9);
        v7 = v48;
        if ( v48 )
        {
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v13 = 0;
          }
          v43 = v13;
          LOBYTE(v12) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v14 = *(_QWORD *)v48;
            v15 = *(_QWORD *)v6;
            UserSessionState = W32GetUserSessionState(v12);
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v43,
              v45,
              *(void **)(UserSessionState + 56744),
              4u,
              4u,
              0x12u,
              (GUID *)&WPP_a49c03e6e839363400af98a180cd9169_Traceguids,
              v15,
              v14);
            v9 = v49;
          }
          v17 = PtiCurrent((__int64)v12, (__int64)v7);
          Win32HM_LockIntoThread<1>((__int64)v17, (__int64)v48, (__int64 *)v53);
          ThreadDesktopWindow = (struct tagWND *)GetThreadDesktopWindow(*(_QWORD *)(v6 + 16), v18);
          v20 = BuildHwndList(ThreadDesktopWindow, 2, 0LL, 1);
          v50 = v20;
          if ( v20 )
          {
            v47 = *(_DWORD *)(v9 + 8);
            CThreadLockedCurrentMonitorTopologyPtr::CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v55);
            BugCheckParameter3[0] = (ULONG_PTR)v50 + 32;
            v22 = *((_QWORD *)v50 + 4);
            if ( v22 != 1 )
            {
              v23 = (__int64 *)BugCheckParameter3[0];
              do
              {
                LOBYTE(v21) = 1;
                v24 = (struct tagWND *)HMValidateHandleNoSecure(v22, v21);
                v25 = v24;
                if ( v24 == (struct tagWND *)v6 )
                {
                  break;
                }
                if ( v24 && GetRootOwner(v24) == (struct tagWND *)v6 )
                {
                  v26 = WPP_GLOBAL_Control;
                  v27 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
                     && WPP_GLOBAL_Control->Level >= 4u;
                  v44 = v27;
                  v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    v28 = *(_QWORD *)v25;
                    LOBYTE(v26) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                    v29 = W32GetUserSessionState(v26);
                    WPP_RECORDER_AND_TRACE_SF_q(
                      WPP_GLOBAL_Control->Logger,
                      v44,
                      v46,
                      *(void **)(v29 + 56744),
                      4u,
                      4u,
                      0x13u,
                      (GUID *)&WPP_a49c03e6e839363400af98a180cd9169_Traceguids,
                      v28);
                  }
                  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v25);
                  AdvancedWindowPos::xxxMigrateWindow(
                    (__int64)v25,
                    (__int64)v48,
                    *(CMonitorTopology **)&v55[0].left,
                    0LL,
                    0LL,
                    0,
                    (__int64)&v47,
                    0LL);
                  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v30);
                }
                v22 = *++v23;
              }
              while ( *v23 != 1 );
              v2 = v52;
            }
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v3 = 0;
            }
            v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v32 = *(_QWORD *)v6;
              v33 = W32GetUserSessionState(WPP_GLOBAL_Control);
              WPP_RECORDER_AND_TRACE_SF_q(
                WPP_GLOBAL_Control->Logger,
                v3,
                v31,
                *(void **)(v33 + 56744),
                4u,
                4u,
                0x14u,
                (GUID *)&WPP_a49c03e6e839363400af98a180cd9169_Traceguids,
                v32);
            }
            AdvancedWindowPos::xxxMigrateWindow(
              v6,
              (__int64)v48,
              *(CMonitorTopology **)&v55[0].left,
              0LL,
              0LL,
              0,
              (__int64)&v47,
              0LL);
            if ( v47 != *(_DWORD *)(v49 + 8) )
            {
              LODWORD(v48) = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1489);
            }
            CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr(
              (CThreadLockedCurrentMonitorTopologyPtr *)v55,
              v34);
            v20 = v50;
          }
          FreeHwndList(v20);
          Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(v53, v35);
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
            v11 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v3,
              v10,
              *(void **)(v11 + 56744),
              3u,
              4u,
              0x11u,
              (GUID *)&WPP_a49c03e6e839363400af98a180cd9169_Traceguids);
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
      v36 = *((_QWORD *)v2 + 5);
      v37 = *(_DWORD *)(v36 + 24);
      if ( v37 == 3 )
      {
        ShellWindowPos::_anonymous_namespace_::xxxSnapArrangeWindow((struct tagWND *)v6, *((struct tagRECT **)v2 + 5));
      }
      else
      {
        v38 = (const struct AdvancedWindowPos::WINDOWPOSANDSTATE *)*(unsigned int *)(v36 + 28);
        if ( ((unsigned __int8)v38 & 0x10) != 0 )
        {
          v39 = 160;
        }
        else
        {
          v39 = (*(_DWORD *)(v36 + 28) & 1) + 128;
          if ( ((unsigned __int8)v38 & 2) != 0 )
          {
            v39 |= 2u;
          }
        }
        if ( ((unsigned __int8)v38 & 4) != 0 && !IsRectEmptyInl((const struct tagRECT *)v36) )
        {
          v39 |= 4u;
        }
        if ( ((unsigned __int8)v38 & 8) != 0 && !IsRectEmptyInl((const struct tagRECT *)v36) )
        {
          v39 |= 8u;
        }
        v40 = *(struct tagRECT *)v36;
        *(_QWORD *)&v55[0].left = *(_QWORD *)(v36 + 16);
        v41 = v39 | 0x10;
        v55[0].right = v37;
        v42 = (*(_BYTE *)(v36 + 28) & 0x20) == 0;
        v55[1] = v40;
        if ( !v42 )
        {
          v41 = v39;
        }
        v55[0].bottom = v41;
        v56 = *(_DWORD *)(v36 + 32);
        AdvancedWindowPos::xxxApplyWindowPos((AdvancedWindowPos *)v6, v55, v38);
      }
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v54, (__int64)v7);
  }
  ShellWindowPos::FreePositionEvent((void **)v2, v5);
}
