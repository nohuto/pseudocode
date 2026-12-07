/*
 * XREFs of NtUserRemoteRedrawRectangle
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     RemoteRedrawRectangle
 */

__int64 __fastcall NtUserRemoteRedrawRectangle(unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int v17; // ebx
  __int128 v19; // [rsp+20h] [rbp-48h] BYREF

  v19 = 0LL;
  EnterCrit(0LL, 0LL);
  v10 = *(_QWORD *)(W32GetUserGdiSessionState(v9, v8) + 40);
  if ( PsGetCurrentProcess(v12, v11, v13, v14) == v10 )
  {
    *(_QWORD *)&v19 = __PAIR64__(a2, a1);
    *((_QWORD *)&v19 + 1) = __PAIR64__(a4, a3);
    RemoteRedrawRectangle((__int64)&v19);
    v17 = 0;
  }
  else
  {
    v17 = -1073741790;
  }
  UserSessionSwitchLeaveCrit(v16, v15);
  return v17;
}
