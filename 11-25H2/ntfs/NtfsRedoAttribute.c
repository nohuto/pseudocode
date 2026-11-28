/*
 * XREFs of NtfsRedoAttribute @ 0x1401B0670
 * Callers:
 *     NtfsMergeFileRecords2 @ 0x1401AE3E8 (NtfsMergeFileRecords2.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x14015CD20 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x1401B05E0 (NtfsPinMappedData.c)
 *     NtfsGetSizeForMappingPairs @ 0x1401B0FB0 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1401B1DF0 (NtfsBuildMappingPairs.c)
 *     NtfsRestartRemoveAttribute @ 0x1401B27B0 (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartInsertAttribute @ 0x1401B2850 (NtfsRestartInsertAttribute.c)
 *     UpdateAttributeListEntry @ 0x14025A198 (UpdateAttributeListEntry.c)
 */

__int64 __fastcall NtfsRedoAttribute(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        char *a5,
        int SizeForMappingPairs,
        __int64 a7)
{
  __int64 v10; // r15
  __int64 v11; // rdi
  char *v12; // r13
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // r8
  void **v16; // r12
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned int v19; // edi
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r8
  int v24; // r9d
  __int64 v25; // rcx
  __int64 v26[19]; // [rsp+70h] [rbp-98h] BYREF
  LARGE_INTEGER *v27; // [rsp+118h] [rbp+10h]
  __int64 v28; // [rsp+120h] [rbp+18h] BYREF
  __int64 *v29; // [rsp+128h] [rbp+20h]

  v10 = a7;
  v28 = *a3;
  v11 = v28;
  a7 = *a4;
  v29 = *(__int64 **)v10;
  v27 = *(LARGE_INTEGER **)(v10 + 8);
  v12 = a5;
  memmove(a5, v29, *((unsigned __int16 *)v29 + 16));
  SizeForMappingPairs = NtfsGetSizeForMappingPairs((int)a2 + 400, (__int64)&a7);
  NtfsBuildMappingPairs(a1, a2 + 400, v11, &a7, &v12[*((unsigned __int16 *)v12 + 16)]);
  if ( *((_QWORD *)v12 + 2) != v11 )
  {
    memset(v26, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 184),
            (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            32,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (__int64)v26) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        224752,
        v24,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18400036DF0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36DF0u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 224752LL);
    }
    UpdateAttributeListEntry(
      a1,
      *(_QWORD *)(a2 + 184),
      *(_QWORD *)(v10 + 32) + 16LL,
      *((_WORD *)v12 + 7),
      (__int64)&v28,
      (__int64)v26);
    NtfsCleanupAttributeContext(v25, v26);
    *((_QWORD *)v12 + 2) = v28;
  }
  v13 = a7;
  *a4 = a7;
  *((_QWORD *)v12 + 3) = v13;
  *((_DWORD *)v12 + 1) = (*((unsigned __int16 *)v12 + 16) + SizeForMappingPairs + 7) & 0xFFFFFFF8;
  v14 = *(_QWORD *)(a2 + 184);
  if ( *(_QWORD *)(v10 + 48) )
    v15 = *(unsigned int *)(*(_QWORD *)(v10 + 32) + 16LL);
  else
    v15 = *(unsigned int *)(v14 + 8);
  v16 = (void **)(v10 + 16);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(v14 + 96) + 48LL),
    (LARGE_INTEGER)(v15 << *(_BYTE *)(*(_QWORD *)(v14 + 96) + 492LL)),
    *(_DWORD *)(*(_QWORD *)(v14 + 96) + 360LL),
    (PVOID *)(v10 + 16));
  v17 = *(_QWORD *)(a2 + 184);
  if ( *(_QWORD *)(v10 + 48) )
    v18 = *(unsigned int *)(*(_QWORD *)(v10 + 32) + 16LL);
  else
    v18 = *(unsigned int *)(v17 + 8);
  v19 = (_DWORD)v29 - (_DWORD)v27;
  v27[1] = NtfsWriteLog(
             a1,
             *(_QWORD *)(*(_QWORD *)(a2 + 192) + 48LL),
             *v16,
             6,
             0LL,
             0,
             5,
             v29,
             *((_DWORD *)v29 + 1),
             v18 << *(_BYTE *)(*(_QWORD *)(v17 + 96) + 492LL),
             (unsigned __int16)v29 - (unsigned __int16)v27,
             0,
             *(_DWORD *)(*(_QWORD *)(a2 + 192) + 360LL));
  NtfsRestartRemoveAttribute(v27, v19, v20);
  v21 = *(_QWORD *)(a2 + 184);
  if ( *(_QWORD *)(v10 + 48) )
    v22 = *(unsigned int *)(*(_QWORD *)(v10 + 32) + 16LL);
  else
    v22 = *(unsigned int *)(v21 + 8);
  v27[1] = NtfsWriteLog(
             a1,
             *(_QWORD *)(*(_QWORD *)(a2 + 192) + 48LL),
             *v16,
             5,
             (__int64 *)v12,
             *((_DWORD *)v12 + 1),
             6,
             0LL,
             0,
             v22 << *(_BYTE *)(*(_QWORD *)(v21 + 96) + 492LL),
             v19,
             0,
             *(_DWORD *)(*(_QWORD *)(a2 + 192) + 360LL));
  return NtfsRestartInsertAttribute(v27, v19, v12, 0LL, 0LL, 0);
}
