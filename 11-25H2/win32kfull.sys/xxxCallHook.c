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
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  _ERESOURCE *v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 Valid; // rax

  v4 = a4;
  v7 = a1;
  v8 = *(_ERESOURCE **)(W32GetUserSessionState(a1, a2) + 43512);
  if ( !*(_DWORD *)(W32GetUserSessionState(v10, v9) + 20944)
    && (unsigned int)GET_USERCRIT_DISPOSITION() != 2
    && (!(unsigned int)GET_USERCRIT_DISPOSITION()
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
      v11 = *(unsigned int *)(a3 + 24);
      goto LABEL_5;
    }
    if ( (_DWORD)v4 != 3 && (_DWORD)v4 != -1 )
    {
      v13 = 0LL;
      LODWORD(v11) = 0;
LABEL_7:
      if ( !IsPointerInputClientMessage(v11) )
      {
        goto LABEL_9;
      }
      goto LABEL_8;
    }
LABEL_4:
    v11 = *(unsigned int *)(a3 + 8);
LABEL_5:
    v12 = *(_QWORD *)(a3 + 16);
    goto LABEL_6;
  }
  v11 = *(unsigned int *)(a3 + 16);
  v12 = *(_QWORD *)(a3 + 8);
LABEL_6:
  v13 = 0LL;
  if ( (unsigned int)(v11 - 577) > 3 )
  {
    goto LABEL_7;
  }
LABEL_8:
  if ( (_DWORD)v11 != 595 )
  {
    return xxxPointerCallHook(v7, a2, (__int128 *)a3, v4);
  }
LABEL_9:
  if ( (_DWORD)v11 == 528 && (_WORD)v12 == 582 )
  {
    return xxxPointerCallHook(v7, a2, (__int128 *)a3, v4);
  }
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v11, v12);
  if ( CurrentThreadWin32Thread )
  {
    v13 = *CurrentThreadWin32Thread;
  }
  v17 = *(_ERESOURCE **)(W32GetUserSessionState(v16, v15) + 43512);
  if ( !*(_DWORD *)(W32GetUserSessionState(v19, v18) + 20944)
    && (unsigned int)GET_USERCRIT_DISPOSITION() != 2
    && (!(unsigned int)GET_USERCRIT_DISPOSITION()
     || ExIsResourceAcquiredExclusiveLite(v17) != 1 && !ExIsResourceAcquiredSharedLite(v17)) )
  {
    __int2c();
  }
  Valid = *(_QWORD *)(v13 + 8 * v4 + 976);
  if ( (Valid || (Valid = *(_QWORD *)(*(_QWORD *)(v13 + 512) + 8 * v4 + 48)) != 0)
    && (*(_DWORD *)(Valid + 64) & 0x80u) != 0 )
  {
    Valid = PhkNextValid(Valid, v20);
  }
  return xxxCallHook2(Valid, v7, a2, (unsigned int *)a3, 1);
}
