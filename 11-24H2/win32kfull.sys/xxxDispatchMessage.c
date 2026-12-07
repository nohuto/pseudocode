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

__int64 __fastcall xxxDispatchMessage(struct tagMSG *a1, __int64 a2)
{
  UINT v2; // ebx
  __int64 v4; // rcx
  struct tagWND *v5; // rsi
  __int64 v6; // rdx
  int v7; // eax
  __int64 (__fastcall *v8)(__int64 *, __int64, __int64, __int64, __int64, __int64, char); // rdx
  __int64 v9; // rcx
  UINT v10; // eax
  __int64 v11; // rax
  char v12; // r8
  __int64 Destination; // rbp
  UINT v14; // eax
  __int64 v15; // rcx
  __int64 (__fastcall *v16)(int, int, int, int, __int64, __int64); // rbx
  __int64 v17; // rax
  WPARAM wParam; // r8
  __int64 v19; // rax
  __int64 v20; // rax
  WPARAM v21; // r8
  __int64 v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 **SystemTimer; // rax
  __int64 **v28; // rbp
  __int64 *v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 (__fastcall *v32)(__int64 *, __int64, __int64, __int64, __int64, __int64); // rax
  unsigned __int64 v33; // rax
  __int64 v34; // rax
  struct tagTHREADINFO *v35; // rcx
  __int64 v36; // rcx
  __int64 UserSessionState; // rax
  WPARAM *p_wParam; // r14
  __int64 v39; // rcx
  __int64 v40; // rcx
  ULONG_PTR BugCheckParameter3[9]; // [rsp+50h] [rbp-48h] BYREF
  UINT message; // [rsp+A0h] [rbp+8h] BYREF
  int v43; // [rsp+A8h] [rbp+10h]

  message = a1->message;
  v2 = message;
  LOBYTE(v4) = *((_BYTE *)PtiCurrent((__int64)a1, a2) + 1496);
  EtwTraceBeginDispatchMessage(v4, v2);
  v5 = 0LL;
  if ( a1->hwnd )
  {
    v5 = (struct tagWND *)ValidateHwnd((__int64)a1->hwnd);
    if ( !v5 )
    {
      goto LABEL_45;
    }
  }
  v6 = a1->message;
  if ( (unsigned int)v6 >= 0x400
    || (_bittest16(&MessageTable[v6], 9u) || (_DWORD)v6 == 537 && (a1->wParam & 0x8000) != 0 ? (v7 = 1) : (v7 = 0),
        !v7 && ((_DWORD)v6 != 536 || (a1->wParam & 0x8000) == 0)) )
  {
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v5);
    v10 = a1->message;
    if ( (v10 == 275 || v10 == 280) && a1->lParam )
    {
      if ( v10 == 280 )
      {
        v22 = 0LL;
        SystemTimer = FindSystemTimer(a1, v5);
        v28 = SystemTimer;
        if ( SystemTimer )
        {
          if ( !SystemTimer[4] )
          {
            v43 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3507);
          }
          v29 = v28[4];
          if ( v29 )
          {
            ((void (__fastcall *)(struct tagWND *, __int64, _QWORD, _QWORD))v29)(
              v5,
              280LL,
              LODWORD(a1->wParam),
              (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24));
          }
        }
        goto LABEL_26;
      }
      v35 = PtiCurrent(v9, (__int64)v8);
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)v35 + 134, 0, 0) & 4) == 0
        && (unsigned int)ValidateTimerCallback((__int64)v35, a1->lParam) )
      {
        UserSessionState = W32GetUserSessionState(v36);
        v34 = SfnDWORD(
                (__int64 *)v5,
                275LL,
                a1->wParam,
                (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24),
                a1->lParam,
                *(_QWORD *)(*(_QWORD *)(UserSessionState + 21056) + 752LL));
        goto LABEL_42;
      }
      goto LABEL_53;
    }
    if ( !v5 )
    {
      goto LABEL_53;
    }
    if ( v10 == 15 )
    {
      SetOrClrWF(1, v5, 0x240u, 1);
    }
    v11 = *((_QWORD *)v5 + 5);
    v12 = *(_BYTE *)(v11 + 18);
    if ( (v12 & 4) != 0 )
    {
      v31 = a1->message;
      if ( (unsigned int)v31 < 0x400 )
      {
        v32 = (__int64 (__fastcall *)(__int64 *, __int64, __int64, __int64, __int64, __int64))gapfnScSendMessage[(unsigned __int8)MessageTable[v31]];
      }
      else
      {
        v32 = SfnDWORD;
      }
      v8 = SfnINWPARAMCHAR;
      if ( (char *)v32 == (char *)SfnINWPARAMCHAR && (v12 & 8) != 0 )
      {
        RtlMBMessageWParamCharToWCS(v31, (CHAR *)&a1->wParam);
      }
      v33 = *(_QWORD *)(*((_QWORD *)v5 + 5) + 120LL);
      if ( v33 < 4 )
      {
        v34 = ((__int64 (__fastcall *)(struct tagWND *, _QWORD, WPARAM, LPARAM))(&gServerHandlers)[v33])(
                v5,
                a1->message,
                a1->wParam,
                a1->lParam);
LABEL_42:
        v22 = v34;
LABEL_26:
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, (__int64)v8);
        LOBYTE(v25) = *((_BYTE *)PtiCurrent(v24, v23) + 1496);
        EtwTraceEndDispatchMessage(v25, message);
        return v22;
      }
LABEL_53:
      v22 = 0LL;
      goto LABEL_26;
    }
    Destination = *(_QWORD *)(v11 + 120);
    v14 = a1->message;
    if ( (v12 & 8) != 0 )
    {
      p_wParam = &a1->wParam;
      RtlWCSMessageWParamCharToMB(v14, (unsigned __int16 *)&a1->wParam);
      v39 = a1->message;
      if ( (_DWORD)v39 == 576 || (_DWORD)v39 == 281 )
      {
        v40 = (unsigned __int8)MessageTable[(unsigned __int16)v39];
        v16 = gapfnScSendMessage[v40];
        v17 = W32GetUserSessionState(v40);
        wParam = *p_wParam;
        goto LABEL_18;
      }
      v20 = W32GetUserSessionState(v39);
      v21 = *p_wParam;
    }
    else
    {
      if ( v14 >= 0x240 )
      {
        if ( v14 <= 0x240 )
        {
          goto LABEL_17;
        }
      }
      else if ( v14 == 281 )
      {
LABEL_17:
        v15 = (unsigned __int8)MessageTable[(unsigned __int16)v14];
        v16 = gapfnScSendMessage[v15];
        v17 = W32GetUserSessionState(v15);
        wParam = a1->wParam;
LABEL_18:
        v19 = ((__int64 (__fastcall *)(struct tagWND *, _QWORD, WPARAM, LPARAM, __int64, _QWORD, int, _QWORD))v16)(
                v5,
                a1->message,
                wParam,
                a1->lParam,
                Destination,
                *(_QWORD *)(*(_QWORD *)(v17 + 21056) + 752LL),
                1,
                0LL);
LABEL_22:
        v22 = v19;
        if ( a1->message == 15 )
        {
          LOBYTE(v8) = 1;
          if ( HMValidateHandleNoSecure((__int64)a1->hwnd, (__int64)v8) )
          {
            if ( (*(_BYTE *)(*((_QWORD *)v5 + 5) + 18LL) & 0x40) != 0 )
            {
              SetOrClrWF(0, v5, 0x401u, 1);
              xxxSimpleDoSyncPaint(v5);
            }
          }
        }
        goto LABEL_26;
      }
      v20 = W32GetUserSessionState(v9);
      v21 = a1->wParam;
    }
    v19 = SfnDWORD(
            (__int64 *)v5,
            a1->message,
            v21,
            a1->lParam,
            Destination,
            *(_QWORD *)(*(_QWORD *)(v20 + 21056) + 752LL));
    goto LABEL_22;
  }
  UserSetLastError(1159);
LABEL_45:
  CEtwTraceDispatchMessage::~CEtwTraceDispatchMessage((CEtwTraceDispatchMessage *)&message, v30);
  return 0LL;
}
