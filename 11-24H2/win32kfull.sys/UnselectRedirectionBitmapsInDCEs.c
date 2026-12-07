/*
 * XREFs of ?UnselectRedirectionBitmapsInDCEs@@YAXQEAUtagWND@@@Z
 * Callers:
 *     UserRecreateRedirectionBitmap
 * Callees:
 *     ?WindowMatchesDCE@@YAHQEAUtagWND@@PEBUtagDCE@@@Z
 *     GreSelectRedirectionBitmap
 */

void __fastcall UnselectRedirectionBitmapsInDCEs(struct tagWND *const a1)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rcx
  struct tagWND *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax

  UserSessionState = W32GetUserSessionState(a1);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
  v4 = *(struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(v3) + 44480) + 24LL);
  if ( v4 != (struct tagWND *)(*(_QWORD *)(W32GetUserSessionState(v5) + 44480) + 24LL) )
  {
    do
    {
      v7 = *((unsigned int *)v4 + 12);
      if ( (*((_DWORD *)v4 + 12) & 0x4404800) == 0x4000
        && *((_QWORD *)v4 + 10)
        && (v7 & 0x1000) != 0
        && (unsigned int)WindowMatchesDCE(a1, (struct tagWND *const *)v4)
        && !(unsigned int)GreSelectRedirectionBitmap(*((Gre::Base **)v4 + 2), 0LL) )
      {
        GreSelectVisRgn(*((_QWORD *)v4 + 2), 0LL, 1LL);
      }
      v4 = *(struct tagWND **)v4;
      v6 = *(_QWORD *)(W32GetUserSessionState(v7) + 44480) + 24LL;
    }
    while ( v4 != (struct tagWND *)v6 );
  }
  v8 = W32GetUserSessionState(v6);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v8 + 44480) + 48LL));
}
