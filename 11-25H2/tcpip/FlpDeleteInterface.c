/*
 * XREFs of FlpDeleteInterface @ 0x1400FC0D8
 * Callers:
 *     FlUnbindAdapter @ 0x14019A830 (FlUnbindAdapter.c)
 *     FlIfDeleteVirtualInterfaceHelper @ 0x14019D45C (FlIfDeleteVirtualInterfaceHelper.c)
 *     FlpDisableVirtualInterfaceConfiguration @ 0x14019EC1C (FlpDisableVirtualInterfaceConfiguration.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E5D0 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpCleanupFlsServiceChain @ 0x1400FC294 (FlpCleanupFlsServiceChain.c)
 *     FlpDeleteInterfaceComplete @ 0x140125218 (FlpDeleteInterfaceComplete.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FlpDeleteInterface(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY *v3; // rsi
  __int64 result; // rax
  __int64 (__fastcall *v5)(); // [rsp+40h] [rbp-10h] BYREF
  ULONG_PTR Signature; // [rsp+48h] [rbp-8h]
  struct _LOCK_STATE_EX LockState; // [rsp+60h] [rbp+10h] BYREF

  Flink = Entry[3].Linkage.Flink;
  v3 = Flink[2].Flink;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( (byte_1402338A2 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_FRAMING_BIND_PROGRESS,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      (int)Flink[68].Blink,
      WORD2(Flink[2].Flink[5].Blink),
      6,
      0);
  FlpCleanupFlsServiceChain(Entry, Entry[11].Linkage.Flink);
  FlpCleanupFlsServiceChain(Entry, Entry[10].Signature);
  NdisAcquireRWLockWrite((PNDIS_RW_LOCK_EX)Flink[2].Blink, &LockState, 0);
  LOBYTE(Entry[2].Signature) |= 1u;
  NdisReleaseRWLock((PNDIS_RW_LOCK_EX)Flink[2].Blink, &LockState);
  ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)Entry[2].Linkage.Blink);
  NdisAcquireRWLockWrite((PNDIS_RW_LOCK_EX)Flink[2].Blink, &LockState, 0);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&Flink[13], Entry, 0LL);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&Flink[15].Blink, Entry + 1, 0LL);
  NdisReleaseRWLock((PNDIS_RW_LOCK_EX)Flink[2].Blink, &LockState);
  v5 = RawNlClientAddInterface;
  Signature = (ULONG_PTR)Entry[6].Linkage.Flink;
  ((void (__fastcall *)(__int64 (__fastcall **)()))v3[13].Blink->Blink[2].Blink)(&v5);
  v5 = FlDeleteInterfaceComplete;
  Signature = Entry[5].Signature;
  result = ((__int64 (__fastcall *)(__int64 (__fastcall **)()))v3[13].Blink->Blink[1].Flink)(&v5);
  if ( (_DWORD)result != 259 )
    return FlpDeleteInterfaceComplete(Entry);
  return result;
}
