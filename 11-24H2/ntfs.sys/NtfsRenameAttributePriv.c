/*
 * XREFs of NtfsRenameAttributePriv
 * Callers:
 *     NtfsStreamRename
 *     TxfRedoRenameStream
 *     TxfUndoRenameStream
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAddAttributeAllocation
 *     NtfsAddStructToRollbackList
 *     NtfsAllocateAttribute
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsDeleteAttributeRecord
 *     NtfsIsSparseStreamRemaining
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsModifyAttributeFlags
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateStandardInformation
 *     NtfsWriteFileSizes
 */

void __fastcall NtfsRenameAttributePriv(_LIST_ENTRY *a1, __int64 a2, __int64 a3, int a4, __int16 a5)
{
  char v9; // r13
  UNICODE_STRING *v10; // r15
  __int64 v11; // rcx
  __int64 v12; // r9
  UNICODE_STRING *v13; // r14
  __int64 v14; // r9
  __int16 v15; // dx
  __int16 v16; // ax
  _WORD *v17; // rax
  UNICODE_STRING *v18; // rax
  UNICODE_STRING *v19; // rax
  __int64 v20; // rcx
  UNICODE_STRING v21; // xmm1
  __int64 v22; // r9
  __int64 v23; // r9
  unsigned int v24; // r8d
  __int64 v25; // rdx
  char v26; // al
  __int64 v27; // rcx
  _DWORD *v28; // rax
  int v29; // r8d
  size_t v30; // [rsp+38h] [rbp-100h]
  __int64 v31; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v32[12]; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v33; // [rsp+C0h] [rbp-78h]
  UNICODE_STRING v34; // [rsp+C8h] [rbp-70h]
  __int128 v35; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v36; // [rsp+E8h] [rbp-50h]

  v31 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v9 = 0;
  memset(v32, 0, 0x58uLL);
  v10 = (UNICODE_STRING *)(a2 + 264);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 184),
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(unsigned int *)(a2 + 256),
          (PCUNICODE_STRING)(a2 + 264),
          0LL,
          0,
          0LL,
          0,
          (__int64)v32)
    && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0xA9000336C7LL,
      v12,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000336C7LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x336C7u);
    }
    NtfsRaiseStatusInternal(
      (__int64)a1,
      0xC0000102,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      210631LL);
  }
  if ( (*(_DWORD *)(a2 + 200) & 8) != 0 && !*(_BYTE *)(v32[0] + 8) )
  {
    NtfsConvertToNonresident((__int64)a1, *(_QWORD *)(a2 + 184), v32[0], 1, v32);
  }
  v33 = *(_QWORD *)(v32[0] + 56);
  if ( (*(_DWORD *)(a3 + 200) & 8) != 0 )
  {
    NtfsCleanupAttributeContext(v11, v32);
    memset(v32, 0, 0x58uLL);
    v13 = (UNICODE_STRING *)(a3 + 264);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a3 + 184),
            (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
            *(unsigned int *)(a3 + 256),
            (PCUNICODE_STRING)(a3 + 264),
            0LL,
            0,
            0LL,
            0,
            (__int64)v32)
      && (*(_DWORD *)(a3 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0xA9000336EDLL,
        v14,
        (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
        *(_QWORD *)(a3 + 184),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000336EDLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x336EDu);
      }
      NtfsRaiseStatusInternal(
        (__int64)a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
        *(_QWORD *)(a3 + 184),
        210669LL);
    }
    if ( !*(_BYTE *)(v32[0] + 8) )
    {
      NtfsConvertToNonresident((__int64)a1, *(_QWORD *)(a3 + 184), v32[0], 1, v32);
    }
  }
  else
  {
    v13 = (UNICODE_STRING *)(a3 + 264);
  }
  NtfsPreloadAllocationInternal((__int64)a1, a2, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  v15 = *(_WORD *)(a3 + 460);
  v16 = *(_WORD *)(a2 + 460);
  if ( v15 != v16 )
  {
    if ( v16 >= 0 && v15 < 0 && (!a4 || a5 >= 0) )
    {
      v9 = 1;
    }
    v17 = NtfsAddStructToRollbackList((__int64)a1, 1830, a3, 1);
    *((_DWORD *)v17 + 12) = *(_DWORD *)(a3 + 452);
    *((_BYTE *)v17 + 54) = *(_BYTE *)(a3 + 462);
    v17[26] = *(_WORD *)(a3 + 460);
    *((_DWORD *)v17 + 1) |= 1u;
    NtfsModifyAttributeFlags((__int64)a1, a3, *(_WORD *)(a2 + 460));
  }
  v18 = (UNICODE_STRING *)NtfsAddStructToRollbackList((__int64)a1, 1830, a2, 1);
  v18[2] = *v10;
  *(_DWORD *)(&v18->MaximumLength + 1) |= 2u;
  v19 = (UNICODE_STRING *)NtfsAddStructToRollbackList((__int64)a1, 1830, a3, 1);
  v19[2] = *v13;
  v20 = *(_DWORD *)(&v19->MaximumLength + 1) | 2u;
  *(_DWORD *)(&v19->MaximumLength + 1) = v20;
  v34 = *v13;
  v21 = v34;
  *v13 = *v10;
  *v10 = v21;
  if ( *(_QWORD *)(a2 + 24) )
  {
    NtfsCleanupAttributeContext(v20, v32);
    memset(v32, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 184),
            (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(unsigned int *)(a2 + 256),
            (PCUNICODE_STRING)(a2 + 264),
            0LL,
            0,
            0LL,
            0,
            (__int64)v32)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0xA900033737LL,
        v22,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900033737LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33737u);
      }
      NtfsRaiseStatusInternal(
        (__int64)a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        210743LL);
    }
    v31 = (__int64)(*(_QWORD *)(a2 + 24) + LODWORD(a1[6].Flink[30].Flink)) >> LOBYTE(a1[6].Flink[30].Blink);
    *(_QWORD *)(a2 + 24) = 0LL;
    NtfsAddAttributeAllocation((__int64)a1, a2, (__int64)v32, (__int64 *)&NtfsLarge0, &v31, 0);
    v35 = *(_OWORD *)(a2 + 24);
    v36 = v33;
    NtfsWriteFileSizes((__int64)a1, a2, &v35, 1, 1, 1);
  }
  NtfsCleanupAttributeContext(v20, v32);
  memset(v32, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a3 + 184),
          (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
          *(unsigned int *)(a3 + 256),
          v13,
          0LL,
          0,
          0LL,
          0,
          (__int64)v32)
    && (*(_DWORD *)(a3 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0xA900033777LL,
      v23,
      (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
      *(_QWORD *)(a3 + 184),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900033777LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33777u);
    }
    NtfsRaiseStatusInternal(
      (__int64)a1,
      0xC0000102,
      (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
      *(_QWORD *)(a3 + 184),
      210807LL);
  }
  do
  {
    NtfsDeleteAttributeRecord((__int64)a1, *(_QWORD *)(a3 + 184), 3, (__int64)v32);
    v24 = *(_DWORD *)(a3 + 256);
    v25 = *(_QWORD *)(a3 + 184);
    if ( v32[5] )
    {
      LODWORD(v30) = 0;
      v26 = NtfsLookupExternalAttribute(
              a1,
              v25,
              v24,
              (const UNICODE_STRING *)(a3 + 264),
              0LL,
              0,
              0LL,
              v30,
              (__int64)v32);
    }
    else
    {
      v26 = NtfsLookupInFileRecord(a1, v25, 0LL, v24, (PCUNICODE_STRING)(a3 + 264), 0LL, 0, 0LL, 0, (__int64)v32);
    }
  }
  while ( v26 );
  if ( a4 )
  {
    NtfsAllocateAttribute((__int64)a1, a3, 0x80u, (const UNICODE_STRING *)(a3 + 264), a5, 1, 1u, 0LL, 0LL);
  }
  if ( v9 && !NtfsIsSparseStreamRemaining(a1, *(_QWORD *)(a2 + 184)) )
  {
    v28 = NtfsAddStructToRollbackList((__int64)a1, 1827, *(_QWORD *)(a2 + 184), 1);
    v29 = ~(unsigned __int16)v28[11] & 0x200;
    v28[11] |= v29;
    v28[10] |= v29 & *(_DWORD *)(*(_QWORD *)(a2 + 184) + 176LL);
    v28[1] |= 0x10u;
    *(_DWORD *)(*(_QWORD *)(a2 + 184) + 176LL) &= ~0x200u;
    *(_DWORD *)(*(_QWORD *)(a2 + 184) + 184LL) |= 4u;
    NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x8000, 0, 0LL, 0LL, 0LL);
    NtfsUpdateStandardInformation(a1, *(_QWORD *)(a2 + 184), 0LL);
  }
  NtfsCleanupAttributeContext(v27, v32);
}
