/*
 * XREFs of SetWakeBit
 * Callers:
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     ?GetRawInputBuffer_NoUserCrit@@YAIPEAUtagTHREADINFO@@PEAUtagRAWINPUT@@PEAII@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?RedistributeInput@@YAXPEAUtagQMSG@@PEAUtagQ@@PEAUtagTHREADINFO@@@Z
 *     ?SenderDied@@YAXPEAUtagSMS@@@Z
 *     ?SetMiPWakeBit@@YAXPEAUtagTHREADINFO@@@Z
 *     ?WakeSomeone@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@IPEAUtagQMSG@@@Z
 *     ?WakeSomeoneAfterUnlockingOrUndeferring@@YAXPEAUtagQMSG@@@Z
 *     ?xxxDeactivate@@YAXPEAUtagTHREADINFO@@KW4DeactivateOption@@@Z
 *     ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00W4_CommitMousePosAndMoveOptions@@PEAU_MousePacketPerf@@@Z
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _DelegateCapturePointers
 *     _PostThreadMessageEx
 *     _ReplyMessage
 *     ClearSendMessages
 *     DoTimer
 *     IPostQuitMessage
 *     xxxCancelTrackingForThread
 *     xxxInterSendMsgEx
 *     xxxProcessEventMessage
 *     xxxReceiverDied
 *     xxxSystemTimerProc
 * Callees:
 *     EditionUpdateRawMouseMode
 */

LONG __fastcall SetWakeBit(__int64 a1, unsigned int a2)
{
  LONG result; // eax
  __int64 *v5; // rdi
  __int64 UserSessionState; // rdi
  __int64 v7; // rcx
  __int64 v8; // rcx

  result = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 536), 0, 0);
  if ( (result & 1) == 0 )
  {
    v5 = (__int64 *)(a1 + 472);
    if ( (a2 & 6) != 0 )
    {
      *(_QWORD *)(*v5 + 112) = a1;
      EditionUpdateRawMouseMode(*v5);
    }
    if ( (a2 & 2) != 0 )
    {
      CaptureLogicalCursorPosToQMouseMove(*v5);
    }
    if ( (a2 & 0x401) != 0 )
    {
      *(_QWORD *)(*v5 + 120) = a1;
    }
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(a1 + 488) + 8LL), a2);
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(a1 + 488) + 4LL), a2);
    UserSessionState = W32GetUserSessionState(a1);
    if ( (a2 & 0x1C07) != 0 )
    {
      v7 = *(_QWORD *)(a1 + 464);
      if ( (*(_DWORD *)(v7 + 12) & 0x400000) != 0 )
      {
        if ( (a2 & 2) == 0
          || (v8 = *(_QWORD *)(W32GetUserSessionState(v7) + 21056),
              *(_DWORD *)(v8 + 4960) != *(_DWORD *)(UserSessionState + 37408))
          || *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v8) + 21056) + 4964LL) != *(_DWORD *)(UserSessionState
                                                                                                + 37412) )
        {
          *(_DWORD *)(*(_QWORD *)(a1 + 464) + 12LL) &= ~0x400000u;
          ForegroundBoost::SetForegroundPriority(a1, 1LL, 8LL);
        }
      }
    }
    result = *(_DWORD *)(*(_QWORD *)(a1 + 488) + 16LL);
    if ( (result & a2) != 0 )
    {
      return KeSetEvent(*(PRKEVENT *)(a1 + 776), 2, 0);
    }
  }
  return result;
}
