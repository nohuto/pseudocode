/*
 * XREFs of NtfsReleaseQuotaControl
 * Callers:
 *     NtfsCleanupIrpContext
 *     NtfsDeleteFcb
 *     NtfsReleaseAllResources
 *     NtfsReleaseQuotaControlIfOwned
 *     NtfsReleaseSharedResources
 *     NtfsUpdateAllInformation
 * Callees:
 *     NtfsDereferenceQuotaControlBlock
 */

void __fastcall NtfsReleaseQuotaControl(__int64 a1, PFAST_MUTEX *a2)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _ERESOURCE *v4; // rcx
  PFAST_MUTEX *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = *(_QWORD *)(a1 + 96);
  ExReleaseFastMutexUnsafe(a2[5]);
  v3 = *(_QWORD *)(v2 + 136);
  if ( *(_WORD *)v3 == 1794 )
  {
    v4 = (_ERESOURCE *)(*(_QWORD *)(v3 + 104) + 64LL);
  }
  else
  {
    v4 = *(_ERESOURCE **)(v3 + 8);
  }
  ExReleaseResourceLite(v4);
  NtfsDereferenceQuotaControlBlock(v2, (PVOID *)&v5, 0);
}
