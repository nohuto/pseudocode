/*
 * XREFs of FlpDeleteInterface
 * Callers:
 *     FlIfDeleteVirtualInterfaceHelper
 *     FlpDisableVirtualInterfaceConfiguration
 *     FlUnbindAdapter
 * Callees:
 *     _guard_dispatch_icall
 *     FlpCleanupFlsServiceChain
 *     FlpDeleteInterfaceComplete
 *     McTemplateK0qqqq_EtwWriteTransfer
 */

void __fastcall FlpDeleteInterface(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY *v3; // rsi
  __int64 (__fastcall *v4)(); // [rsp+40h] [rbp-10h] BYREF
  ULONG_PTR Signature; // [rsp+48h] [rbp-8h]
  _LOCK_STATE_EX LockState; // [rsp+60h] [rbp+10h] BYREF

  Flink = Entry[3].Linkage.Flink;
  v3 = Flink[2].Flink;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( (unk_1402338A2 & 4) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_BIND_PROGRESS,
      &MICROSOFT_TCPIP_PROVIDER,
      (int)Flink[68].Blink,
      WORD2(Flink[2].Flink[5].Blink),
      6,
      0);
  }
  FlpCleanupFlsServiceChain((__int64)Entry, Entry[11].Linkage.Flink);
  FlpCleanupFlsServiceChain((__int64)Entry, (_QWORD **)Entry[10].Signature);
  NdisAcquireRWLockWrite((PNDIS_RW_LOCK_EX)Flink[2].Blink, &LockState, 0);
  LOBYTE(Entry[2].Signature) |= 1u;
  NdisReleaseRWLock((PNDIS_RW_LOCK_EX)Flink[2].Blink, &LockState);
  ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)Entry[2].Linkage.Blink);
  NdisAcquireRWLockWrite((PNDIS_RW_LOCK_EX)Flink[2].Blink, &LockState, 0);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&Flink[13], Entry, 0LL);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&Flink[15].Blink, Entry + 1, 0LL);
  NdisReleaseRWLock((PNDIS_RW_LOCK_EX)Flink[2].Blink, &LockState);
  v4 = RawNlClientAddInterface;
  Signature = (ULONG_PTR)Entry[6].Linkage.Flink;
  ((void (__fastcall *)(__int64 (__fastcall **)()))v3[13].Blink->Blink[2].Blink)(&v4);
  v4 = FlDeleteInterfaceComplete;
  Signature = Entry[5].Signature;
  if ( ((unsigned int (__fastcall *)(__int64 (__fastcall **)()))v3[13].Blink->Blink[1].Flink)(&v4) != 259 )
  {
    FlpDeleteInterfaceComplete((__int64)Entry);
  }
}
