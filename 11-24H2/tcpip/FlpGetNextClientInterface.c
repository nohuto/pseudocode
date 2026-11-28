/*
 * XREFs of FlpGetNextClientInterface @ 0x1400D7DAC
 * Callers:
 *     FlStatus @ 0x1400D7590 (FlStatus.c)
 *     FlpGetFirstClientInterface @ 0x1400D7D30 (FlpGetFirstClientInterface.c)
 *     FlPnpEvent @ 0x140119EAC (FlPnpEvent.c)
 *     FlPktMonRegisterProvider @ 0x14019A590 (FlPktMonRegisterProvider.c)
 *     FlpDisableVirtualInterfaceConfiguration @ 0x14019EDCC (FlpDisableVirtualInterfaceConfiguration.c)
 * Callees:
 *     <none>
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall FlpGetNextClientInterface(__int64 a1, _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *a2)
{
  _RTL_DYNAMIC_HASH_TABLE *v2; // rbp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rbx
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 208);
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState, 0);
  v5 = RtlEnumerateEntryHashTable(v2, a2);
  v6 = v5;
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)&v5[2]);
  else
    RtlEndEnumerationHashTable(v2, a2);
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
  return v6;
}
