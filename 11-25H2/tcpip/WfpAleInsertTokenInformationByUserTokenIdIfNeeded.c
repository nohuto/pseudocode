/*
 * XREFs of WfpAleInsertTokenInformationByUserTokenIdIfNeeded @ 0x140140718
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400E1D78 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleGetMyUserLuid @ 0x14016910C (WfpAleGetMyUserLuid.c)
 *     WfpAleProcessTokenReference @ 0x14016BDE4 (WfpAleProcessTokenReference.c)
 * Callees:
 *     WfpHashtableInsert @ 0x1400174C0 (WfpHashtableInsert.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C6B0 (WfpAcquireFastWriteLock.c)
 *     WfpAlepLookupTokenInformationByUserTokenId @ 0x1400CB058 (WfpAlepLookupTokenInformationByUserTokenId.c)
 *     WfpUpdateHash @ 0x1400E3CC0 (WfpUpdateHash.c)
 */

__int64 __fastcall WfpAleInsertTokenInformationByUserTokenIdIfNeeded(__int64 a1)
{
  __int64 v1; // rbx
  unsigned __int8 v4[16]; // [rsp+20h] [rbp-10h] BYREF
  struct _LOCK_STATE_EX v5; // [rsp+50h] [rbp+20h] BYREF
  ULONG_PTR v6; // [rsp+58h] [rbp+28h] BYREF
  ULONG_PTR *v7; // [rsp+60h] [rbp+30h] BYREF

  v1 = 0LL;
  v6 = 0LL;
  *(_WORD *)&v5.OldIrql = 0;
  v5.Flags = 0;
  if ( (*(_DWORD *)(a1 + 28) & 8) == 0 )
  {
    *(_QWORD *)v4 = *(_QWORD *)(a1 + 20);
    WfpUpdateHash(v4, 8u, &v6);
    v6 = (v6 << gAleNumHashEntryBits) | 7;
    *(_QWORD *)(a1 + 120) = v6;
    WfpAcquireFastWriteLock(&gAleHashtableLock, &v5);
    v1 = WfpAlepLookupTokenInformationByUserTokenId((_DWORD *)(a1 + 20), &v6, &v7);
    if ( (_DWORD)v1 == -1073741275 )
    {
      v1 = WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 104));
      if ( !v1 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 28), 8u);
    }
    WfpReleaseFastWriteLock(&gAleHashtableLock, &v5);
    if ( v1 )
      WfpReportError(v1, (int)"WfpAleInsertTokenInformationByUserTokenIdIfNeeded");
  }
  return v1;
}
