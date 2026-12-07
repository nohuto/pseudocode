/*
 * XREFs of FlpFindDefaultClientInterface
 * Callers:
 *     FlEnumerateAllVirtualInterfaces
 *     FlGetAllVirtualInterfaceParameters
 *     FlpSetVirtualInterfaceHelper
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpFindDefaultClientInterface(__int64 a1)
{
  _NDIS_RW_LOCK_EX *v2; // rcx
  __int64 v3; // rbx
  _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  v2 = *(_NDIS_RW_LOCK_EX **)(a1 + 40);
  LockState.Flags = 0;
  v3 = 0LL;
  NdisAcquireRWLockRead(v2, &LockState, 0);
  if ( (*(_DWORD *)(a1 + 196) & 8) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 288);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 48));
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
  return v3;
}
