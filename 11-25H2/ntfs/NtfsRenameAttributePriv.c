/*
 * XREFs of NtfsRenameAttributePriv @ 0x1400C1064
 * Callers:
 *     NtfsStreamRename @ 0x1400D2DF4 (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x140119D28 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1401F0FD8 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsModifyAttributeFlags @ 0x1400C0394 (NtfsModifyAttributeFlags.c)
 *     NtfsPreloadAllocationInternal @ 0x140137FA0 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAllocateAttribute @ 0x14013E21C (NtfsAllocateAttribute.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateStandardInformation @ 0x140154E70 (NtfsUpdateStandardInformation.c)
 *     NtfsLookupExternalAttribute @ 0x1401552D0 (NtfsLookupExternalAttribute.c)
 *     NtfsAddStructToRollbackList @ 0x14015C400 (NtfsAddStructToRollbackList.c)
 *     NtfsWriteFileSizes @ 0x14015C560 (NtfsWriteFileSizes.c)
 *     NtfsConvertToNonresident @ 0x140199A58 (NtfsConvertToNonresident.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A6B0 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6330 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAddAttributeAllocation @ 0x1402330B0 (NtfsAddAttributeAllocation.c)
 *     NtfsIsSparseStreamRemaining @ 0x14024E66C (NtfsIsSparseStreamRemaining.c)
 */

__int64 __fastcall NtfsRenameAttributePriv(__int64 a1, __int64 a2, __int64 a3, int a4, __int16 a5)
{
  char v9; // r13
  UNICODE_STRING *v10; // r15
  __int64 v11; // rcx
  int v12; // r9d
  UNICODE_STRING *v13; // r14
  int v14; // r9d
  __int16 v15; // dx
  __int16 v16; // ax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  UNICODE_STRING v21; // xmm1
  int v22; // r9d
  int v23; // r9d
  int v24; // r9d
  __int64 v25; // rdx
  char v26; // al
  __int64 v27; // rcx
  _DWORD *v28; // rax
  int v29; // r8d
  size_t v31; // [rsp+38h] [rbp-100h]
  __int64 v32; // [rsp+50h] [rbp-E8h] BYREF
  _QWORD v33[12]; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v34; // [rsp+C0h] [rbp-78h]
  UNICODE_STRING v35; // [rsp+C8h] [rbp-70h]
  __int128 v36; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v37; // [rsp+E8h] [rbp-50h]

  v32 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v9 = 0;
  memset(v33, 0, 0x58uLL);
  v10 = (UNICODE_STRING *)(a2 + 264);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 184),
                           (PCUNICODE_STRING)(a2 + 264),
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v33)
    && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210631, v12, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000336C7LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x336C7u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 210631LL);
  }
  if ( (*(_DWORD *)(a2 + 200) & 8) != 0 && !*(_BYTE *)(v33[0] + 8LL) )
    NtfsConvertToNonresident(a1, *(_QWORD *)(a2 + 184), v33);
  v34 = *(_QWORD *)(v33[0] + 56LL);
  if ( (*(_DWORD *)(a3 + 200) & 8) != 0 )
  {
    NtfsCleanupAttributeContext(v11, v33);
    memset(v33, 0, 0x58uLL);
    v13 = (UNICODE_STRING *)(a3 + 264);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a3 + 184),
                             (PCUNICODE_STRING)(a3 + 264),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v33)
      && (*(_DWORD *)(a3 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210669, v14, *(_QWORD *)(a3 + 184) + 8LL, *(_QWORD *)(a3 + 184), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000336EDLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x336EDu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 210669LL);
    }
    if ( !*(_BYTE *)(v33[0] + 8LL) )
      NtfsConvertToNonresident(a1, *(_QWORD *)(a3 + 184), v33);
  }
  else
  {
    v13 = (UNICODE_STRING *)(a3 + 264);
  }
  NtfsPreloadAllocationInternal(a1, a2, 0, 0, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  v15 = *(_WORD *)(a3 + 460);
  v16 = *(_WORD *)(a2 + 460);
  if ( v15 != v16 )
  {
    if ( v16 >= 0 && v15 < 0 && (!a4 || a5 >= 0) )
      v9 = 1;
    v17 = NtfsAddStructToRollbackList(a1, 1830LL, a3, 1LL);
    *(_DWORD *)(v17 + 48) = *(_DWORD *)(a3 + 452);
    *(_BYTE *)(v17 + 54) = *(_BYTE *)(a3 + 462);
    *(_WORD *)(v17 + 52) = *(_WORD *)(a3 + 460);
    *(_DWORD *)(v17 + 4) |= 1u;
    NtfsModifyAttributeFlags(a1, a3, *(_WORD *)(a2 + 460));
  }
  v18 = NtfsAddStructToRollbackList(a1, 1830LL, a2, 1LL);
  *(UNICODE_STRING *)(v18 + 32) = *v10;
  *(_DWORD *)(v18 + 4) |= 2u;
  v19 = NtfsAddStructToRollbackList(a1, 1830LL, a3, 1LL);
  *(UNICODE_STRING *)(v19 + 32) = *v13;
  v20 = *(_DWORD *)(v19 + 4) | 2u;
  *(_DWORD *)(v19 + 4) = v20;
  v35 = *v13;
  v21 = v35;
  *v13 = *v10;
  *v10 = v21;
  if ( *(_QWORD *)(a2 + 24) )
  {
    NtfsCleanupAttributeContext(v20, v33);
    memset(v33, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, *(_QWORD *)(a2 + 184), v10, 0LL, 0, 0LL, 0, (__int64)v33)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210743, v22, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033737LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33737u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 210743LL);
    }
    v32 = (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(*(_QWORD *)(a1 + 96) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL);
    *(_QWORD *)(a2 + 24) = 0LL;
    NtfsAddAttributeAllocation(a1, (__int64)&v32, 0);
    v36 = *(_OWORD *)(a2 + 24);
    v37 = v34;
    LOBYTE(v23) = 1;
    NtfsWriteFileSizes(a1, a2, (unsigned int)&v36, v23, 1, 1);
  }
  NtfsCleanupAttributeContext(v20, v33);
  memset(v33, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, *(_QWORD *)(a3 + 184), v13, 0LL, 0, 0LL, 0, (__int64)v33)
    && (*(_DWORD *)(a3 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210807, v24, *(_QWORD *)(a3 + 184) + 8LL, *(_QWORD *)(a3 + 184), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033777LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33777u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 210807LL);
  }
  do
  {
    NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a3 + 184));
    v25 = *(_QWORD *)(a3 + 184);
    if ( v33[5] )
    {
      LODWORD(v31) = 0;
      v26 = NtfsLookupExternalAttribute(
              a1,
              v25,
              *(_DWORD *)(a3 + 256),
              (PCUNICODE_STRING)(a3 + 264),
              0LL,
              0,
              0LL,
              v31,
              (__int64)v33);
    }
    else
    {
      v26 = NtfsLookupInFileRecord(a1, v25, (PCUNICODE_STRING)(a3 + 264), 0LL, 0, 0LL, 0, (__int64)v33);
    }
  }
  while ( v26 );
  if ( a4 )
    NtfsAllocateAttribute(a1, a3, 128, a3 + 264, a5, 1, 1, 0LL, 0LL);
  if ( v9 && !(unsigned __int8)NtfsIsSparseStreamRemaining(a1, *(_QWORD *)(a2 + 184)) )
  {
    v28 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, *(_QWORD *)(a2 + 184), 1LL);
    v29 = ~(unsigned __int16)v28[11] & 0x200;
    v28[11] |= v29;
    v28[10] |= v29 & *(_DWORD *)(*(_QWORD *)(a2 + 184) + 176LL);
    v28[1] |= 0x10u;
    *(_DWORD *)(*(_QWORD *)(a2 + 184) + 176LL) &= ~0x200u;
    *(_DWORD *)(*(_QWORD *)(a2 + 184) + 184LL) |= 4u;
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x8000, 0, 0LL, 0LL, 0LL);
    NtfsUpdateStandardInformation(a1, *(_QWORD *)(a2 + 184));
  }
  return NtfsCleanupAttributeContext(v27, v33);
}
