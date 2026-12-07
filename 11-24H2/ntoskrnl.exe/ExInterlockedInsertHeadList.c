/*
 * XREFs of ExInterlockedInsertHeadList
 * Callers:
 *     CcCanIWrite
 *     CcDeferWrite
 *     ViAllocateMapRegisterFile
 *     ViHookDmaAdapter
 *     ViScatterGatherCallback
 *     ViSpecialAllocateCommonBuffer
 * Callees:
 *     ExpAcquireSpinLockDisabled
 *     ExpReleaseSpinLockDisabled
 */

PLIST_ENTRY __stdcall ExInterlockedInsertHeadList(PLIST_ENTRY ListHead, PLIST_ENTRY ListEntry, PKSPIN_LOCK Lock)
{
  char v6; // al
  struct _LIST_ENTRY *Flink; // rbx

  v6 = ExpAcquireSpinLockDisabled((volatile signed __int32 *)Lock);
  Flink = ListHead->Flink;
  if ( ListHead->Flink->Blink != ListHead )
  {
    __fastfail(3u);
  }
  ListEntry->Flink = Flink;
  ListEntry->Blink = ListHead;
  Flink->Blink = ListEntry;
  ListHead->Flink = ListEntry;
  ExpReleaseSpinLockDisabled((volatile signed __int64 *)Lock, v6);
  if ( Flink == ListHead )
  {
    return 0LL;
  }
  return Flink;
}
