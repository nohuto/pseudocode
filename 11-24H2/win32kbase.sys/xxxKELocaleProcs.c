/*
 * XREFs of xxxKELocaleProcs
 * Callers:
 *     xxxProcessKeyEvent
 * Callees:
 *     ?DropInput@Keyboard@InputTraceLogging@@SAXW4DropReason@12@@Z
 *     ?xxxAltGr@@YAXPEAUtagKE@@@Z
 *     ?xxxShiftLock@@YAHPEAUtagKE@@@Z
 */

char __fastcall xxxKELocaleProcs(struct tagKE *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8

  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 15080);
  if ( (*(_DWORD *)(v4 + 80) & 1) != 0 || *(_DWORD *)(W32GetUserSessionState(v5, v4, v6) + 15272) )
  {
    xxxAltGr(a1, v4, v6);
  }
  v9 = *(unsigned int *)(W32GetUserSessionState(v7, v4, v6) + 15200);
  if ( (v9 & 2) == 0 && (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v9, v8, v10) + 15080) + 80LL) & 2) == 0
    || (unsigned int)xxxShiftLock(a1, v8, v10) )
  {
    return 1;
  }
  InputTraceLogging::Keyboard::DropInput(13);
  return 0;
}
