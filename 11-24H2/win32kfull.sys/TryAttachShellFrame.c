/*
 * XREFs of ?TryAttachShellFrame@@YAXPEAUtagTHREADINFO@@I@Z
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0Win32RawLockedW32Thread@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlockWorker@?$Win32RawLockedItemBase@U_W32THREAD@@$0A@$00$00$00@@AEAAX_N0@Z
 *     _PostMessage
 *     DelQEntry
 *     DisassociateShellFrameAppThreads
 *     FindShellFrameThreadFromAssociation
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqq
 *     zzzAttachThreadInput
 *     zzzInputFocusReceivedWindowEvent
 */

void __fastcall TryAttachShellFrame(struct tagTHREADINFO *a1)
{
  __int64 *v1; // rdi
  __int64 ShellFrameThreadFromAssociation; // rax
  __int64 v3; // rsi
  __int64 v4; // rax
  _QWORD *v5; // rbx
  unsigned __int64 v6; // r13
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r13
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  __int64 *v10; // r14
  __int64 v11; // rax
  unsigned int *v12; // rdx
  __int64 v13; // rax
  __int64 v14; // r12
  char v15; // r15
  char v16; // bp
  __int64 UserSessionState; // rax
  char v18; // bp
  char v19; // r14
  __int64 v20; // rax
  __int64 v21; // rbx
  struct tagTHREADINFO *v22; // rax
  __int64 v23; // rbx
  ULONG64 v24; // rdx
  __int64 v25; // rax
  struct tagWND *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // [rsp+28h] [rbp-A0h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-68h] BYREF
  ULONG_PTR BugCheckParameter2[11]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v34; // [rsp+E0h] [rbp+18h]

  v1 = (__int64 *)a1;
  if ( *(_DWORD *)(*((_QWORD *)a1 + 59) + 56LL) < 0x14u )
  {
    ShellFrameThreadFromAssociation = FindShellFrameThreadFromAssociation(a1);
    v34 = ShellFrameThreadFromAssociation;
    v3 = ShellFrameThreadFromAssociation;
    if ( ShellFrameThreadFromAssociation )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(ShellFrameThreadFromAssociation + 536), 0, 0) & 1) == 0 )
      {
        v4 = *(_QWORD *)(ShellFrameThreadFromAssociation + 720);
        if ( !v4 || (*(_DWORD *)(v4 + 200) & 0x8000) == 0 )
        {
          v5 = (_QWORD *)v1[59];
          v6 = v1[172];
          v7 = v6 & 0xFFFFFFFFFFF7FFFFuLL;
          v8 = v6 >> 20;
          v1[172] = v7 | 0x100000;
          DisassociateShellFrameAppThreads((struct tagTHREADINFO *)v1);
          v10 = v5 + 5;
          v11 = v5[5];
          v12 = &WPP_RECORDER_INITIALIZED;
          if ( v11 )
          {
            do
            {
              if ( !(unsigned int)IsMiPMouseMessage(*(unsigned int *)(v11 + 24)) )
              {
                break;
              }
              v13 = *v10;
              if ( *v10 == v5[12] )
              {
                v5[12] = 0LL;
              }
              v14 = v5[13];
              if ( v13 == v14 )
              {
                v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
                   && WPP_GLOBAL_Control->Level >= 5u;
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                  || (v16 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                {
                  v16 = 0;
                }
                if ( v15 || v16 )
                {
                  UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
                  WPP_RECORDER_AND_TRACE_SF_qq(
                    WPP_GLOBAL_Control->Logger,
                    v15,
                    v16,
                    *(void **)(UserSessionState + 56744),
                    5u,
                    0x12u,
                    0x12u,
                    (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids,
                    v5,
                    v14);
                }
                v5[13] = 0LL;
              }
              DelQEntry((__int64)(v5 + 5), *v10, 1);
              v11 = *v10;
            }
            while ( *v10 );
            v1 = (__int64 *)a1;
            v12 = &WPP_RECORDER_INITIALIZED;
            v3 = v34;
          }
          if ( (__int64 *)v5[11] == v1 )
          {
            v9 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
              || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v18 = 0;
            }
            v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v20 = W32GetUserSessionState(WPP_GLOBAL_Control);
              WPP_RECORDER_AND_TRACE_SF_qqq(
                WPP_GLOBAL_Control->Logger,
                v18,
                v19,
                *(void **)(v20 + 56744),
                4u,
                v30,
                0x13u,
                (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids);
            }
            v5[11] = 0LL;
          }
          v21 = v5[17];
          v22 = PtiCurrent((__int64)v9, (__int64)v12);
          Win32HM_LockIntoThread<1>((__int64)v22, v21, (__int64 *)BugCheckParameter3);
          Win32RawLockedW32Thread::Win32RawLockedW32Thread(
            (Win32RawLockedW32Thread *)BugCheckParameter2,
            (struct _W32THREAD *)v3);
          v23 = (int)zzzAttachThreadInput((struct tagTHREADINFO *)v1, (struct tagTHREADINFO *)v3, 0x8001u);
          v24 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
          *(_DWORD *)(v1[59] + 524) = v24;
          v25 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v24);
          tagQ::LockFocusWnd(v1[59], v25, 0LL);
          v26 = *(struct tagWND **)(v3 + 1680);
          if ( v26 )
          {
            PostMessage(v26, 0x348u, 2LL, v23);
          }
          v27 = *(_QWORD *)(W32GetUserSessionState(v26) + 20064);
          if ( v27 == v1[59] )
          {
            v27 = *(_QWORD *)(W32GetUserSessionState(v28) + 20064);
            if ( *(_QWORD *)(v27 + 136) )
            {
              zzzInputFocusReceivedWindowEvent(2LL);
            }
          }
          LOBYTE(v27) = 1;
          v1[172] = ((__int64)(int)v8 << 20) ^ (v1[172] ^ ((__int64)(int)v8 << 20)) & 0xFFFFFFFFFFEFFFFFuLL;
          Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(BugCheckParameter2, v27);
          Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v29);
        }
      }
    }
  }
}
