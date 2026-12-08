/*
 * XREFs of TxfAddTxfDataAttributeInternal
 * Callers:
 *     TxfAddTxfAttributeToTxfDirectory
 *     TxfAddTxfDataAttribute
 * Callees:
 *     memset
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttributeWithValue
 *     NtfsLookupInFileRecord
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

void __fastcall TxfAddTxfDataAttributeInternal(_LIST_ENTRY *a1, __int64 a2, __int64 a3, char *a4, _DWORD *a5)
{
  char v8; // r14
  __int64 *v9; // rbx
  _DWORD *v10; // r12
  char *v11; // r15
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rcx
  int v15; // ebx
  _DWORD *v16; // rax
  int v17; // edx
  __int64 v18; // r15
  __int64 v19; // r14
  __int64 v20; // r13
  __int64 v21; // r9
  __int64 v22; // r8
  LARGE_INTEGER *v23; // r13
  __int64 v24; // rdx
  __int64 v25; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  size_t Size; // [rsp+28h] [rbp-100h]
  int v28; // [rsp+70h] [rbp-B8h]
  char *v29; // [rsp+78h] [rbp-B0h]
  __int64 v30[21]; // [rsp+80h] [rbp-A8h] BYREF
  char v32; // [rsp+140h] [rbp+18h] BYREF
  char v33; // [rsp+148h] [rbp+20h]

  v32 = 1;
  v8 = 0;
  v33 = 0;
  v9 = (__int64 *)(a3 + 8);
  v28 = *(_DWORD *)(a3 + 8);
  v10 = a5;
  LODWORD(a5) = *a5;
  v11 = &v32;
  if ( a4 )
  {
    v11 = a4;
  }
  v29 = v11;
  memset(v30, 0, 0x58uLL);
  v10[3] = *(_DWORD *)(a2 + 584);
  if ( !NtfsLookupInFileRecord(a1, a3, v9, 256LL, (PCUNICODE_STRING)&TxfDataAttributeName, 0LL, 0, 0LL, 0, (__int64)v30) )
  {
    NtfsCleanupAttributeContext(v12, v30);
    memset(v30, 0, 0x58uLL);
    goto LABEL_5;
  }
  v18 = v30[0];
  v30[12] = v30[0];
  v19 = v30[0] + *(unsigned __int16 *)(v30[0] + 20);
  v30[13] = v19;
  v20 = (__int64)v9;
  if ( *(_BYTE *)(v30[0] + 8) )
  {
LABEL_34:
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x10000270CF5LL, v13, v9, a3, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, v18, (_LIST_ENTRY *)0x10000270CF5LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270CF5u);
      v9 = (__int64 *)v20;
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, v9, a3, 2559221LL);
  }
  if ( *(_DWORD *)(v30[0] + 16) < 0x38u )
  {
    v20 = a3 + 8;
    goto LABEL_34;
  }
  if ( *(_DWORD *)v19 == *(_DWORD *)v9 && *(_QWORD *)(v19 + 16)
    || (*(_DWORD *)(v19 + 8) & 1) == 0
    && (!ClfsLsnNull((const CLFS_LSN *)(v19 + 24))
     || !ClfsLsnNull((const CLFS_LSN *)(v19 + 32))
     || !ClfsLsnNull((const CLFS_LSN *)(v19 + 40)))
    || (*(_BYTE *)(v19 + 8) & 3) == 3 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x10100270D05LL, v13, (_DWORD *)(a3 + 8), a3, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, v18, (_LIST_ENTRY *)0x10100270D05LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270D05u);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a3 + 8), a3, 2559237LL);
  }
  if ( *(_DWORD *)v19 == *(_DWORD *)(a3 + 8) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x13B00270D16LL, v13, (_DWORD *)(a3 + 8), a3, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x13B00270D16LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270D16u);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a3 + 8), a3, 2559254LL);
  }
  if ( v28 != (_DWORD)a5 && *(_DWORD *)v19 != *(_DWORD *)(a2 + 88) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x13C00270D2ALL, v13, (_DWORD *)(a3 + 8), a3, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x13C00270D2ALL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270D2Au);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a3 + 8), a3, 2559274LL);
  }
  v8 = 1;
  v33 = 1;
  v9 = (__int64 *)(a3 + 8);
  v11 = v29;
LABEL_5:
  if ( !*v11 )
  {
    if ( !NtfsLookupInFileRecord(a1, a3, v9, 16LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v30) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x9900270D4FLL, v21, v9, a3, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x9900270D4FLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270D4Fu);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, v9, a3, 2559311LL);
    }
    if ( v30[6] )
    {
      v22 = *(unsigned int *)(v30[4] + 16);
    }
    else
    {
      v22 = *(unsigned int *)v9;
    }
    NtfsPinMappedData(
      (__int64)a1,
      *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
      (LARGE_INTEGER)(v22 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 492LL)),
      *(unsigned int *)(*(_QWORD *)(a3 + 96) + 360LL),
      (PVOID *)&v30[2]);
    v23 = (LARGE_INTEGER *)v30[1];
    if ( v30[6] )
    {
      v24 = *(unsigned int *)(v30[4] + 16);
    }
    else
    {
      v24 = *(unsigned int *)v9;
    }
    v23[1] = NtfsWriteLog(
               (__int64)a1,
               *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
               (void *)v30[2],
               2,
               (unsigned __int64 *)v30[1],
               *(_DWORD *)(v30[1] + 24),
               0,
               0LL,
               0,
               v24 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 492LL),
               0,
               0,
               *(_DWORD *)(*(_QWORD *)(a3 + 96) + 360LL));
    *v11 = 1;
    NtfsCleanupAttributeContext(v25, v30);
    memset(v30, 0, 0x58uLL);
  }
  if ( v8 )
  {
    LODWORD(Length) = 56;
    NtfsChangeAttributeValue((__int64)a1, a3, 0, v10, Length, 1, 1, 0, 0, v30);
  }
  else
  {
    LODWORD(Size) = 56;
    NtfsCreateAttributeWithValue(
      (__int64)a1,
      a3,
      256,
      (UNICODE_STRING *)&TxfDataAttributeName,
      v10,
      Size,
      0,
      0LL,
      *v11,
      (char *)v30);
  }
  if ( (v10[2] & 1) != 0 )
  {
    v15 = (((v10[12] & 1) == 0) << 20) | ~(v10[12] << 20) & 0x200000 | 0x40000;
    v16 = NtfsAddStructToRollbackList((__int64)a1, 1827, a3, 1);
    v17 = ~v16[9] & 0x340000;
    v14 = (unsigned int)v17 | v16[9];
    v16[9] = v14;
    v16[8] |= *(_DWORD *)(a3 + 4) & v17;
    v16[1] |= 1u;
    *(_DWORD *)(a3 + 4) |= v15;
  }
  NtfsCleanupAttributeContext(v14, v30);
}
