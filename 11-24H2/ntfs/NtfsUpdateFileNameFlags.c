/*
 * XREFs of NtfsUpdateFileNameFlags @ 0x1401AA2F8
 * Callers:
 *     TxfDoSetShortNameWork @ 0x1401145D8 (TxfDoSetShortNameWork.c)
 *     TxfResolvePrimaryLinkConflict @ 0x14011C05C (TxfResolvePrimaryLinkConflict.c)
 *     NtfsSetShortNameInfo @ 0x140162778 (NtfsSetShortNameInfo.c)
 *     TxfCleanTxfDir @ 0x14025FF68 (TxfCleanTxfDir.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     memcmp @ 0x14005B4E0 (memcmp.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAddIndexEntry @ 0x140140A60 (NtfsAddIndexEntry.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1401553B0 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteIndexEntry @ 0x14015DD10 (NtfsDeleteIndexEntry.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FC88 (NtfsAttachCorruptionSimple.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x14020EB70 (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x14028DF70 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x140295AE8 (NtfsGetIndexEntryValueFromHint.c)
 */

__int64 __fastcall NtfsUpdateFileNameFlags(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int8 a6)
{
  int v9; // r9d
  __int64 v10; // rdi
  char v11; // al
  int v12; // edx
  int v13; // r9d
  PVOID v14; // rsi
  __int64 v15; // r14
  __int64 v16; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  char v19[8]; // [rsp+38h] [rbp-F0h]
  char v20; // [rsp+50h] [rbp-D8h] BYREF
  _BYTE v21[3]; // [rsp+51h] [rbp-D7h] BYREF
  __int16 v22; // [rsp+54h] [rbp-D4h] BYREF
  int v23[2]; // [rsp+58h] [rbp-D0h] BYREF
  PVOID P; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+68h] [rbp-C0h] BYREF
  _QWORD v26[3]; // [rsp+70h] [rbp-B8h] BYREF
  int v27; // [rsp+88h] [rbp-A0h]
  __int64 v28; // [rsp+90h] [rbp-98h]
  __int64 v29[12]; // [rsp+A0h] [rbp-88h] BYREF

  memset(v29, 0, 0x58uLL);
  v21[1] = 1;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v29) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210229, v9, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4500033535LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33535u);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 210229LL);
  }
  while ( 1 )
  {
    v10 = v29[0] + *(unsigned __int16 *)(v29[0] + 20);
    v25 = v10;
    if ( a5 )
      break;
    if ( (a6 & *(_BYTE *)(v10 + 65)) != 0 )
      goto LABEL_4;
LABEL_5:
    if ( v29[5] )
    {
      *(_DWORD *)v19 = 0;
      v11 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, *(size_t *)v19, (__int64)v29);
    }
    else
    {
      v11 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v29);
    }
    if ( !v11 )
    {
      v27 = 0;
      v26[0] = 6LL;
      v26[1] = a3;
      v26[2] = a5;
      *(_QWORD *)v23 = 0LL;
      P = 0LL;
      v22 = 0;
      v21[0] = 0;
      v20 = 0;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               a1,
                               (unsigned int)v26,
                               (unsigned int)v23,
                               (unsigned int)v21,
                               (__int64)&P,
                               (__int64)&v22,
                               (__int64)&v20) )
      {
        v28 = 0x4600033562LL;
        NtfsAttachCorruptionSimple(a1, 2u, 2u, 210274, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4600033562LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x33562u);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 210274LL);
      }
      v14 = P;
      v15 = *(_QWORD *)v23;
      NtfsAttachCorruption_IndexEntry(a1, v12, 210274, v13, v23[0], v22, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4600033562LL);
      if ( v20 )
        ExFreePoolWithTag(v14, 0);
      if ( v21[0] )
      {
        v25 = *(_QWORD *)(*(_QWORD *)(v15 + 184) + 8LL);
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v15 + 184) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33562u);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v25, 0, 210274LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33562u);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)v23 + 184LL) + 8,
        *(_QWORD *)(*(_QWORD *)v23 + 184LL),
        210274LL);
    }
  }
  if ( *(_DWORD *)a5 != *(_DWORD *)v10
    || *(_BYTE *)(a5 + 64) != *(_BYTE *)(v10 + 64)
    || memcmp((const void *)(a5 + 66), (const void *)(v10 + 66), 2LL * *(unsigned __int8 *)(a5 + 64)) )
  {
    goto LABEL_5;
  }
LABEL_4:
  NtfsDeleteIndexEntry(a1, a3, v10, a2 + 8, 0, 0LL);
  LODWORD(Length) = 1;
  NtfsChangeAttributeValue(a1, a2, Length, 0, 1, 0, 1, (__int64)v29);
  NtfsAddIndexEntry(a1, a3, v10, 2 * (unsigned int)*(unsigned __int8 *)(v10 + 64) + 66, a2 + 8, 0LL, 0LL);
  return NtfsCleanupAttributeContext(v16, v29);
}
