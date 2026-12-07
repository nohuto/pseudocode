/*
 * XREFs of xxxRedrawTitle
 * Callers:
 *     ?xxxDWP_SetIcon@@YAPEAUHICON__@@PEAUtagWND@@_KPEAU1@@Z
 *     ?xxxSetClassIconEnum@@YAHPEAUtagWND@@_J@Z
 *     NtUserRedrawTitle
 *     xxxEnableMenuItem
 *     xxxHelpLoop
 *     xxxRealDefWindowProc
 * Callees:
 *     ?IsInsideUserApiHook@@YAHXZ
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     PostShellHookMessagesEx
 *     xxxDrawCaptionBar
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxRedrawTitle(struct tagWND *a1, __int64 a2)
{
  char v3; // si
  _BYTE *v4; // rcx
  unsigned int v5; // ebp
  __int64 v7; // rbx
  HDC DCEx; // rbx
  HDC v9; // rdx

  v3 = a2;
  v4 = (_BYTE *)*((_QWORD *)a1 + 5);
  v5 = 1;
  if ( (v4[31] & 0x10) != 0 )
  {
    if ( (v4[30] & 0xC0) == 0xC0 )
    {
      if ( (v4[16] & 0x40) != 0 )
      {
        v4 = *(_BYTE **)(W32GetUserSessionState(v4, a2) + 20064);
        if ( *(_BYTE **)(*((_QWORD *)a1 + 2) + 472LL) == v4 )
        {
          v3 |= 1u;
        }
      }
      if ( IsInsideUserApiHook((__int64)v4, a2) )
      {
        xxxSendTransformableMessageTimeout(a1, 0xAEu, 0, 0, 0LL, 1, 1);
      }
      else
      {
        DCEx = _GetDCEx((HWND)a1, 0LL, 0x10001u);
        xxxDrawCaptionBar(a1, DCEx);
        _ReleaseDC((HWND)DCEx, v9);
      }
    }
    else
    {
      v5 = 0;
    }
  }
  if ( IsTrayWindow(a1, 1) && (v3 & 0xC) != 0 )
  {
    v7 = *(_QWORD *)a1;
    xxxCallHook(6LL, *(_QWORD *)a1, 0LL, 10);
    PostShellHookMessagesEx((LastWokenThread *)6, v7);
  }
  return v5;
}
