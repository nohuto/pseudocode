/*
 * XREFs of HMRemoveHandleForObjectWorker
 * Callers:
 *     ?HMDestroyUnlockedObjectWorkerAtomic@@YAXPEAU_HANDLEENTRY@@@Z
 *     HMRemoveHandleForObject
 * Callees:
 *     GreDeleteFastMutex
 *     HMCleanupObjectSecurity
 */

__int64 __fastcall HMRemoveHandleForObjectWorker(__int64 a1)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rsi
  __int64 v4; // rdi
  __int16 v5; // ax
  __int64 v6; // r8
  __int64 v7; // rbx

  UserSessionState = W32GetUserSessionState();
  v3 = *(_QWORD *)(UserSessionState + 21016) + 40LL * (unsigned int)((a1 - *(_QWORD *)(UserSessionState + 21072)) >> 5);
  v4 = W32GetUserSessionState();
  --*(_DWORD *)(v4 + 21004);
  if ( *(_QWORD *)(v3 + 24) )
  {
    HMCleanupObjectSecurity(v3, *(_BYTE *)(a1 + 24));
    GreDeleteFastMutex(*(char **)(v3 + 24));
  }
  v5 = (*(_WORD *)(a1 + 26) + 1) & 0x7FFF;
  if ( v5 == 0x7FFF )
  {
    v5 = 1;
  }
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_OWORD *)v3 = 0LL;
  *(_OWORD *)(v3 + 16) = 0LL;
  *(_QWORD *)(v3 + 32) = 0LL;
  *(_WORD *)(a1 + 26) = v5;
  v6 = *(_QWORD *)(v4 + 21016);
  v7 = (a1 - *(_QWORD *)(v4 + 21072)) >> 5;
  if ( (v7 & 1) != 0 )
  {
    *(_QWORD *)(v6 + 40 * v7) = *(_QWORD *)(v4 + 20888);
    *(_QWORD *)(v4 + 20888) = v7;
  }
  else
  {
    *(_QWORD *)(v6 + 40 * v7) = *(_QWORD *)(v4 + 20880);
    *(_QWORD *)(v4 + 20880) = v7;
  }
  return 1LL;
}
