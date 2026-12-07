/*
 * XREFs of DeleteOrSetRedirectionBitmap
 * Callers:
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     ?zzzDwmStartRedirection@@YAJXZ
 *     DeleteOldRedirectionBitmap
 *     RecreateRedirectionBitmap
 *     SetRedirectedWindow
 *     UnsetRedirectedWindow
 *     UserRecreateRedirectionBitmap
 *     xxxDwmStopRedirection
 *     zzzUpdateLayeredWindow
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     GreDereferenceObject
 *     GreSetRedirection
 */

__int64 __fastcall DeleteOrSetRedirectionBitmap(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rdi
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 24);
  if ( a3 || (*(_WORD *)(*(_QWORD *)(a1 + 40) + 42LL) & 0x2FFF) != 0x29D )
  {
    GreSetRedirection(a2, 0);
    GreMarkDeletableBitmap(a2);
    UserSessionState = W32GetUserSessionState(v5);
    GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
    GreDereferenceObject(a2, 0);
    v8 = W32GetUserSessionState(v7);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v8 + 44480) + 48LL));
    result = *(_QWORD *)(v3 + 40);
    if ( a2 == *(_QWORD *)(result + 120) )
    {
      *(_QWORD *)(result + 120) = 0LL;
    }
  }
  else
  {
    result = *(_QWORD *)(v3 + 40);
    *(_QWORD *)(result + 120) = a2;
  }
  return result;
}
