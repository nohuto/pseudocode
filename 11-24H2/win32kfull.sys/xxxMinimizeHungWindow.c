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

__int64 __fastcall xxxMinimizeHungWindow(struct tagWND *a1)
{
  __int64 result; // rax
  struct tagWND *v2; // rdi
  __int64 RectRgnIndirect; // rbx
  __int64 v4; // rdx
  struct tagWND *v5; // rcx
  struct tagRECT v6; // [rsp+40h] [rbp-28h] BYREF

  result = *((_QWORD *)a1 + 5);
  v2 = a1;
  v6 = 0LL;
  LOBYTE(a1) = *(_BYTE *)(result + 31);
  if ( ((unsigned __int8)a1 & 0x20) == 0 && ((unsigned __int8)a1 & 0x10) != 0 )
  {
    if ( (*(_DWORD *)(W32GetUserSessionState(a1) + 54352) & 0x10000) != 0 )
    {
      xxxSendMinRectMessages((unsigned __int64 *)v2, (ULONG_PTR *)&v6);
      if ( !IsRectEmptyInl(&v6) )
      {
        xxxDrawAnimatedRects(v2, 3, (struct tagRECT *)(*((_QWORD *)v2 + 5) + 88LL), &v6);
      }
    }
    SetVisible((__int64)v2, 0);
    RectRgnIndirect = GreCreateRectRgnIndirect(*((_QWORD *)v2 + 5) + 88LL);
    xxxShowOwnedWindows((__int64)v2, 1u, RectRgnIndirect);
    zzzLockDisplayAreaAndInvalidateDCCache(v2, 1LL, 0LL);
    xxxRedrawWindow(0LL, 0LL, RectRgnIndirect, 133);
    GreDeleteObject(RectRgnIndirect);
    if ( *((_QWORD *)v2 + 13) == GetDesktopWindow((__int64)v2) )
    {
      xxxActivateOnMinimize(v5, v4);
    }
    return PostEventMessageEx(
             *((struct tagTHREADINFO **)v2 + 2),
             *(struct tagQ **)(*((_QWORD *)v2 + 2) + 472LL),
             0xAu,
             v2,
             0,
             0LL,
             0LL,
             0LL);
  }
  return result;
}
