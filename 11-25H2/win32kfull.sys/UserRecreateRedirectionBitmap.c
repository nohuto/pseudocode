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

void __fastcall UserRecreateRedirectionBitmap(__int64 a1)
{
  struct tagWND *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 RedirectionBitmap; // rdi
  _BYTE v9[24]; // [rsp+30h] [rbp-18h] BYREF

  CDisableILCheckAuto::CDisableILCheckAuto((CDisableILCheckAuto *)v9);
  v2 = (struct tagWND *)ValidateHwnd(a1);
  CDisableILCheckAuto::~CDisableILCheckAuto((CDisableILCheckAuto *)v9);
  if ( v2 )
  {
    v4 = *((_QWORD *)v2 + 5);
    if ( (*(_BYTE *)(v4 + 27) & 0x20) != 0 )
    {
      UserSessionState = W32GetUserSessionState(v4, v3);
      HintSpriteShape(*(HDEV *)(*(_QWORD *)(UserSessionState + 44480) + 48LL), v2, 0LL, 0);
      DeleteOldRedirectionBitmap((__int64)v2, v6);
      RedirectionBitmap = GetRedirectionBitmap((__int64)v2);
      if ( RedirectionBitmap )
      {
        UnselectRedirectionBitmapsInDCEs(v2, v7);
        SetRedirectionBitmap((void **)v2, 0LL, 0);
        DeleteOrSetRedirectionBitmap((__int64)v2, RedirectionBitmap, 1);
        if ( (int)RecreateRedirectionBitmap(v2, 0, 0, 0, 0, 0LL) < 0 )
        {
          UnsetRedirectedWindow(v2, 1LL);
        }
      }
    }
  }
}
