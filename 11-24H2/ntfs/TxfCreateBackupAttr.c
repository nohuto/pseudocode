/*
 * XREFs of TxfCreateBackupAttr @ 0x1401037E4
 * Callers:
 *     TxfOverwriteAttribute @ 0x14029004C (TxfOverwriteAttribute.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x140013984 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsConditionallyFixupQuota @ 0x14002B600 (NtfsConditionallyFixupQuota.c)
 *     TxfCurrentWritableVersion @ 0x140034980 (TxfCurrentWritableVersion.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     TxfAttachBackupAttributeToTxfVscb @ 0x140053920 (TxfAttachBackupAttributeToTxfVscb.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     TxfDereferenceTxfVscb @ 0x14016E818 (TxfDereferenceTxfVscb.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 *     TxfMoveAttrInternal @ 0x140184F9C (TxfMoveAttrInternal.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D720 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1401DC740 (TxfWriteMoveAttrLogRecord.c)
 *     NtfsAcquireQuotaControl @ 0x1402074D0 (NtfsAcquireQuotaControl.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x140254100 (NtfsReleaseQuotaControlIfOwned.c)
 *     NtfsFlushFcb @ 0x140278008 (NtfsFlushFcb.c)
 *     TxfPrepareToMoveAttribute @ 0x1402A25D0 (TxfPrepareToMoveAttribute.c)
 */

char __fastcall TxfCreateBackupAttr(__int64 a1, int a2, __int64 a3, __int64 *a4, __int64 a5, int a6, int a7)
{
  PFILE_OBJECT v10; // rdi
  char v11; // r12
  void *v12; // r14
  __int64 v13; // rcx
  __int64 Scb; // rdi
  __int64 v15; // r14
  __int64 v16; // rcx
  int v17; // r9d
  __int64 v18; // rdx
  __int64 v19; // rax
  int v21; // [rsp+20h] [rbp-B8h]
  int v22; // [rsp+20h] [rbp-B8h]
  PFILE_OBJECT FileObject; // [rsp+70h] [rbp-68h] BYREF
  __int64 v24; // [rsp+78h] [rbp-60h] BYREF
  void *v25; // [rsp+80h] [rbp-58h]
  _WORD *v26; // [rsp+88h] [rbp-50h]
  __int64 v27; // [rsp+90h] [rbp-48h]
  __int64 v28; // [rsp+98h] [rbp-40h]
  __int128 v29; // [rsp+A0h] [rbp-38h] BYREF

  v10 = 0LL;
  FileObject = 0LL;
  v11 = 0;
  v12 = 0LL;
  v25 = 0LL;
  v29 = 0LL;
  v13 = *a4;
  *((_QWORD *)&v29 + 1) = *a4 + *(unsigned __int16 *)(*a4 + 10);
  LOWORD(v29) = 2 * *(unsigned __int8 *)(v13 + 9);
  WORD1(v29) = v29;
  if ( *(_DWORD *)v13 == 128 )
  {
    Scb = NtfsCreateScb(a1, a3, 128, (unsigned int)&v29, a6 == 0, 0LL, 0LL);
    v27 = Scb;
    v11 = 1;
    v15 = TxfCurrentWritableVersion(*(_QWORD *)(Scb + 528), 0, 1);
    v25 = (void *)v15;
    NtfsCleanupAttributeContext(v16, a4);
    NtfsFlushFcb(a1, a3, 0LL);
    memset(a4, 0, 0x58uLL);
    v26 = (_WORD *)(Scb + 264);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(Scb + 184),
                             (PCUNICODE_STRING)(Scb + 264),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)a4)
      && (*(_DWORD *)(Scb + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2644142, v17, *(_QWORD *)(Scb + 184) + 8LL, *(_QWORD *)(Scb + 184), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002858AELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2858AEu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(Scb + 184) + 8, *(_QWORD *)(Scb + 184), 2644142LL);
    }
    TxfPrepareToMoveAttribute(a1, a3, a5, a4, a7);
    v28 = *a4;
    *((_QWORD *)&v29 + 1) = v28 + *(unsigned __int16 *)(v28 + 10);
    v24 = TxfWriteMoveAttrLogRecord(a1, a2, a3, (int)a5 + 312, v28, 0LL);
    if ( a6 )
      NtfsAcquireQuotaControl(a1);
    TxfMoveAttrInternal(a1, a4, a7, (__int64)&FileObject);
    if ( a6 )
    {
      NtfsConditionallyFixupQuota(a1, a5);
      NtfsConditionallyFixupQuota(a1, a3);
    }
    TxfUpdateTxfDataAttributeMembers(
      a1,
      a5,
      v21,
      0,
      ((*(_DWORD *)(a5 + 4) >> 20) & 1) == 0,
      (__int64)&v24,
      (__int64)&v24,
      0LL,
      0LL,
      0LL,
      0LL);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      a3,
      v22,
      0,
      ((*(_DWORD *)(a3 + 4) >> 20) & 1) == 0,
      (__int64)&v24,
      (__int64)&v24,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL));
    if ( a6 )
      NtfsReleaseQuotaControlIfOwned(a1);
    if ( !*(_QWORD *)(v15 + 112) )
    {
      TxfAttachBackupAttributeToTxfVscb(v15, (__int64)FileObject);
      FileObject = 0LL;
    }
    _InterlockedOr((volatile signed __int32 *)(v15 + 8), 4u);
    if ( !*v26 )
    {
      v18 = v27;
      if ( *(__int16 *)(v27 + 460) < 0 )
        *(_DWORD *)(*(_QWORD *)(a3 + 328) + 4LL) |= 0x20u;
      if ( *(_BYTE *)(v18 + 460) )
        *(_DWORD *)(*(_QWORD *)(a3 + 328) + 4LL) |= 0x10u;
      if ( (*(_WORD *)(v18 + 460) & 0x4000) != 0 )
        *(_DWORD *)(*(_QWORD *)(a3 + 328) + 4LL) |= 0x40u;
    }
    v10 = FileObject;
    v12 = v25;
  }
  if ( v10 )
  {
    if ( *((_QWORD *)v10 + 6) )
      CcUninitializeCacheMap(v10, 0LL, 0LL);
    v19 = *((_QWORD *)v10 + 3);
    if ( v19 && (*(_DWORD *)(v19 + 200) & 0x4000) == 0 )
    {
      *((_DWORD *)v10 + 22) = 0;
      *((_QWORD *)v10 + 12) = 0LL;
    }
    ObfDereferenceObject(v10);
  }
  if ( v12 )
    TxfDereferenceTxfVscb(v12);
  return v11;
}
