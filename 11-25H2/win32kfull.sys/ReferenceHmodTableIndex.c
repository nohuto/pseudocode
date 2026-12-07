/*
 * XREFs of ReferenceHmodTableIndex
 * Callers:
 *     ?zzzSetWindowsHookEx@@YAPEAUHHOOK__@@PEAXPEBGPEAUtagTHREADINFO@@HP6A_JXZW4tagHookFlags@@PEAH@Z
 *     _RegisterDManipHook
 *     _RegisterUserApiHook
 *     _SetWinEventHook
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_CLIENTLIB@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     __security_check_cookie
 *     GetHmodTableIndexLocked
 */

__int64 __fastcall ReferenceHmodTableIndex(__int64 a1)
{
  __int64 v2; // rdx
  int HmodTableIndexLocked; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 UserSessionState; // rax
  _BYTE v9[48]; // [rsp+20h] [rbp-48h] BYREF

  DomainShared<>::DomainExclusive<DLT_CLIENTLIB>::ObjectLock<>::ObjectLock<>((__int64)v9);
  HmodTableIndexLocked = GetHmodTableIndexLocked(a1, v2);
  v6 = HmodTableIndexLocked;
  if ( HmodTableIndexLocked >= 0 )
  {
    UserSessionState = W32GetUserSessionState(v5, v4);
    ++*(_DWORD *)(UserSessionState + 4 * v6 + 42788);
  }
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v9);
  return (unsigned int)v6;
}
