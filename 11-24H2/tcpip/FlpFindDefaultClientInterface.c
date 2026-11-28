/*
 * XREFs of FlpFindDefaultClientInterface @ 0x14019B510
 * Callers:
 *     FlEnumerateAllVirtualInterfaces @ 0x14019C520 (FlEnumerateAllVirtualInterfaces.c)
 *     FlGetAllVirtualInterfaceParameters @ 0x14019C8C0 (FlGetAllVirtualInterfaceParameters.c)
 *     FlpSetVirtualInterfaceHelper @ 0x14019F140 (FlpSetVirtualInterfaceHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpFindDefaultClientInterface(__int64 a1)
{
  struct _NDIS_RW_LOCK_EX *v2; // rcx
  __int64 v3; // rbx
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  v2 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 40);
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
