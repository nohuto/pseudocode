/*
 * XREFs of TxfOverwriteAttribute @ 0x14028FF6C
 * Callers:
 *     NtfsSetEndOfFileInfo @ 0x140196F54 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x140198A48 (NtfsSetAllocationInfo.c)
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 *     NtfsRemoveDataAttributes @ 0x140253800 (NtfsRemoveDataAttributes.c)
 *     NtfsOverwriteAttr @ 0x1402A9F98 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsFreeSnapshotsForFcb @ 0x14001F690 (NtfsFreeSnapshotsForFcb.c)
 *     TxfCurrentWritableVersion @ 0x140034980 (TxfCurrentWritableVersion.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     TxfCreateBackupAttr @ 0x1401037E4 (TxfCreateBackupAttr.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     TxfDereferenceTxfVscb @ 0x14016E738 (TxfDereferenceTxfVscb.c)
 *     NtfsAddPagingIoToFcb @ 0x14017F85C (NtfsAddPagingIoToFcb.c)
 *     NtfsUpgradeFileSecurity @ 0x14018CE20 (NtfsUpgradeFileSecurity.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     TxfGetBackupFcb @ 0x1401DCA30 (TxfGetBackupFcb.c)
 *     TxfSetAttrSize @ 0x140290388 (TxfSetAttrSize.c)
 */

char __fastcall TxfOverwriteAttribute(__int64 a1, __int64 a2, _QWORD *a3, int a4)
{
  __int64 *v4; // r15
  __int64 v7; // r13
  __int64 BackupFcb; // rdi
  int v9; // r9d
  __int64 v10; // r12
  __int64 v11; // r14
  __int64 v12; // rcx
  __int64 v13; // r8
  char v14; // r12
  char BackupAttr; // si
  BOOL v16; // edx
  __int64 v17; // rcx
  __int64 i; // rax
  __int64 v19; // r8
  _QWORD *v20; // rax
  __int64 v21; // rdx
  unsigned int v23; // [rsp+54h] [rbp-C4h]
  __int64 v24; // [rsp+60h] [rbp-B8h]
  UNICODE_STRING v25; // [rsp+70h] [rbp-A8h] BYREF
  _QWORD v26[19]; // [rsp+80h] [rbp-98h] BYREF
  char v27; // [rsp+128h] [rbp+10h] BYREF
  _QWORD *v28; // [rsp+130h] [rbp+18h]
  int v29; // [rsp+138h] [rbp+20h]

  v29 = a4;
  v28 = a3;
  v4 = a3;
  v25 = 0LL;
  v7 = *(_QWORD *)(a2 + 184);
  v24 = *(_QWORD *)(a1 + 392);
  BackupFcb = 0LL;
  v27 = 0;
  memset(v26, 0, 0x58uLL);
  if ( !v4 )
  {
    v4 = v26;
    v28 = v26;
    if ( !NtfsLookupInFileRecord(
            a1,
            v7,
            (_DWORD *)(v7 + 8),
            *(_DWORD *)(a2 + 256),
            (PCUNICODE_STRING)(a2 + 264),
            0LL,
            0,
            0LL,
            0,
            (__int64)v26)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        2643114,
        v9,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002854AALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2854AAu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 2643114LL);
    }
  }
  v10 = *v4;
  v11 = TxfCurrentWritableVersion(*(_QWORD *)(a2 + 528), 0, 1);
  if ( !*(_QWORD *)(v7 + 112) )
    NtfsAddPagingIoToFcb(a1, v7, 1);
  v23 = NtfsUpgradeFileSecurity(a1, v7, &v27);
  if ( v23 )
  {
    if ( NtfsStatusDebugFlags
      && (((v23 - 294) & 0xFFFFFFFA) != 0 || v23 == 295)
      && v23 < 0xFFFFFFED
      && v23 != -1073741608
      && v23 != -1073741802
      && v23 != -1073741807
      && v23 + 2147483643 > 1
      && v23 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v23, 0x2854CDu);
    }
    NtfsRaiseStatusInternal(a1, v23, 0, 0, 2643149LL);
  }
  if ( v27 )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2643160LL);
  if ( !v11 || (*(_DWORD *)(v11 + 8) & 4) == 0 && (v29 || *(_QWORD *)(v11 + 88)) )
  {
    v25.Buffer = (PWCH)(v10 + *(unsigned __int16 *)(v10 + 10));
    v25.Length = 2 * *(unsigned __int8 *)(v10 + 9);
    v25.MaximumLength = v25.Length;
    BackupFcb = TxfGetBackupFcb(a1, v24, v7, 1, *(_DWORD *)v10, &v25);
    v14 = 1;
    v16 = 0;
    if ( *(_QWORD *)(v7 + 120) && (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4504LL) & 0x10) != 0 )
      v16 = *(char *)(a2 + 512) < 0;
    BackupAttr = TxfCreateBackupAttr(a1, v24, v7, v4, BackupFcb, v16, v29);
  }
  else
  {
    TxfSetAttrSize(a1, a2, 0, 0, 0LL, 1);
    v14 = 0;
    BackupAttr = 0;
  }
  if ( v4 == v26 )
    NtfsCleanupAttributeContext(v12, v26);
  if ( v14 )
  {
    if ( *(_DWORD *)(a1 + 24) || (NtfsFreeSnapshotsForFcb(a1, BackupFcb), *(_DWORD *)(a1 + 24)) )
    {
      for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
      {
        v19 = *(_QWORD *)(a1 + 8 * i + 40);
        if ( !v19 || v19 == BackupFcb )
        {
          *(_QWORD *)(a1 + 8 * i + 40) = BackupFcb;
          break;
        }
      }
    }
    else
    {
      NtfsReleasePagingResourcePriv(v17, BackupFcb);
      v20 = (_QWORD *)(a1 + 40);
      v21 = 2LL;
      do
      {
        if ( *v20 == BackupFcb )
          *v20 = 0LL;
        ++v20;
        --v21;
      }
      while ( v21 );
    }
    NtfsReleaseFcbEx(a1, BackupFcb, 0);
  }
  if ( v11 )
    TxfDereferenceTxfVscb((volatile signed __int32 *)v11, 0, v13, 0);
  return BackupAttr;
}
