/*
 * XREFs of TxfPurgeTxfQuotaReferences @ 0x140105A70
 * Callers:
 *     NtfsClearAndVerifyQuotaIndex @ 0x1400E8DA0 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1400E950C (NtfsDeleteQuotaIndices.c)
 * Callees:
 *     NtfsDereferenceQuotaControlBlock @ 0x140262078 (NtfsDereferenceQuotaControlBlock.c)
 */

void __fastcall TxfPurgeTxfQuotaReferences(__int64 a1)
{
  struct _FAST_MUTEX *v1; // rdi
  BOOLEAN i; // dl
  __int64 v4; // rdx
  _QWORD *v5; // rax
  __int64 v6; // r8

  v1 = (struct _FAST_MUTEX *)(a1 + 6312);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6312));
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 4624));
  for ( i = 1; ; i = 0 )
  {
    v5 = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(a1 + 4520), i);
    if ( !v5 )
      break;
    v4 = v5[6];
    if ( v4 )
    {
      v5[6] = 0LL;
      LOBYTE(v6) = 1;
      NtfsDereferenceQuotaControlBlock(a1, v4 + 8, v6);
    }
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 4624));
  ExReleaseFastMutexUnsafe(v1);
}
