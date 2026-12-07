/*
 * XREFs of xxxSendNotifyMessage
 * Callers:
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     ?xxxDrawClipboard@@YAXPEAUtagWINDOWSTATION@@@Z
 *     ?xxxSendBSMtoDesktop@@YAHPEAUtagWND@@I_K_JPEAUtagBROADCASTSYSTEMMSGPARAMS@@H@Z
 *     ?xxxSendClipboardMessage@@YAXPEAUtagWINDOWSTATION@@I@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     _anonymous_namespace_::xxxSendFocusMessages
 *     _anonymous_namespace_::xxxSendNCActivateMessage
 *     _NotifyOverlayWindow
 *     NtUserNavigateFocus
 *     xxxBroadcastMessageEx
 *     xxxBroadcastPaletteChanged
 *     xxxDesktopsRecalcAndBroadcastDisplayChange
 *     xxxMetricsRecalc
 *     xxxMNLoop
 *     xxxRealDefWindowProc
 *     xxxSetDeskWallpaper
 *     xxxSetModernAppWindow
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ??$ManualLock@X@?$Win32RawLockedItemBase@G$1?Win32FreePool@@YAXPEAX@Z$00$00$00@@QEAAXPEAGP6AXPEAX@Z@Z
 *     ?CaptureBroadcastString@@YAHPEAU_LARGE_UNICODE_STRING@@REAU_LARGE_STRING@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSystemBroadcastMessage@@YAXI_K_JIPEATtagBROADCASTMSG@@HI@Z
 *     PopAndFreeW32ThreadLock
 *     xxxSendMessageCallback
 */

__int64 __fastcall xxxSendNotifyMessage(
        struct tagTHREADINFO **a1,
        unsigned __int64 a2,
        HDC a3,
        struct _LARGE_STRING *a4,
        int a5)
{
  ULONG_PTR *v5; // r10
  unsigned int v7; // edi
  __int64 v9; // rdx
  __int64 v10; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v12; // [rsp+60h] [rbp-20h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v14; // [rsp+78h] [rbp-8h]

  v5 = (ULONG_PTR *)a4;
  v7 = a2;
  if ( a1 != (struct tagTHREADINFO **)-1LL )
  {
    return xxxSendMessageCallback(a1, a2, a3, (__int64)a4, 0LL, 0LL, 0, a5, 0);
  }
  v12 = 0LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v14 = -1LL;
  *(_OWORD *)BugCheckParameter3 = 0LL;
  if ( (_DWORD)a2 != 26 && (_DWORD)a2 != 27 )
  {
    if ( (_DWORD)a2 != 42 )
    {
      return xxxSendMessageCallback(a1, a2, a3, (__int64)a4, 0LL, 0LL, 0, a5, 0);
    }
    goto LABEL_8;
  }
  if ( !a4 )
  {
LABEL_8:
    xxxSystemBroadcastMessage(v7, (unsigned __int64)a3, (__int64)v5, 1u, 0LL, a5, 0);
    if ( v14 != -1 )
    {
      PopAndFreeW32ThreadLock(BugCheckParameter2, v10);
    }
    return 1LL;
  }
  if ( (unsigned int)CaptureBroadcastString((struct _LARGE_UNICODE_STRING *)BugCheckParameter3, a4) )
  {
    PtiCurrent();
    Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
      BugCheckParameter2,
      BugCheckParameter3[1],
      (__int64)Win32FreePool);
    v5 = BugCheckParameter3;
    goto LABEL_8;
  }
  if ( v14 != -1 )
  {
    PopAndFreeW32ThreadLock(BugCheckParameter2, v9);
  }
  return 0LL;
}
