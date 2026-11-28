/*
 * XREFs of FlpGetFirstClientInterface @ 0x1400D4C50
 * Callers:
 *     FlStatus @ 0x1400D44B0 (FlStatus.c)
 *     FlPnpEvent @ 0x14011A14C (FlPnpEvent.c)
 *     FlPktMonRegisterProvider @ 0x14019A3E0 (FlPktMonRegisterProvider.c)
 *     FlpDisableVirtualInterfaceConfiguration @ 0x14019EC1C (FlpDisableVirtualInterfaceConfiguration.c)
 * Callees:
 *     FlpGetNextClientInterface @ 0x1400D4CCC (FlpGetNextClientInterface.c)
 */

__int64 __fastcall FlpGetFirstClientInterface(__int64 a1, _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *a2)
{
  struct _NDIS_RW_LOCK_EX *v4; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  v4 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 40);
  LockState.Flags = 0;
  NdisAcquireRWLockWrite(v4, &LockState, 0);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 208), a2);
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
  return FlpGetNextClientInterface(a1, a2);
}
