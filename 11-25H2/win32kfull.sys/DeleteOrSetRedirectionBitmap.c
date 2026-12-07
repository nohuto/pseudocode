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
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 24);
  if ( a3 || (*(_WORD *)(*(_QWORD *)(a1 + 40) + 42LL) & 0x2FFF) != 0x29D )
  {
    GreSetRedirection(a2, 0);
    GreMarkDeletableBitmap(a2);
    UserSessionState = W32GetUserSessionState(v6, v5);
    GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
    GreDereferenceObject(a2, 0);
    v10 = W32GetUserSessionState(v9, v8);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v10 + 44480) + 48LL));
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
