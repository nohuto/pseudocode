/*
 * XREFs of NtfsInitializeFileInDirectory @ 0x140225EB0
 * Callers:
 *     TxfResetRm @ 0x14010D994 (TxfResetRm.c)
 *     TxfInitializeTopsStream @ 0x14011F34C (TxfInitializeTopsStream.c)
 *     NtfsDeleteUsnSpecial @ 0x140121C20 (NtfsDeleteUsnSpecial.c)
 *     NtfsCreateCorruptLog @ 0x140224398 (NtfsCreateCorruptLog.c)
 *     NtfsInitializeDeletedDirectory @ 0x140224828 (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeTxfSystemDirectory @ 0x140224A94 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTxfDir @ 0x140224DF4 (TxfInitializeTxfDir.c)
 *     NtfsInitializeRepairLog @ 0x14022569C (NtfsInitializeRepairLog.c)
 *     TxfCreateBackupFileInternal @ 0x1402269FC (TxfCreateBackupFileInternal.c)
 *     NtfsInitializeReparseFile @ 0x140226C64 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeQuotaFile @ 0x14022777C (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x140227E70 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeUsnJournal @ 0x1402A61F4 (NtfsInitializeUsnJournal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x14003B754 (NtfsPostVcbIsCorrupt.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsPostAsyncRepairRequest @ 0x1400F09BC (NtfsPostAsyncRepairRequest.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x14013F1D0 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsAddLink @ 0x14013FED0 (NtfsAddLink.c)
 *     NtfsFindIndexEntry @ 0x140144F30 (NtfsFindIndexEntry.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsTeardownStructures @ 0x140157CB0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x140158820 (NtfsCreateFcb.c)
 *     NtfsWriteLog @ 0x14015CE00 (NtfsWriteLog.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FC88 (NtfsAttachCorruptionSimple.c)
 *     NtfsLoadSecurityDescriptor @ 0x140192080 (NtfsLoadSecurityDescriptor.c)
 *     TxfAddTxfDataAttribute @ 0x1401AAA6C (TxfAddTxfDataAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC190 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBB40 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPinMftRecord @ 0x14020A0F8 (NtfsPinMftRecord.c)
 *     NtfsInitializeMftRecord @ 0x14020BFF0 (NtfsInitializeMftRecord.c)
 *     NtfsAllocateMftRecord @ 0x14020C880 (NtfsAllocateMftRecord.c)
 *     NtfsSystemFileExId @ 0x1402268C0 (NtfsSystemFileExId.c)
 *     NtfsFixupQuota @ 0x14023D004 (NtfsFixupQuota.c)
 */

_DWORD *__fastcall NtfsInitializeFileInDirectory(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const void **a4,
        unsigned __int8 a5,
        unsigned __int8 a6,
        char a7,
        char a8,
        int a9,
        int a10)
{
  __int64 v10; // r15
  __int64 v12; // r13
  _DWORD *v13; // rbx
  __int64 *v14; // rsi
  unsigned int v15; // r12d
  __int64 v16; // r12
  char IndexEntry; // al
  __int64 v18; // rcx
  char v19; // r14
  unsigned __int8 v20; // bl
  __int64 v21; // r9
  int v22; // edx
  __int64 v23; // rax
  volatile signed __int32 *v24; // r8
  _DWORD *v25; // rsi
  _DWORD *v26; // rsi
  int v27; // r9d
  _DWORD *v28; // rcx
  volatile signed __int32 *v29; // rdx
  __int64 v30; // rdx
  LARGE_INTEGER v31; // rax
  __int64 v32; // rbx
  BOOLEAN v33; // al
  _DWORD *v34; // rcx
  __int64 v36; // [rsp+88h] [rbp-1E8h]
  int v37; // [rsp+B0h] [rbp-1C0h]
  char v38[2]; // [rsp+DAh] [rbp-196h] BYREF
  char v39; // [rsp+DCh] [rbp-194h]
  char v40[3]; // [rsp+DDh] [rbp-193h] BYREF
  _DWORD *v41; // [rsp+E0h] [rbp-190h]
  const void **v42; // [rsp+E8h] [rbp-188h] BYREF
  PVOID v43; // [rsp+F0h] [rbp-180h] BYREF
  __int64 MftRecord; // [rsp+F8h] [rbp-178h] BYREF
  __int64 v45; // [rsp+100h] [rbp-170h] BYREF
  int v46; // [rsp+108h] [rbp-168h] BYREF
  PVOID Bcb; // [rsp+110h] [rbp-160h] BYREF
  _DWORD *v48; // [rsp+118h] [rbp-158h]
  __int64 *v49; // [rsp+120h] [rbp-150h] BYREF
  __int64 v50[2]; // [rsp+128h] [rbp-148h] BYREF
  __int64 v51; // [rsp+138h] [rbp-138h]
  __int64 v52; // [rsp+140h] [rbp-130h]
  _QWORD v53[12]; // [rsp+148h] [rbp-128h] BYREF
  _QWORD v54[16]; // [rsp+1A8h] [rbp-C8h] BYREF

  v42 = a4;
  v10 = a3;
  v51 = a2;
  v50[1] = a1;
  MftRecord = 0LL;
  v50[0] = 0LL;
  v49 = 0LL;
  v43 = 0LL;
  Bcb = 0LL;
  v45 = 0LL;
  v40[0] = 0;
  v12 = *(_QWORD *)(a2 + 192);
  v52 = v12;
  v13 = 0LL;
  v41 = 0LL;
  v46 = 1;
  v48 = 0LL;
  v14 = (__int64 *)(a2 + 184);
  if ( !a3 )
    v10 = *v14;
  v15 = *(unsigned __int16 *)a4;
  if ( (unsigned __int16)((unsigned __int16)v15 >> 1) > 0x18u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x349DCu);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 215516LL);
  }
  memset(v54, 0, 0x74uLL);
  v54[0] = *(_QWORD *)(*v14 + 8);
  LOBYTE(v54[8]) = (unsigned __int16)v15 >> 1;
  memmove((char *)&v54[8] + 2, v42[1], v15);
  memset(v53, 0, 0x58uLL);
  v16 = v51;
  IndexEntry = NtfsFindIndexEntry(a1, v51, (__int64)v54, 0, 0LL, &Bcb, &v49, 0LL);
  v19 = IndexEntry;
  v39 = IndexEntry;
  if ( IndexEntry || a9 )
  {
    if ( a10 && !IndexEntry )
      NtfsPostVcbIsCorrupt(a1, -1073741774, 0LL, 0LL, 0x100034A04LL);
    if ( !*(_QWORD *)(v10 + 208) )
      NtfsLoadSecurityDescriptor(a1, v10);
    if ( v19 )
    {
      v21 = *v49;
      MftRecord = *v49;
      v20 = a5;
    }
    else
    {
      MftRecord = NtfsAllocateMftRecord(a1, v12, 0);
      NtfsPinMftRecord(a1, v12, (int *)&MftRecord, 1, &v43, (PVOID *)&v45, v50);
      if ( (*(_BYTE *)(v45 + 22) & 1) != 0 && *(_DWORD *)v45 == FileSignature )
      {
        v42 = (const void **)MftRecord;
        HIWORD(v42) = *(_WORD *)(v45 + 16);
        if ( *(int *)(a1 + 20) < 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1509202, v45, &v42, 0LL, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A600170752LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x170752u);
          NtfsRaiseStatusInternal(a1, -1073741566, (int)&v42, 0, 1509202LL);
        }
        if ( *(_QWORD *)(v45 + 32) )
        {
          v32 = 0x21D0017076ELL;
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1509230, v45, &v42, 0LL, 1);
        }
        else
        {
          v32 = 0x16900170764LL;
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1509220, v45, &v42, 0LL, 0);
        }
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)v32);
        NtfsPostAsyncRepairRequest(a1);
        *(_DWORD *)(a1 + 16) |= 0x10000000u;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1509242LL);
      }
      v20 = a5;
      NtfsInitializeMftRecord(a1, v12, (__int64)&MftRecord, v45, v43, a5);
      v21 = MftRecord;
    }
    if ( a6 || (v22 = 32, v20) )
      v22 = 34;
    v23 = *(_QWORD *)(v16 + 184);
    v24 = *(volatile signed __int32 **)(v23 + 320);
    if ( !v24 )
      v24 = *(volatile signed __int32 **)(*(_QWORD *)(v23 + 96) + 6248LL);
    LODWORD(v36) = (a7 != 0 ? 8 : 0) | v22 | (v19 == 0 ? 4 : 0);
    v25 = (_DWORD *)NtfsCreateFcb(a1, v12, v24, v21, v36, &v46);
    v41 = v25;
    if ( !v19 )
    {
      if ( (v46 & 2) != 0 )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 215654LL);
      if ( (v46 & 1) != 0 )
      {
        v51 = 0xCC00034A75LL;
        NtfsAttachCorruptionSimple(a1, 2u, 2u, 215669, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCC00034A75LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x34A75u);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 215669LL);
      }
    }
    if ( !NtfsAcquireExclusiveFcb(a1, (__int64)v25, 0LL, 2) )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v16 + 184), 0);
      NtfsAcquireExclusiveFcb(a1, (__int64)v25, 0LL, 0);
      NtfsAcquireExclusiveScbEx(a1, v16, 0);
    }
    if ( *((_QWORD *)v25 + 14) )
    {
      v33 = NtfsAcquirePagingResourceExclusive(a1, (__int64)v25, 0);
      v34 = 0LL;
      if ( v33 )
        v34 = v25;
      v48 = v34;
      if ( !v34 )
      {
        NtfsReleaseFcbEx(a1, (__int64)v25, 0);
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v16 + 184), 0);
        NtfsAcquirePagingResourceExclusive(a1, (__int64)v25, 1u);
        v48 = v25;
        NtfsAcquireExclusiveFcb(a1, (__int64)v25, 0LL, 0);
        NtfsAcquireExclusiveScbEx(a1, v16, 0);
      }
    }
    ExAcquirePushLockSharedEx(v12 + 656, 0LL);
    _InterlockedDecrement(v25 + 7);
    ExReleasePushLockEx(v12 + 656, 0LL);
    if ( v39 )
    {
      v13 = v41;
      v26 = v41 + 2;
      if ( !NtfsLookupInFileRecord(a1, (__int64)v41, v41 + 2, 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v53) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 215886, v27, v26, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4E00034B4ELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x34B4Eu);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v26, 0, 215886LL);
      }
    }
    else
    {
      v38[0] = 0;
      *(_WORD *)(v45 + 22) |= 1u;
      v28 = v41;
      v41[70] = *(_DWORD *)(v10 + 280);
      v29 = *(volatile signed __int32 **)(v10 + 208);
      *((_QWORD *)v28 + 26) = v29;
      if ( _InterlockedIncrement(v29) <= 1 )
        __fastfail(0xEu);
      if ( a7 || a8 || !*(_QWORD *)(v10 + 120) || (*(_DWORD *)(v12 + 4504) & 0x10) == 0 )
      {
        v13 = v41;
      }
      else
      {
        v13 = v41;
        v41[66] = *(_DWORD *)(v10 + 264);
        NtfsFixupQuota(a1);
      }
      NtfsInitializeFcbAndStdInfo(a1, (__int64)v13, a5, a6, 0, 0, 6, 0LL, 0, v37, 0LL, 0LL);
      NtfsAddLink(a1, 0, 0, v16, (__int64)v13, (__int64)v54, v38, v40, 0LL, 0LL, 0LL, 0LL);
      v30 = *((_QWORD *)v13 + 40);
      if ( v30 != *(_QWORD *)(*(_QWORD *)(v30 + 16) + 6248LL) )
        TxfAddTxfDataAttribute(a1, v30, (__int64)v13, (__int64)v38, 0, 0, 0LL);
      if ( a7 )
        *(_WORD *)(v45 + 22) |= 4u;
      v31 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v12 + 48),
              v43,
              2,
              (__int64 *)v45,
              *(_DWORD *)(v45 + 24),
              0,
              0LL,
              0,
              v50[0],
              0,
              0,
              *(_DWORD *)(v12 + 360));
      *(LARGE_INTEGER *)(v45 + 8) = v31;
    }
    *((_WORD *)v13 + 17) = NtfsSystemFileExId(v42);
    NtfsUpdateFcbInfoFromDisk(a1, 1, 1, (__int64)v13, 0LL, 0LL);
  }
  NtfsCleanupAttributeContext(v18, v53);
  if ( v43 )
  {
    CcUnpinData(v43);
    v43 = 0LL;
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  return v13;
}
