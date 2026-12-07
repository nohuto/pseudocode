/*
 * XREFs of GetNextFrameId
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ApiSetResetLastSeenFrameId
 */

__int64 __fastcall GetNextFrameId(__int64 a1, __int64 a2, __int64 a3)
{
  int *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // r8
  unsigned int v6; // edi
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  PERESOURCE *v13[9]; // [rsp+20h] [rbp-48h] BYREF

  v3 = *(int **)(W32GetUserSessionState(a1, a2, a3) + 17776);
  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded(
    (CInpLockGuardExclusiveIfNeeded *)v13,
    (PERESOURCE *)v3 + 1,
    0LL);
  v6 = *v3;
  v7 = (unsigned int)(*v3 + 1);
  *v3 = v7;
  if ( v6 == -1 )
  {
    *v3 = 1;
    UserSessionState = W32GetUserSessionState(v7, v4, v5);
    ApiSetResetLastSeenFrameId(*(_QWORD *)(UserSessionState + 20328), v10, v11, v12);
  }
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v13);
  return v6;
}
