/*
 * XREFs of EtwpApcPoolDpc
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwpQueueApc
 *     ExReleaseRundownProtectionCacheAwareEx
 */

void __fastcall EtwpApcPoolDpc(__int64 a1, __int64 a2, volatile signed __int32 *a3)
{
  unsigned int *v3; // rdi

  v3 = *(unsigned int **)a3;
  if ( (int)EtwpQueueApc(
              a3,
              *((struct _KTHREAD **)a3 + 11),
              2u,
              *((_QWORD *)a3 + 9),
              *((_SLIST_ENTRY **)a3 + 10),
              *((_QWORD *)a3 + 6),
              *((_QWORD *)a3 + 7),
              *((_QWORD *)a3 + 8)) < 0 )
  {
    guard_dispatch_icall_no_overrides(a3);
  }
  ExReleaseRundownProtectionCacheAwareEx(
    *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*((_QWORD *)v3 + 170) + 704LL) + 8LL * *v3),
    1u);
  _interlockedbittestandreset(a3 + 40, 1u);
}
