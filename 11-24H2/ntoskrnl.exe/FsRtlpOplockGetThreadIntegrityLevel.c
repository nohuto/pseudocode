/*
 * XREFs of FsRtlpOplockGetThreadIntegrityLevel
 * Callers:
 *     FsRtlpOplockTryPrepForAckTimeout
 *     FsRtlpOplockTryStartBreakAckTimeout
 * Callees:
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     PspLockThreadSecurityShared
 *     PspUnlockThreadSecurityShared
 *     PsReferencePrimaryTokenWithTag
 *     SeQueryInformationToken
 */

char __fastcall FsRtlpOplockGetThreadIntegrityLevel(__int64 a1, PVOID *a2)
{
  char v2; // si
  struct _KTHREAD *CurrentThread; // rbp
  void *v6; // rbx

  v2 = 0;
  if ( (*(_DWORD *)(a1 + 1440) & 8) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    PspLockThreadSecurityShared(a1, (__int64)CurrentThread);
    if ( (*(_DWORD *)(a1 + 1440) & 8) != 0 )
    {
      v6 = *(void **)(a1 + 1608);
      if ( !v6 )
      {
        v6 = (void *)(*(_QWORD *)(a1 + 1336) & 0xFFFFFFFFFFFFFFF8uLL);
      }
      ObfReferenceObjectWithTag(v6, 'tlfD');
    }
    else
    {
      v6 = 0LL;
    }
    PspUnlockThreadSecurityShared(a1, (__int64)CurrentThread);
    if ( v6 )
    {
      goto LABEL_15;
    }
  }
  v6 = (void *)PsReferencePrimaryTokenWithTag(*(_QWORD *)(a1 + 544), 0x746C6644u);
  if ( v6 )
  {
LABEL_15:
    if ( SeQueryInformationToken(v6, TokenIntegrityLevel, a2) < 0 || (v2 = 1, v6) )
    {
      ObfDereferenceObject(v6);
    }
  }
  return v2;
}
