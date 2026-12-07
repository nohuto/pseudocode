/*
 * XREFs of xxxMinimizeHungWindow
 * Callers:
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 * Callees:
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?xxxActivateOnMinimize@@YAHPEAUtagWND@@@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     xxxDrawAnimatedRects
 *     xxxRedrawWindow
 *     xxxSendMinRectMessages
 *     xxxShowOwnedWindows
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

__int64 __fastcall xxxMinimizeHungWindow(struct tagWND *a1, __int64 a2)
{
  __int64 result; // rax
  struct tagWND *v3; // rdi
  __int64 RectRgnIndirect; // rbx
  struct tagWND *v5; // rcx
  struct tagRECT v6; // [rsp+40h] [rbp-28h] BYREF

  result = *((_QWORD *)a1 + 5);
  v3 = a1;
  v6 = 0LL;
  LOBYTE(a1) = *(_BYTE *)(result + 31);
  if ( ((unsigned __int8)a1 & 0x20) == 0 && ((unsigned __int8)a1 & 0x10) != 0 )
  {
    if ( (*(_DWORD *)(W32GetUserSessionState(a1, a2) + 54352) & 0x10000) != 0 )
    {
      xxxSendMinRectMessages((__int64 *)v3, (__int64)&v6);
      if ( !IsRectEmptyInl(&v6) )
      {
        xxxDrawAnimatedRects(v3, 3, (struct tagRECT *)(*((_QWORD *)v3 + 5) + 88LL), &v6);
      }
    }
    SetVisible((__int64)v3, 0);
    RectRgnIndirect = GreCreateRectRgnIndirect(*((_QWORD *)v3 + 5) + 88LL);
    xxxShowOwnedWindows((__int64)v3, 1u, RectRgnIndirect);
    zzzLockDisplayAreaAndInvalidateDCCache(v3, 1LL, 0LL);
    xxxRedrawWindow(0LL, 0LL, RectRgnIndirect, 133);
    GreDeleteObject(RectRgnIndirect);
    if ( *((_QWORD *)v3 + 13) == GetDesktopWindow((__int64)v3) )
    {
      xxxActivateOnMinimize(v5);
    }
    return PostEventMessageEx(
             *((struct tagTHREADINFO **)v3 + 2),
             *(struct tagQ **)(*((_QWORD *)v3 + 2) + 472LL),
             0xAu,
             v3,
             0,
             0LL,
             0LL,
             0LL);
  }
  return result;
}
