/*
 * XREFs of PopAndFreeW32ThreadLock
 * Callers:
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??1?$Win32RawOptionalLockedItem@X$0A@@@QEAA@XZ
 *     ??1CDwmNotifyBatch@@IEAA@XZ
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?UnlockWorker@?$Win32RawLockedItemBase@UtagIMEINFOEX@@$0A@$00$00$00@@AEAAX_N0@Z
 *     ?UnlockWorker@?$Win32RawLockedItemBase@UtagQMSG@@$0A@$00$00$00@@AEAAX_N0@Z
 *     ?UnlockWorker@?$Win32RawLockedItemBase@UtagWINDOWSTATION@@$1?UserDereferenceObject@@YAXPEAX@Z$00$00$00@@AEAAX_N0@Z
 *     ?UnlockWorker@?$Win32RawLockedItemBase@X$0A@$00$00$00@@AEAAX_N0@Z
 *     ?xxxApplyActionOld@WindowActions@@YAKPEAUtagWND@@_NPEAU_WINDOW_ACTION@@@Z
 *     ?xxxbEnumerateRegistryFonts@@YAHKIPEBG0@Z
 *     ?xxxbEnumerateRegistryFontsInternal@@YAHPEAXK@Z
 *     ?xxxDisownClipboard@@YAXPEAUtagWND@@@Z
 *     ?xxxDrawMenuItemText@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGHH@Z
 *     ?xxxForceUpdateProcessDpiAwarenessContext@@YAXPEAUtagWND@@K@Z
 *     ?xxxFreeImeKeyboardLayouts@@YAXPEAUtagWINDOWSTATION@@@Z
 *     ?xxxPointerWindowHitTest@@YAPEAUHWND__@@PEAUtagTHREADINFO@@PEAUtagWND@@I_K_JUtagPOINT@@PEAHW4WindowHitTestOption@@PEBUtagPOINTEREVENTINT@@2PEAU4@@Z
 *     ?xxxPollAndWaitForSingleObject@@YAKPEAU_KEVENT@@PEAXK@Z
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxSendLastFrameTouchUp@@YAXPEAUtagINJECTED_CONTACT@@PEAUDEVICEINFO@@IK@Z
 *     ?xxxSystemBroadcastMessage@@YAXI_K_JIPEATtagBROADCASTMSG@@HI@Z
 *     ?xxxWrapSendNotifyMessage@@YA_JPEAUtagWND@@I_K_J1@Z
 *     EditionHandleAndPostKeyEvent
 *     NtUserSwitchDesktop
 *     RemoteDisableScreen
 *     RemoteRedrawScreen
 *     xxxAddShadow
 *     xxxBroadcastMessageEx
 *     xxxChangeClipboardChain
 *     xxxCloseClipboard
 *     xxxDDETrackWindowDying
 *     xxxDoPaint
 *     xxxDragObject
 *     xxxDrawMenuBarUnderlines
 *     xxxEmptyClipboard
 *     xxxEndDeferWindowPosEx
 *     xxxGetDeviceChangeInfo
 *     xxxHardErrorControl
 *     xxxMessageEvent
 *     xxxProcessEventMessage
 *     xxxPSMGetTextExtent
 *     xxxSendMessageBSM
 *     xxxSendMinRectMessages
 *     xxxSendNotifyMessage
 *     xxxSetClipboardViewer
 *     xxxSnapWindow
 *     xxxSwitchDesktop
 *     xxxSwitchDesktopWithFade
 *     xxxTrackMouseMove
 *     xxxWindowEvent
 * Callees:
 *     ?DereferenceKernelStack@@YAXPEAU_ETHREAD@@@Z
 *     ?FreeQEntry@@YAXPEAUtagQMSG@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall PopAndFreeW32ThreadLock(_QWORD *a1, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rcx
  struct tagQMSG *v5; // rcx
  void (*v6)(void); // rax

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v4 = *CurrentThreadWin32Thread;
  }
  else
  {
    v4 = 0LL;
  }
  *(_QWORD *)(v4 + 384) = *a1;
  v5 = (struct tagQMSG *)a1[1];
  if ( v5 )
  {
    v6 = (void (*)(void))a1[2];
    if ( (char *)v6 == (char *)Win32RawLockedW32Thread::Deref )
    {
      DereferenceW32Thread();
    }
    else if ( (char *)v6 == (char *)FreeQEntry )
    {
      FreeQEntry(v5, (__int64)FreeQEntry);
    }
    else if ( (char *)v6 == (char *)DereferenceKernelStack )
    {
      DereferenceKernelStack(v5);
    }
    else
    {
      v6();
    }
  }
}
