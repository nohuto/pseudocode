/*
 * XREFs of xxxSetModernAppWindow
 * Callers:
 *     ?xxxFW_DestroyAllChildren@@YAXPEAUtagWND@@@Z
 *     NtUserSetModernAppWindow
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?CompositeAppHasForeground@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxDeliverRestoreFocusMessage@@YAXPEAUtagWND@@@Z
 *     ?xxxSetForegroundThreadWithWindowHint@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     LockQCursor
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetOrClrWF
 *     UserSetLastError
 *     xxxSendNotifyMessage
 *     xxxSetWindowStyle
 *     zzzAttachThreadInput
 */

__int64 __fastcall xxxSetModernAppWindow(struct tagWND *a1, __int64 a2)
{
  __int64 v2; // r14
  unsigned int v3; // ebx
  __int64 v6; // rdi
  __int64 v7; // rsi
  struct tagWND *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // ecx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r13
  __int64 v17; // rdx
  int v18; // r13d
  struct tagTHREADINFO *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 UserSessionState; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v34; // [rsp+30h] [rbp-40h] BYREF
  __int64 v35; // [rsp+38h] [rbp-38h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-30h] BYREF
  ULONG_PTR v37[2]; // [rsp+50h] [rbp-20h] BYREF
  ULONG_PTR v38[2]; // [rsp+60h] [rbp-10h] BYREF
  int v39; // [rsp+C0h] [rbp+50h]

  v2 = *((_QWORD *)a1 + 2);
  v3 = 0;
  v39 = 0;
  v6 = 0LL;
  v7 = *(_QWORD *)(v2 + 1688);
  if ( (*(_DWORD *)(v2 + 1376) & 0x40000) == 0 )
  {
    goto LABEL_59;
  }
  v8 = *(struct tagWND **)(v2 + 1680);
  if ( !v8 || v8 != a1 )
  {
    goto LABEL_59;
  }
  if ( (struct tagTHREADINFO *)v2 == PtiCurrent() )
  {
    if ( a2 )
    {
      v12 = ValidateHwnd(a2);
      v6 = v12;
      if ( !v12
        || (struct tagWND *)v12 == a1
        || *(struct tagWND **)(v12 + 104) == a1
        || v12 == *(_QWORD *)(v2 + 1688)
        || *(_QWORD *)(v12 + 16) == v2 )
      {
        v11 = 1400;
        goto LABEL_60;
      }
    }
    if ( !v7 )
    {
LABEL_17:
      if ( *(_QWORD *)(W32GetUserSessionState(v10, v9) + 20064)
        && v7
        && (v14 = *(_QWORD *)(W32GetUserSessionState(v14, v13) + 20064), v15 = *(_QWORD *)(v2 + 472), v14 == v15)
        && (v16 = *(_QWORD *)(v7 + 16), *(_QWORD *)(v16 + 472) == v15)
        && *(_QWORD *)(W32GetUserSessionState(v14, v13) + 20080) == v16 )
      {
        v39 = 1;
      }
      else if ( *(_QWORD *)(W32GetUserSessionState(v14, v13) + 20064) != *(_QWORD *)(v2 + 472) )
      {
        v18 = 1;
        if ( (unsigned int)CoreWindowProp::CompositeAppHasForeground(a1, v17) )
        {
LABEL_26:
          Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v38, v6);
          Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v37, v7);
          Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
          v35 = v6;
          v34 = v2 + 1688;
          HMAssignmentLock((__int64)&v34, 0LL);
          LOBYTE(v34) = 0;
          v35 = 0LL;
          AtomicExecutionCheck::Arm((AtomicExecutionCheck *)&v34);
          if ( v7 )
          {
            if ( *(struct tagWND **)(*(_QWORD *)(v2 + 472) + 144LL) == a1 )
            {
              xxxSendNotifyMessage(
                (struct tagTHREADINFO **)v7,
                0x349uLL,
                (HDC)((unsigned __int64)(*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) << 16),
                0LL,
                0);
            }
            if ( *(_QWORD *)(*(_QWORD *)(v2 + 472) + 136LL) == v7 )
            {
              xxxSendNotifyMessage((struct tagTHREADINFO **)v7, 8uLL, 0LL, 0LL, 0);
              tagQ::UnlockFocusWnd(*(_QWORD *)(*((_QWORD *)a1 + 2) + 472LL));
            }
          }
          if ( v6 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 472LL) + 144LL) == v6 )
            {
              xxxSendNotifyMessage(
                (struct tagTHREADINFO **)v6,
                0x349uLL,
                (HDC)((unsigned __int64)(*(_BYTE *)(*(_QWORD *)(v6 + 40) + 31LL) & 0x20) << 16),
                0LL,
                0);
              tagQ::SetActiveWindow(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 472LL), 0LL);
            }
            if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 472LL) + 136LL) == v6 )
            {
              xxxSendNotifyMessage((struct tagTHREADINFO **)v6, 8uLL, 0LL, 0LL, 0);
              tagQ::UnlockFocusWnd(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 472LL));
            }
          }
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v34);
          if ( v6 )
          {
            SetOrClrWF(0, (struct tagWND *)v6, 0xF80u, 1);
            SetOrClrWF(1, (struct tagWND *)v6, 0xF40u, 1);
            xxxSetWindowStyle((struct tagWND *)v6, -20, *(_DWORD *)(*(_QWORD *)(v6 + 40) + 24LL) | 0x80000);
            xxxSetParentWorker((struct tagWND **)v6, a1, (struct tagWND **)v7, 0);
            if ( *(struct tagWND **)(v6 + 104) != a1
              || (v20 = *(_QWORD *)(v2 + 472), *(_QWORD *)(*(_QWORD *)(v6 + 16) + 472LL) != v20) )
            {
LABEL_58:
              Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, (__int64)v19);
              Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v37, v31);
              Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v38, v32);
              return v3;
            }
            if ( *(_QWORD *)(v2 + 1688) == v6 && *(struct tagWND **)(v20 + 144) == a1 )
            {
              xxxSendNotifyMessage((struct tagTHREADINFO **)v6, 0x349uLL, (HDC)1, 0LL, 0);
              xxxDeliverRestoreFocusMessage((struct tagWND *)v6, v21);
            }
          }
          if ( v7 )
          {
            if ( *(struct tagWND **)(v7 + 104) == a1 )
            {
              xxxSetParentWorker((struct tagWND **)v7, (struct tagWND *)0xFFFFFFFFFFFFFFFDLL, 0LL, 0);
              SetOrClrWF(0, (struct tagWND *)v7, 0xF40u, 1);
              SetOrClrWF(1, (struct tagWND *)v7, 0xF80u, 1);
              xxxSetWindowStyle((struct tagWND *)v7, -20, *(_DWORD *)(*(_QWORD *)(v7 + 40) + 24LL) & 0xFFF7FFFF);
              v19 = *(struct tagTHREADINFO **)(v7 + 16);
              if ( *((_QWORD *)v19 + 59) == *(_QWORD *)(v2 + 472) )
              {
                if ( (unsigned int)zzzAttachThreadInput((struct tagTHREADINFO *)v2, v19, 0x4000u) != -1073741790
                  && *(_QWORD *)(v2 + 472) == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 472LL) )
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2463);
                }
                LOBYTE(v34) = 0;
                v35 = 0LL;
                AtomicExecutionCheck::Arm((AtomicExecutionCheck *)&v34);
                UserSessionState = W32GetUserSessionState(v23, v22);
                LockQCursor(
                  *(struct tagQ **)(*(_QWORD *)(v7 + 16) + 472LL),
                  *(struct tagCURSOR **)(UserSessionState + 23064));
                if ( v39 )
                {
                  v28 = *(_QWORD *)(W32GetUserSessionState(v26, v25) + 20080);
                  if ( v28 == *(_QWORD *)(v7 + 16) )
                  {
                    v30 = *(_QWORD *)(W32GetUserSessionState(v28, v27) + 20064);
                    if ( *(_QWORD *)(v2 + 472) == v30 )
                    {
                      if ( *(_QWORD *)(v2 + 480) != *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v30, v29) + 20080)
                                                              + 480LL) )
                      {
                        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v34);
                      }
                      xxxSetForegroundThreadWithWindowHint((struct tagTHREADINFO *)v2, 0LL);
                    }
                  }
                }
                AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v34);
                if ( v18 )
                {
                  if ( (unsigned int)CoreWindowProp::CompositeAppHasForeground(a1, (__int64)v19) )
                  {
                    xxxSetForegroundWindow2((__int64)a1, 0LL, 2u);
                  }
                }
              }
            }
          }
          v3 = 1;
          goto LABEL_58;
        }
      }
      v18 = 0;
      goto LABEL_26;
    }
    if ( *(_QWORD *)(v7 + 16) != v2 )
    {
      if ( *(struct tagWND **)(v7 + 104) != a1 )
      {
        v7 = 0LL;
      }
      goto LABEL_17;
    }
LABEL_59:
    v11 = 87;
    goto LABEL_60;
  }
  v11 = 5;
LABEL_60:
  UserSetLastError(v11);
  return 0LL;
}
