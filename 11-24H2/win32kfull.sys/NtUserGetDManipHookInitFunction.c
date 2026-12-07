/*
 * XREFs of NtUserGetDManipHookInitFunction
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     SetLastNtError
 */

__int64 __fastcall NtUserGetDManipHookInitFunction(volatile void *a1, volatile void *a2)
{
  __int64 v2; // rcx
  __int64 UserSessionState; // rax
  unsigned int v4; // r10d
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v10, 1LL);
  ProbeForWrite(a1, 0x208uLL, 2u);
  ProbeForWrite(a2, 0x208uLL, 2u);
  UserSessionState = W32GetUserSessionState(v2);
  RtlStringCchCopyW((char *)a1, 260LL, (char *)(UserSessionState + 52780));
  RtlStringCchCopyW((char *)a2, v4, (char *)L"InitializeDManipHook");
  UserSessionSwitchLeaveCrit(v6, v5);
  return 1LL;
}
