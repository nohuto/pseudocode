/*
 * XREFs of GetHmodTableIndex_OLD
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

__int64 __fastcall GetHmodTableIndex_OLD(__int64 a1)
{
  __int64 v2; // rdx
  _BYTE v4[48]; // [rsp+20h] [rbp-48h] BYREF

  DomainShared<>::DomainExclusive<DLT_CLIENTLIB>::ObjectLock<>::ObjectLock<>((__int64)v4);
  LODWORD(a1) = GetHmodTableIndexLocked(a1, v2);
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v4);
  return (unsigned int)a1;
}
