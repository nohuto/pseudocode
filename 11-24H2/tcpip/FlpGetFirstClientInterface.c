/*
 * XREFs of FlpGetFirstClientInterface @ 0x1400D7D30
 * Callers:
 *     FlStatus @ 0x1400D7590 (FlStatus.c)
 *     FlPnpEvent @ 0x140119EAC (FlPnpEvent.c)
 *     FlPktMonRegisterProvider @ 0x14019A590 (FlPktMonRegisterProvider.c)
 *     FlpDisableVirtualInterfaceConfiguration @ 0x14019EDCC (FlpDisableVirtualInterfaceConfiguration.c)
 * Callees:
 *     FlpGetNextClientInterface @ 0x1400D7DAC (FlpGetNextClientInterface.c)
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
