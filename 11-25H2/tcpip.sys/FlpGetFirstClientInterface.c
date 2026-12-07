/*
 * XREFs of FlpGetFirstClientInterface
 * Callers:
 *     FlpDisableVirtualInterfaceConfiguration
 *     FlPktMonRegisterProvider
 *     FlPnpEvent
 *     FlStatus
 * Callees:
 *     FlpGetNextClientInterface
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall FlpGetFirstClientInterface(__int64 a1, _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *a2)
{
  _NDIS_RW_LOCK_EX *v4; // rcx
  _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  v4 = *(_NDIS_RW_LOCK_EX **)(a1 + 40);
  LockState.Flags = 0;
  NdisAcquireRWLockWrite(v4, &LockState, 0);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 208), a2);
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
  return FlpGetNextClientInterface(a1, a2);
}
