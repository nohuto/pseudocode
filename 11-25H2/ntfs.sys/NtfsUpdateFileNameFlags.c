/*
 * XREFs of NtfsUpdateFileNameFlags
 * Callers:
 *     NtfsSetShortNameInfo
 *     TxfCleanTxfDir
 *     TxfDoSetShortNameWork
 *     TxfResolvePrimaryLinkConflict
 * Callees:
 *     memcmp
 *     memset
 *     NtfsAddIndexEntry
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_IndexEntry
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsDeleteIndexEntry
 *     NtfsGetIndexEntryValueFromHint
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsUpdateFileNameFlags(_LIST_ENTRY *a1, __int64 a2, __int64 a3, char a4, __int64 a5, char a6)
{
  __int64 v9; // r9
  char v10; // r12
  __int64 v11; // rsi
  __int64 v12; // rdi
  char v13; // al
  __int64 v14; // rdx
  __int64 v15; // r9
  PVOID v16; // rsi
  __int64 v17; // r14
  __int64 v18; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  char v20[8]; // [rsp+38h] [rbp-F0h]
  bool v21; // [rsp+50h] [rbp-D8h] BYREF
  char v22[3]; // [rsp+51h] [rbp-D7h] BYREF
  unsigned __int16 v23; // [rsp+54h] [rbp-D4h] BYREF
  int v24[2]; // [rsp+58h] [rbp-D0h] BYREF
  PVOID P; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-C0h] BYREF
  __int128 v27; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+80h] [rbp-A8h]
  int v29; // [rsp+88h] [rbp-A0h]
  __int64 v30; // [rsp+90h] [rbp-98h]
  __int64 v31[12]; // [rsp+A0h] [rbp-88h] BYREF
  char v32; // [rsp+148h] [rbp+20h] BYREF

  v32 = a4;
  memset(v31, 0, 0x58uLL);
  v22[1] = 1;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v31) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x4500033535LL, v9, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x4500033535LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33535u);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 210229LL);
  }
  v10 = a6;
  v11 = a5;
  while ( 1 )
  {
    v12 = v31[0] + *(unsigned __int16 *)(v31[0] + 20);
    v26 = v12;
    if ( v11 )
    {
      break;
    }
    if ( ((unsigned __int8)v10 & *(_BYTE *)(v12 + 65)) != 0 )
    {
      goto LABEL_5;
    }
LABEL_6:
    if ( v31[5] )
    {
      *(_DWORD *)v20 = 0;
      v13 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, *(size_t *)v20, (__int64)v31);
    }
    else
    {
      v13 = NtfsLookupInFileRecord(a1, a2, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v31);
    }
    if ( !v13 )
    {
      v29 = 0;
      *(_QWORD *)&v27 = 6LL;
      *((_QWORD *)&v27 + 1) = a3;
      v28 = v11;
      *(_QWORD *)v24 = 0LL;
      P = 0LL;
      v23 = 0;
      v22[0] = 0;
      v21 = 0;
      if ( !NtfsGetIndexEntryValueFromHint((__int64)a1, &v27, v24, v22, (__int64 *)&P, &v23, &v21) )
      {
        v30 = 0x4600033562LL;
        NtfsAttachCorruptionSimple((__int64)a1, 2u, 2, 0x4600033562LL, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x4600033562LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x33562u);
        }
        NtfsRaiseStatusInternal((__int64)a1, 0xC0000032, 0LL, 0LL, 210274LL);
      }
      v16 = P;
      v17 = *(_QWORD *)v24;
      NtfsAttachCorruption_IndexEntry((__int64)a1, v14, 0x4600033562LL, v15, *(__int64 *)v24, v23, P);
      NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x4600033562LL);
      if ( v21 )
      {
        ExFreePoolWithTag(v16, 0);
      }
      if ( v22[0] )
      {
        v26 = *(_QWORD *)(*(_QWORD *)(v17 + 184) + 8LL);
        ExAcquirePushLockSharedEx((PULONG_PTR)&a1[6].Flink[41], 0);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v17 + 184) + 28LL));
        ExReleasePushLockEx((__int64)&a1[6].Flink[41], 0LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33562u);
        }
        NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, &v26, 0LL, 210274LL);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33562u);
      }
      NtfsRaiseStatusInternal(
        (__int64)a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(*(_QWORD *)v24 + 184LL) + 8LL),
        *(_QWORD *)(*(_QWORD *)v24 + 184LL),
        210274LL);
    }
  }
  if ( *(_DWORD *)v11 != *(_DWORD *)v12
    || *(_BYTE *)(v11 + 64) != *(_BYTE *)(v12 + 64)
    || memcmp((const void *)(v11 + 66), (const void *)(v12 + 66), 2LL * *(unsigned __int8 *)(v11 + 64)) )
  {
    goto LABEL_6;
  }
LABEL_5:
  NtfsDeleteIndexEntry((__int64)a1, a3, v12, a2 + 8, 0, 0LL);
  LODWORD(Length) = 1;
  NtfsChangeAttributeValue((__int64)a1, a2, 0x41u, &v32, Length, 0, 1, 0, 1, v31);
  NtfsAddIndexEntry((__int64)a1, a3, v12, 2 * *(unsigned __int8 *)(v12 + 64) + 66, (_QWORD *)(a2 + 8), 0LL, 0LL);
  NtfsCleanupAttributeContext(v18, v31);
}
