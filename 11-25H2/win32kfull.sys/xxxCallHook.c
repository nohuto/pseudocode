/*
 * XREFs of ?xxxCallHook@@YAHH_K_JH@Z
 * Callers:
 *     ?xxxCallHook2Core@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 *     ?xxxDestroyWindow_Prologue@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@PEAHPEA_N@Z
 *     ?xxxDiscardPointerWindowFrameMessages@@YAHPEAUtagTHREADINFO@@_K@Z
 *     ?xxxHandleOwnerSwitch@@YAXPEAUtagWND@@00@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxNotifyIMEStatus@@YAXPEAUtagWND@@KK@Z
 *     ?xxxNotifyShellOfWindowSwap@@YAXPEAUtagWND@@0@Z
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 *     ?xxxSetTrayWindow@@YAXPEAUtagDESKTOP@@PEAUtagWND@@@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     EditionCallAccessibilityHook
 *     EditionNotifyShellLanguageHook
 *     NtUserRedrawFrameAndHook
 *     xxxCallCtfHook
 *     xxxCallKeyboardHook
 *     xxxCallMsgFilter
 *     xxxCreateWindowEx
 *     xxxDesktopThreadWaiter
 *     xxxEndDeferWindowPosEx
 *     xxxFlashWindow
 *     xxxGetInputEvent
 *     xxxIsDragging
 *     xxxNotifyMonitorChanged
 *     xxxProcessEventMessage
 *     xxxRealDefWindowProc
 *     xxxRealInternalGetMessage
 *     xxxRedrawTitle
 *     xxxSendMessageCallback
 *     xxxSendMinRectMessages
 *     xxxSendTransformableMessageTimeout
 *     xxxSysCommand
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 *     IsPointerInputClientMessage
 *     PhkNextValid
 *     xxxPointerCallHook
 */

__int64 __fastcall xxxCallHook(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rsi
  unsigned int v7; // r15d
  _ERESOURCE *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdi
  BOOL v18; // eax
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  _ERESOURCE *v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 Valid; // rax

  v4 = a4;
  v7 = a1;
  v8 = *(_ERESOURCE **)(W32GetUserSessionState(a1, a2) + 43512);
  if ( !*(_DWORD *)(W32GetUserSessionState(v10, v9) + 20944)
    && (unsigned int)GET_USERCRIT_DISPOSITION(v12, v11) != 2
    && (!(unsigned int)GET_USERCRIT_DISPOSITION(v14, v13)
     || ExIsResourceAcquiredExclusiveLite(v8) != 1 && !ExIsResourceAcquiredSharedLite(v8)) )
  {
    __int2c();
  }
  if ( (_DWORD)v4 == 6 )
  {
    goto LABEL_4;
  }
  if ( (_DWORD)v4 != 4 )
  {
    if ( (_DWORD)v4 == 12 )
    {
      v15 = *(unsigned int *)(a3 + 24);
      goto LABEL_5;
    }
    if ( (_DWORD)v4 != 3 && (_DWORD)v4 != -1 )
    {
      v17 = 0LL;
      v18 = IsPointerInputClientMessage(0, 0LL);
LABEL_8:
      if ( !v18 )
      {
        goto LABEL_10;
      }
      goto LABEL_9;
    }
LABEL_4:
    v15 = *(unsigned int *)(a3 + 8);
LABEL_5:
    v16 = *(_QWORD *)(a3 + 16);
    goto LABEL_6;
  }
  v15 = *(unsigned int *)(a3 + 16);
  v16 = *(_QWORD *)(a3 + 8);
LABEL_6:
  v17 = 0LL;
  if ( (unsigned int)(v15 - 577) > 3 )
  {
    v18 = IsPointerInputClientMessage(v15, v16);
    goto LABEL_8;
  }
LABEL_9:
  if ( (_DWORD)v15 != 595 )
  {
    return xxxPointerCallHook(v7, a2, (__int128 *)a3, v4);
  }
LABEL_10:
  if ( (_DWORD)v15 == 528 && (_WORD)v16 == 582 )
  {
    return xxxPointerCallHook(v7, a2, (__int128 *)a3, v4);
  }
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v15, v16);
  if ( CurrentThreadWin32Thread )
  {
    v17 = *CurrentThreadWin32Thread;
  }
  v22 = *(_ERESOURCE **)(W32GetUserSessionState(v21, v20) + 43512);
  if ( !*(_DWORD *)(W32GetUserSessionState(v24, v23) + 20944)
    && (unsigned int)GET_USERCRIT_DISPOSITION(v26, v25) != 2
    && (!(unsigned int)GET_USERCRIT_DISPOSITION(v28, v27)
     || ExIsResourceAcquiredExclusiveLite(v22) != 1 && !ExIsResourceAcquiredSharedLite(v22)) )
  {
    __int2c();
  }
  Valid = *(_QWORD *)(v17 + 8 * v4 + 976);
  if ( (Valid || (Valid = *(_QWORD *)(*(_QWORD *)(v17 + 512) + 8 * v4 + 48)) != 0)
    && (*(_DWORD *)(Valid + 64) & 0x80u) != 0 )
  {
    Valid = PhkNextValid(Valid);
  }
  return xxxCallHook2(Valid, v7, a2, (unsigned int *)a3, 1u);
}
