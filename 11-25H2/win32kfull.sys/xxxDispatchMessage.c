/*
 * XREFs of xxxDispatchMessage
 * Callers:
 *     ?xxxHandleDesktopMessages@@YAHPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxSBTrackLoop@@YAXPEAUtagWND@@_JPEAUtagSBCALC@@@Z
 *     NtUserDispatchMessage
 *     xxxDCETrackCaptionButton
 *     xxxHelpLoop
 *     xxxMNLoop
 *     xxxRestoreCsrssThreadDesktop
 *     xxxSetCsrssThreadDesktop
 *     xxxTrackCaptionButton
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1CEtwTraceDispatchMessage@@QEAA@XZ
 *     ?FindSystemTimer@@YAPEAUtagTIMER@@PEAUtagMSG@@PEAUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlMBMessageWParamCharToWCS
 *     RtlWCSMessageWParamCharToMB
 *     SetOrClrWF
 *     SfnDWORD
 *     UserSetLastError
 *     ValidateTimerCallback
 *     xxxDefWindowProc
 *     xxxDesktopWndProc
 *     xxxEventWndProc
 *     xxxMenuWindowProc
 *     xxxSimpleDoSyncPaint
 */

__int64 __fastcall xxxDispatchMessage(struct tagMSG *a1)
{
  UINT v1; // ebx
  __int64 v3; // rcx
  struct tagWND *v4; // rsi
  __int64 v5; // rdx
  int v6; // eax
  __int64 (__fastcall *v7)(__int64 *, int, __int64, __int64, __int64, __int64, char); // rdx
  __int64 v8; // rcx
  UINT v9; // eax
  __int64 v10; // rax
  char v11; // r8
  __int64 Destination; // rbp
  UINT v13; // eax
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(int, int, int, int, __int64, __int64); // rbx
  __int64 v16; // rax
  WPARAM wParam; // r8
  __int64 v18; // rax
  __int64 v19; // rax
  WPARAM v20; // r8
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 **SystemTimer; // rax
  __int64 **v25; // rbp
  __int64 *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 (__fastcall *v29)(__int64 *, __int64, __int64, __int64, __int64, __int64); // rax
  unsigned __int64 v30; // rax
  __int64 v31; // rax
  struct tagTHREADINFO *v32; // rcx
  __int64 v33; // rcx
  __int64 UserSessionState; // rax
  WPARAM *p_wParam; // r14
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rcx
  ULONG_PTR BugCheckParameter3[9]; // [rsp+50h] [rbp-48h] BYREF
  UINT message; // [rsp+A0h] [rbp+8h] BYREF
  int v41; // [rsp+A8h] [rbp+10h]

  message = a1->message;
  v1 = message;
  LOBYTE(v3) = *((_BYTE *)PtiCurrent() + 1496);
  EtwTraceBeginDispatchMessage(v3, v1);
  v4 = 0LL;
  if ( a1->hwnd )
  {
    v4 = (struct tagWND *)ValidateHwnd((__int64)a1->hwnd);
    if ( !v4 )
    {
      goto LABEL_45;
    }
  }
  v5 = a1->message;
  if ( (unsigned int)v5 >= 0x400
    || (_bittest16(&MessageTable[v5], 9u) || (_DWORD)v5 == 537 && (a1->wParam & 0x8000) != 0 ? (v6 = 1) : (v6 = 0),
        !v6 && ((_DWORD)v5 != 536 || (a1->wParam & 0x8000) == 0)) )
  {
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v4);
    v9 = a1->message;
    if ( (v9 == 275 || v9 == 280) && a1->lParam )
    {
      if ( v9 == 280 )
      {
        v21 = 0LL;
        SystemTimer = FindSystemTimer(a1, v4);
        v25 = SystemTimer;
        if ( SystemTimer )
        {
          if ( !SystemTimer[4] )
          {
            v41 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3507);
          }
          v26 = v25[4];
          if ( v26 )
          {
            ((void (__fastcall *)(struct tagWND *, __int64, _QWORD, _QWORD))v26)(
              v4,
              280LL,
              LODWORD(a1->wParam),
              (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24));
          }
        }
        goto LABEL_26;
      }
      v32 = PtiCurrent();
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)v32 + 134, 0, 0) & 4) == 0
        && (unsigned int)ValidateTimerCallback((__int64)v32, a1->lParam) )
      {
        UserSessionState = W32GetUserSessionState(v33, v7);
        v31 = SfnDWORD(
                (__int64 *)v4,
                275LL,
                a1->wParam,
                (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24),
                a1->lParam,
                *(_QWORD *)(*(_QWORD *)(UserSessionState + 21056) + 752LL));
        goto LABEL_42;
      }
      goto LABEL_53;
    }
    if ( !v4 )
    {
      goto LABEL_53;
    }
    if ( v9 == 15 )
    {
      SetOrClrWF(1, v4, 0x240u, 1);
    }
    v10 = *((_QWORD *)v4 + 5);
    v11 = *(_BYTE *)(v10 + 18);
    if ( (v11 & 4) != 0 )
    {
      v28 = a1->message;
      if ( (unsigned int)v28 < 0x400 )
      {
        v29 = (__int64 (__fastcall *)(__int64 *, __int64, __int64, __int64, __int64, __int64))gapfnScSendMessage[(unsigned __int8)MessageTable[v28]];
      }
      else
      {
        v29 = SfnDWORD;
      }
      v7 = SfnINWPARAMCHAR;
      if ( (char *)v29 == (char *)SfnINWPARAMCHAR && (v11 & 8) != 0 )
      {
        RtlMBMessageWParamCharToWCS(v28, (CHAR *)&a1->wParam);
      }
      v30 = *(_QWORD *)(*((_QWORD *)v4 + 5) + 120LL);
      if ( v30 < 4 )
      {
        v31 = ((__int64 (__fastcall *)(struct tagWND *, _QWORD, WPARAM, LPARAM))(&gServerHandlers)[v30])(
                v4,
                a1->message,
                a1->wParam,
                a1->lParam);
LABEL_42:
        v21 = v31;
LABEL_26:
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, (__int64)v7);
        LOBYTE(v22) = *((_BYTE *)PtiCurrent() + 1496);
        EtwTraceEndDispatchMessage(v22, message);
        return v21;
      }
LABEL_53:
      v21 = 0LL;
      goto LABEL_26;
    }
    Destination = *(_QWORD *)(v10 + 120);
    v13 = a1->message;
    if ( (v11 & 8) != 0 )
    {
      p_wParam = &a1->wParam;
      RtlWCSMessageWParamCharToMB(v13, (unsigned __int16 *)&a1->wParam);
      v37 = a1->message;
      if ( (_DWORD)v37 == 576 || (_DWORD)v37 == 281 )
      {
        v38 = (unsigned __int8)MessageTable[(unsigned __int16)v37];
        v15 = gapfnScSendMessage[v38];
        v16 = W32GetUserSessionState(v38, v36);
        wParam = *p_wParam;
        goto LABEL_18;
      }
      v19 = W32GetUserSessionState(v37, v36);
      v20 = *p_wParam;
    }
    else
    {
      if ( v13 >= 0x240 )
      {
        if ( v13 <= 0x240 )
        {
          goto LABEL_17;
        }
      }
      else if ( v13 == 281 )
      {
LABEL_17:
        v14 = (unsigned __int8)MessageTable[(unsigned __int16)v13];
        v15 = gapfnScSendMessage[v14];
        v16 = W32GetUserSessionState(v14, v7);
        wParam = a1->wParam;
LABEL_18:
        v18 = ((__int64 (__fastcall *)(struct tagWND *, _QWORD, WPARAM, LPARAM, __int64, _QWORD, int, _QWORD))v15)(
                v4,
                a1->message,
                wParam,
                a1->lParam,
                Destination,
                *(_QWORD *)(*(_QWORD *)(v16 + 21056) + 752LL),
                1,
                0LL);
LABEL_22:
        v21 = v18;
        if ( a1->message == 15
          && HMValidateHandleNoSecure((int)a1->hwnd, 1)
          && (*(_BYTE *)(*((_QWORD *)v4 + 5) + 18LL) & 0x40) != 0 )
        {
          SetOrClrWF(0, v4, 0x401u, 1);
          xxxSimpleDoSyncPaint((unsigned int **)v4);
        }
        goto LABEL_26;
      }
      v19 = W32GetUserSessionState(v8, v7);
      v20 = a1->wParam;
    }
    v18 = SfnDWORD(
            (__int64 *)v4,
            a1->message,
            v20,
            a1->lParam,
            Destination,
            *(_QWORD *)(*(_QWORD *)(v19 + 21056) + 752LL));
    goto LABEL_22;
  }
  UserSetLastError(1159);
LABEL_45:
  CEtwTraceDispatchMessage::~CEtwTraceDispatchMessage((CEtwTraceDispatchMessage *)&message, v27);
  return 0LL;
}
