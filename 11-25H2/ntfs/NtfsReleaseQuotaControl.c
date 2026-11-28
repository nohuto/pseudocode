/*
 * XREFs of NtfsReleaseQuotaControl @ 0x140261F30
 * Callers:
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseSharedResources @ 0x140012370 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseAllResources @ 0x140013050 (NtfsReleaseAllResources.c)
 *     NtfsDeleteFcb @ 0x14015BAA0 (NtfsDeleteFcb.c)
 *     NtfsUpdateAllInformation @ 0x1401A44DC (NtfsUpdateAllInformation.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x140254020 (NtfsReleaseQuotaControlIfOwned.c)
 * Callees:
 *     NtfsDereferenceQuotaControlBlock @ 0x140261F98 (NtfsDereferenceQuotaControlBlock.c)
 */

__int64 __fastcall NtfsReleaseQuotaControl(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  struct _ERESOURCE *v4; // rcx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v2 = *(_QWORD *)(a1 + 96);
  ExReleaseFastMutexUnsafe(*(PFAST_MUTEX *)(a2 + 40));
  v3 = *(_QWORD *)(v2 + 136);
  if ( *(_WORD *)v3 == 1794 )
    v4 = (struct _ERESOURCE *)(*(_QWORD *)(v3 + 104) + 64LL);
  else
    v4 = *(struct _ERESOURCE **)(v3 + 8);
  ExReleaseResourceLite(v4);
  return NtfsDereferenceQuotaControlBlock(v2, &v6, 0LL);
}
