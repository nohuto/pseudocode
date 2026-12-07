/*
 * XREFs of DestroyNotify
 * Callers:
 *     ?CleanEventMessage@@YAXPEAUtagQMSG@@@Z
 *     ?CreateAndPostTSFNotify@@YAXKPEAUtagWND@@JJPEAUtagTHREADINFO@@1K@Z
 *     FreeThreadsWinEvents
 *     xxxProcessNotifyWinEvent
 *     xxxProcessTSFEvent
 * Callees:
 *     <none>
 */

void __fastcall DestroyNotify(_QWORD *a1)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  _QWORD *v5; // rax
  void **v6; // rcx
  __int64 v7; // rax

  UserSessionState = W32GetUserSessionState(a1);
  if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(UserSessionState + 43520)) != 1 )
  {
    __int2c();
  }
  v4 = W32GetUserSessionState(v3);
  if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v4 + 43520)) != 1 )
  {
    __int2c();
  }
  v5 = (_QWORD *)*a1;
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v6 = (void **)a1[1], *v6 != a1) )
  {
    __fastfail(3u);
  }
  *v6 = v5;
  v5[1] = v6;
  a1[1] = a1;
  *a1 = a1;
  if ( !*((_DWORD *)a1 + 6) )
  {
    HMAssignmentUnlock((__int64)(a1 + 2));
  }
  v7 = W32GetUserSessionState(v6);
  if ( a1 == (_QWORD *)(v7 + 58112) )
  {
    *(_DWORD *)(v7 + 58184) = 0;
  }
  else
  {
    Win32FreePool(a1);
  }
}
