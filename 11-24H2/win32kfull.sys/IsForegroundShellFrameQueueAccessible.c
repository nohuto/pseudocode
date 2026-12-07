/*
 * XREFs of ?IsForegroundShellFrameQueueAccessible@@YAHPEBUtagTHREADINFO@@@Z
 * Callers:
 *     ?IsGpqForegroundAccessibleExplicit@@YAHHPEAUtagTHREADINFO@@UtagUIPI_INFO@@H@Z
 *     ?ShouldCallLowLevelHookOwner@@YA_NPEAUtagTHREADINFO@@PEAUtagHOOK@@W4CallHookHints@@@Z
 *     ?xxxCallHook2Core@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall IsForegroundShellFrameQueueAccessible(const struct tagTHREADINFO *a1)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax

  v3 = 0;
  if ( !(unsigned int)IsImmersiveAppRestricted(*((_QWORD *)a1 + 58)) )
  {
    return 0LL;
  }
  v4 = *(_QWORD *)(W32GetUserSessionState(v2) + 20064);
  v6 = *((_QWORD *)a1 + 59);
  if ( v4 != v6 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(v6 + 500) & 0x2000000) == 0 )
  {
    return 0LL;
  }
  v7 = *(_QWORD *)(W32GetUserSessionState(v5) + 20064);
  if ( !*(_QWORD *)(v7 + 136) )
  {
    return 0LL;
  }
  v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v7) + 20064) + 136LL) + 16LL);
  if ( !v8 )
  {
    return 0LL;
  }
  LOBYTE(v3) = *(_QWORD *)(v8 + 464) == *((_QWORD *)a1 + 58);
  return v3;
}
