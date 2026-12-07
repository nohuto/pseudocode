/*
 * XREFs of UserRecreateRedirectionBitmap
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDisableILCheckAuto@@QEAA@XZ
 *     ??1CDisableILCheckAuto@@QEAA@XZ
 *     ?SetRedirectionBitmap@@YAHPEAUtagWND@@QEAUHBITMAP__@@H@Z
 *     ?UnselectRedirectionBitmapsInDCEs@@YAXQEAUtagWND@@@Z
 *     DeleteOldRedirectionBitmap
 *     DeleteOrSetRedirectionBitmap
 *     GetRedirectionBitmap
 *     HintSpriteShape
 *     RecreateRedirectionBitmap
 *     UnsetRedirectedWindow
 */

void __fastcall UserRecreateRedirectionBitmap(__int64 a1, __int64 a2)
{
  struct tagWND *v3; // rbx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 RedirectionBitmap; // rdi
  _BYTE v7[24]; // [rsp+30h] [rbp-18h] BYREF

  CDisableILCheckAuto::CDisableILCheckAuto((CDisableILCheckAuto *)v7, a2);
  v3 = (struct tagWND *)ValidateHwnd(a1);
  CDisableILCheckAuto::~CDisableILCheckAuto((CDisableILCheckAuto *)v7);
  if ( v3 )
  {
    v4 = *((_QWORD *)v3 + 5);
    if ( (*(_BYTE *)(v4 + 27) & 0x20) != 0 )
    {
      UserSessionState = W32GetUserSessionState(v4);
      HintSpriteShape(*(HDEV *)(*(_QWORD *)(UserSessionState + 44480) + 48LL), v3, 0LL, 0);
      DeleteOldRedirectionBitmap((__int64)v3);
      RedirectionBitmap = GetRedirectionBitmap((__int64)v3);
      if ( RedirectionBitmap )
      {
        UnselectRedirectionBitmapsInDCEs(v3);
        SetRedirectionBitmap((void **)v3, 0LL, 0);
        DeleteOrSetRedirectionBitmap((__int64)v3, RedirectionBitmap, 1);
        if ( (int)RecreateRedirectionBitmap(v3, 0, 0, 0, 0, 0LL) < 0 )
        {
          UnsetRedirectedWindow(v3, 1);
        }
      }
    }
  }
}
