/*
 * XREFs of NtfsRedoAttribute
 * Callers:
 *     NtfsMergeFileRecords2
 * Callees:
 *     memmove
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsBuildMappingPairs
 *     NtfsCleanupAttributeContext
 *     NtfsGetSizeForMappingPairs
 *     NtfsLookupInFileRecord
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsRestartInsertAttribute
 *     NtfsRestartRemoveAttribute
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 *     UpdateAttributeListEntry
 */

__int64 __fastcall NtfsRedoAttribute(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        unsigned __int16 *a5,
        int SizeForMappingPairs,
        __int64 a7)
{
  __int64 v10; // r15
  __int64 v11; // rdi
  __int64 v12; // rbx
  unsigned __int16 *v13; // r13
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // r8
  void **v17; // r12
  __int64 v18; // rdx
  __int64 v19; // r8
  unsigned int v20; // edi
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v24; // r9
  __int64 v25; // rcx
  __int64 v26[19]; // [rsp+70h] [rbp-98h] BYREF
  LARGE_INTEGER *v27; // [rsp+118h] [rbp+10h]
  __int64 v28; // [rsp+120h] [rbp+18h] BYREF
  unsigned __int64 *v29; // [rsp+128h] [rbp+20h]

  v10 = a7;
  v28 = *a3;
  v11 = v28;
  a7 = *a4;
  v12 = *(_QWORD *)v10;
  v29 = (unsigned __int64 *)v12;
  v27 = *(LARGE_INTEGER **)(v10 + 8);
  v13 = a5;
  memmove(a5, (const void *)v12, *(unsigned __int16 *)(v12 + 32));
  SizeForMappingPairs = NtfsGetSizeForMappingPairs(
                          a2 + 400,
                          SizeForMappingPairs - (unsigned int)*(unsigned __int16 *)(v12 + 32),
                          v11,
                          &a7,
                          &a7);
  NtfsBuildMappingPairs(a1, a2 + 400, v11, &a7, (_BYTE *)v13 + v13[16]);
  if ( *((_QWORD *)v13 + 2) != v11 )
  {
    memset(v26, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 184),
            (const UNICODE_STRING *)(*(_QWORD *)(a2 + 184) + 8LL),
            32LL,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (__int64)v26) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0x18400036DF0LL,
        v24,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x18400036DF0LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36DF0u);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_LIST_ENTRY **)(a2 + 184),
        224752LL);
    }
    UpdateAttributeListEntry(
      a1,
      *(_QWORD *)(a2 + 184),
      (_DWORD *)(*(_QWORD *)(v10 + 32) + 16LL),
      v13[7],
      (__int64 *)(*(_QWORD *)(v10 + 32) + 16LL),
      v13[7],
      &v28,
      v26);
    NtfsCleanupAttributeContext(v25, v26);
    *((_QWORD *)v13 + 2) = v28;
  }
  v14 = a7;
  *a4 = a7;
  *((_QWORD *)v13 + 3) = v14;
  *((_DWORD *)v13 + 1) = (v13[16] + SizeForMappingPairs + 7) & 0xFFFFFFF8;
  v15 = *(_QWORD *)(a2 + 184);
  if ( *(_QWORD *)(v10 + 48) )
  {
    v16 = *(unsigned int *)(*(_QWORD *)(v10 + 32) + 16LL);
  }
  else
  {
    v16 = *(unsigned int *)(v15 + 8);
  }
  v17 = (void **)(v10 + 16);
  NtfsPinMappedData(
    (__int64)a1,
    *(_QWORD *)(*(_QWORD *)(v15 + 96) + 48LL),
    (LARGE_INTEGER)(v16 << *(_BYTE *)(*(_QWORD *)(v15 + 96) + 492LL)),
    *(unsigned int *)(*(_QWORD *)(v15 + 96) + 360LL),
    (PVOID *)(v10 + 16));
  v18 = *(_QWORD *)(a2 + 184);
  if ( *(_QWORD *)(v10 + 48) )
  {
    v19 = *(unsigned int *)(*(_QWORD *)(v10 + 32) + 16LL);
  }
  else
  {
    v19 = *(unsigned int *)(v18 + 8);
  }
  v20 = (_DWORD)v29 - (_DWORD)v27;
  v27[1] = NtfsWriteLog(
             a1,
             *(_CC_FILE_SIZES **)(*(_QWORD *)(a2 + 192) + 48LL),
             *v17,
             6,
             0LL,
             0,
             5,
             v29,
             *((_DWORD *)v29 + 1),
             v19 << *(_BYTE *)(*(_QWORD *)(v18 + 96) + 492LL),
             (unsigned __int16)v29 - (unsigned __int16)v27,
             0,
             *(_DWORD *)(*(_QWORD *)(a2 + 192) + 360LL));
  NtfsRestartRemoveAttribute((__int64)v27, v20);
  v21 = *(_QWORD *)(a2 + 184);
  if ( *(_QWORD *)(v10 + 48) )
  {
    v22 = *(unsigned int *)(*(_QWORD *)(v10 + 32) + 16LL);
  }
  else
  {
    v22 = *(unsigned int *)(v21 + 8);
  }
  v27[1] = NtfsWriteLog(
             a1,
             *(_CC_FILE_SIZES **)(*(_QWORD *)(a2 + 192) + 48LL),
             *v17,
             5,
             (unsigned __int64 *)v13,
             *((_DWORD *)v13 + 1),
             6,
             0LL,
             0,
             v22 << *(_BYTE *)(*(_QWORD *)(v21 + 96) + 492LL),
             v20,
             0,
             *(_DWORD *)(*(_QWORD *)(a2 + 192) + 360LL));
  return NtfsRestartInsertAttribute((__int64)v27, v20, (__int64)v13, 0LL, 0LL, 0);
}
