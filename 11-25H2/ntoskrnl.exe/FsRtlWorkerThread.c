/*
 * XREFs of FsRtlWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeBugCheckEx
 *     KeRemoveQueueEx
 *     KeSetPriorityThread
 */

void __fastcall __noreturn FsRtlWorkerThread(PVOID StartContext)
{
  __int64 v1; // rdi
  _KQUEUE *v2; // rdi
  PLIST_ENTRY v3; // rbx
  PLIST_ENTRY EntryArray; // [rsp+40h] [rbp+8h] BYREF

  v1 = (unsigned int)StartContext;
  KeSetPriorityThread(KeGetCurrentThread(), (_DWORD)StartContext + 16);
  v2 = (_KQUEUE *)((char *)&FsRtlWorkerQueues + 64 * v1);
  do
  {
    EntryArray = 0LL;
    KeRemoveQueueEx(v2, 0, 0, 0LL, &EntryArray, 1u);
    v3 = EntryArray;
    guard_dispatch_icall_no_overrides((__int64)EntryArray[1].Blink);
  }
  while ( !KeGetCurrentIrql() );
  KeBugCheckEx(
    0xC8u,
    ((unsigned __int64)KeGetCurrentIrql() << 16) | 2,
    (ULONG_PTR)v3[1].Flink,
    (ULONG_PTR)v3[1].Blink,
    (ULONG_PTR)v3);
}
