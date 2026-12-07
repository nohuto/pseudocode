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
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rax

  v2 = 0;
  if ( !(unsigned int)IsImmersiveAppRestricted(*((_QWORD *)a1 + 58)) )
  {
    return 0LL;
  }
  v3 = *(_QWORD *)(W32GetUserSessionState() + 20064);
  v4 = *((_QWORD *)a1 + 59);
  if ( v3 != v4 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(v4 + 500) & 0x2000000) == 0 )
  {
    return 0LL;
  }
  if ( !*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState() + 20064) + 136LL) )
  {
    return 0LL;
  }
  v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState() + 20064) + 136LL) + 16LL);
  if ( !v5 )
  {
    return 0LL;
  }
  LOBYTE(v2) = *(_QWORD *)(v5 + 464) == *((_QWORD *)a1 + 58);
  return v2;
}
