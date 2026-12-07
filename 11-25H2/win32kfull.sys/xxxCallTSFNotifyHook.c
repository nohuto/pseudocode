/*
 * XREFs of ?xxxCallTSFNotifyHook@@YAXPEAUtagNOTIFY@@@Z
 * Callers:
 *     xxxProcessTSFEvent
 *     xxxWindowEvent
 * Callees:
 *     ??0?$UnlockObjectLock@$$V@?$UnlockDomainExclusive@VDLT_WINEVENT@@@?$UnlockDomainShared@$$V@@QEAA@XZ
 *     ??1?$UnlockObjectLock@$$V@?$UnlockDomainExclusive@VDLT_CLIENTLIB@@@?$UnlockDomainShared@$$V@@QEAA@XZ
 *     __security_check_cookie
 *     fnHkINLPNOTIFYSTRUCT
 */

void __fastcall xxxCallTSFNotifyHook(struct tagNOTIFY *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // r9
  int v7; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v8[48]; // [rsp+38h] [rbp-40h] BYREF

  v7 = 0;
  UnlockDomainShared<>::UnlockDomainExclusive<DLT_WINEVENT>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v8);
  UserSessionState = W32GetUserSessionState(v3, v2);
  fnHkINLPNOTIFYSTRUCT(
    *((_DWORD *)a1 + 7),
    v5,
    (__int64)a1,
    v6,
    *(_QWORD *)(*(_QWORD *)(UserSessionState + 21056) + 856LL),
    &v7);
  UnlockDomainShared<>::UnlockDomainExclusive<DLT_CLIENTLIB>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v8);
}
