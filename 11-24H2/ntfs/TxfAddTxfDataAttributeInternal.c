/*
 * XREFs of TxfAddTxfDataAttributeInternal @ 0x1401ABA78
 * Callers:
 *     TxfAddTxfDataAttribute @ 0x1401AAA6C (TxfAddTxfDataAttribute.c)
 *     TxfAddTxfAttributeToTxfDirectory @ 0x140226988 (TxfAddTxfAttributeToTxfDirectory.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateAttributeWithValue @ 0x1401412F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsAddStructToRollbackList @ 0x14015C4E0 (NtfsAddStructToRollbackList.c)
 *     NtfsWriteLog @ 0x14015CE00 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x1401B06C0 (NtfsPinMappedData.c)
 *     NtfsChangeAttributeValue @ 0x14020EB70 (NtfsChangeAttributeValue.c)
 */

__int64 __fastcall TxfAddTxfDataAttributeInternal(__int64 a1, __int64 a2, __int64 a3, char *a4, _DWORD *a5)
{
  char v8; // r14
  _DWORD *v9; // rbx
  _DWORD *v10; // r12
  char *v11; // r15
  __int64 v12; // rcx
  int v13; // r9d
  __int64 v14; // rcx
  int v15; // ebx
  _DWORD *v16; // rax
  int v17; // edx
  __int64 v18; // r15
  const CLFS_LSN *v19; // r14
  int v20; // r13d
  int v21; // r9d
  __int64 v22; // r8
  LARGE_INTEGER *v23; // r13
  __int64 v24; // rdx
  __int64 v25; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  size_t Size; // [rsp+28h] [rbp-100h]
  int v29; // [rsp+70h] [rbp-B8h]
  char *v30; // [rsp+78h] [rbp-B0h]
  __int64 v31[21]; // [rsp+80h] [rbp-A8h] BYREF
  char v33; // [rsp+140h] [rbp+18h] BYREF
  char v34; // [rsp+148h] [rbp+20h]

  v33 = 1;
  v8 = 0;
  v34 = 0;
  v9 = (_DWORD *)(a3 + 8);
  v29 = *(_DWORD *)(a3 + 8);
  v10 = a5;
  LODWORD(a5) = *a5;
  v11 = &v33;
  if ( a4 )
    v11 = a4;
  v30 = v11;
  memset(v31, 0, 0x58uLL);
  v10[3] = *(_DWORD *)(a2 + 584);
  if ( !NtfsLookupInFileRecord(a1, a3, v9, 256, (PCUNICODE_STRING)&TxfDataAttributeName, 0LL, 0, 0LL, 0, (__int64)v31) )
  {
    NtfsCleanupAttributeContext(v12, v31);
    memset(v31, 0, 0x58uLL);
    goto LABEL_5;
  }
  v18 = v31[0];
  v31[12] = v31[0];
  v19 = (const CLFS_LSN *)(v31[0] + *(unsigned __int16 *)(v31[0] + 20));
  v31[13] = (__int64)v19;
  v20 = (int)v9;
  if ( *(_BYTE *)(v31[0] + 8) )
  {
LABEL_34:
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559221, v13, v9, a3, 0);
    NtfsAttachRepairInfoPriv(a1, 256, v18, (_LIST_ENTRY *)0x10000270CF5LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270CF5u);
      LODWORD(v9) = v20;
    }
    NtfsRaiseStatusInternal(a1, -1073741566, (int)v9, a3, 2559221LL);
  }
  if ( *(_DWORD *)(v31[0] + 16) < 0x38u )
  {
    v20 = a3 + 8;
    goto LABEL_34;
  }
  if ( v19->offset.idxRecord == *v9 && v19[2].ullOffset
    || (v19[1].offset.idxRecord & 1) == 0 && (!ClfsLsnNull(v19 + 3) || !ClfsLsnNull(v19 + 4) || !ClfsLsnNull(v19 + 5))
    || (v19[1].offset.idxRecord & 3) == 3 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559237, v13, (_DWORD *)(a3 + 8), a3, 0);
    NtfsAttachRepairInfoPriv(a1, 256, v18, (_LIST_ENTRY *)0x10100270D05LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270D05u);
    NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 2559237LL);
  }
  if ( v19->offset.idxRecord == *(_DWORD *)(a3 + 8) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559254, v13, (_DWORD *)(a3 + 8), a3, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13B00270D16LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270D16u);
    NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 2559254LL);
  }
  if ( v29 != (_DWORD)a5 && v19->offset.idxRecord != *(_DWORD *)(a2 + 88) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559274, v13, (_DWORD *)(a3 + 8), a3, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13C00270D2ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270D2Au);
    NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 2559274LL);
  }
  v8 = 1;
  v34 = 1;
  v9 = (_DWORD *)(a3 + 8);
  v11 = v30;
LABEL_5:
  if ( !*v11 )
  {
    if ( !NtfsLookupInFileRecord(a1, a3, v9, 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v31) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559311, v21, v9, a3, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9900270D4FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270D4Fu);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v9, a3, 2559311LL);
    }
    if ( v31[6] )
      v22 = *(unsigned int *)(v31[4] + 16);
    else
      v22 = (unsigned int)*v9;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
      v22 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 492LL),
      *(unsigned int *)(*(_QWORD *)(a3 + 96) + 360LL),
      &v31[2]);
    v23 = (LARGE_INTEGER *)v31[1];
    if ( v31[6] )
      v24 = *(unsigned int *)(v31[4] + 16);
    else
      v24 = (unsigned int)*v9;
    v23[1] = NtfsWriteLog(
               a1,
               *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
               (void *)v31[2],
               2,
               (__int64 *)v31[1],
               *(_DWORD *)(v31[1] + 24),
               0,
               0LL,
               0,
               v24 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 492LL),
               0,
               0,
               *(_DWORD *)(*(_QWORD *)(a3 + 96) + 360LL));
    *v11 = 1;
    NtfsCleanupAttributeContext(v25, v31);
    memset(v31, 0, 0x58uLL);
  }
  if ( v8 )
  {
    LODWORD(Length) = 56;
    NtfsChangeAttributeValue(a1, a3, Length, 1, 1, 0, 0, (__int64)v31);
  }
  else
  {
    LODWORD(Size) = 56;
    NtfsCreateAttributeWithValue(
      a1,
      a3,
      256,
      (const UNICODE_STRING *)&TxfDataAttributeName,
      v10,
      Size,
      0,
      0LL,
      *v11,
      (char *)v31);
  }
  if ( (v10[2] & 1) != 0 )
  {
    v15 = (((v10[12] & 1) == 0) << 20) | ~(v10[12] << 20) & 0x200000 | 0x40000;
    v16 = NtfsAddStructToRollbackList(a1, 1827, a3, 1);
    v17 = ~v16[9] & 0x340000;
    v14 = (unsigned int)v17 | v16[9];
    v16[9] = v14;
    v16[8] |= *(_DWORD *)(a3 + 4) & v17;
    v16[1] |= 1u;
    *(_DWORD *)(a3 + 4) |= v15;
  }
  return NtfsCleanupAttributeContext(v14, v31);
}
