/*
 * XREFs of ?zzzSetSystemCursor@@YA_NPEAUtagCURSOR@@K@Z
 * Callers:
 *     NtUserSetSystemCursor
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzInternalSetSystemCursor@@YAXPEAUtagCURSOR@@IPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 *     CheckWinstaAttributeAccess
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall zzzSetSystemCursor(struct tagCURSOR *a1, __int64 a2)
{
  __int16 v2; // bp
  unsigned int v3; // esi
  __int64 v4; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v9; // rdi
  __int64 v10; // rbx
  struct tagTHREADINFO *v11; // rax
  __int64 v12; // rdx
  ULONG_PTR BugCheckParameter3[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = a2;
  v3 = 0;
  v4 = 0LL;
  do
  {
    if ( *(_WORD *)(W32GetUserSessionState(a1, a2) + v4 + 23056) == v2 )
    {
      goto LABEL_5;
    }
    ++v3;
    v4 += 552LL;
  }
  while ( v3 < 0x13 );
  if ( v3 == 19 )
  {
    return 0;
  }
LABEL_5:
  if ( !(unsigned int)CheckWinstaAttributeAccess(16LL) )
  {
    return 0;
  }
  if ( (*((_DWORD *)a1 + 20) & 0x40) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1886);
    return 0;
  }
  v9 = *((_QWORD *)a1 + 6);
  v10 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 552LL * v3 + 23064);
  v11 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v11, v10, (__int64 *)BugCheckParameter3);
  zzzInternalSetSystemCursor(v9, v3, 0LL, 3);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v12);
  return 1;
}
