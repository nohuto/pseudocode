/*
 * XREFs of xxxKELocaleProcs
 * Callers:
 *     xxxProcessKeyEvent
 * Callees:
 *     ?DropInput@Keyboard@InputTraceLogging@@SAXW4DropReason@12@@Z
 *     ?xxxAltGr@@YAXPEAUtagKE@@@Z
 *     ?xxxShiftLock@@YAHPEAUtagKE@@@Z
 */

char __fastcall xxxKELocaleProcs(struct tagKE *a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx

  v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 15080);
  if ( (*(_DWORD *)(v3 + 80) & 1) != 0 || *(_DWORD *)(W32GetUserSessionState(v4, v3) + 15272) )
  {
    xxxAltGr(a1, v3);
  }
  v7 = *(unsigned int *)(W32GetUserSessionState(v5, v3) + 15200);
  if ( (v7 & 2) == 0 && (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v7, v6) + 15080) + 80LL) & 2) == 0
    || (unsigned int)xxxShiftLock(a1) )
  {
    return 1;
  }
  InputTraceLogging::Keyboard::DropInput(13);
  return 0;
}
