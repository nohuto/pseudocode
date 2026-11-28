/*
 * XREFs of NtfsAttachCorruption_IndexEntry @ 0x14028DF70
 * Callers:
 *     NtfsCheckIndexEntryFileReference @ 0x14001EF10 (NtfsCheckIndexEntryFileReference.c)
 *     NtfsRetrieveOtherFileName @ 0x140145440 (NtfsRetrieveOtherFileName.c)
 *     NtfsReadFileRecord @ 0x140155E40 (NtfsReadFileRecord.c)
 *     NtfsWalkUpTree @ 0x140169E20 (NtfsWalkUpTree.c)
 *     NtfsRemoveLink @ 0x14019ACD8 (NtfsRemoveLink.c)
 *     NtfsUpdateFileNameInParent @ 0x1401A5C10 (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateFileNameFlags @ 0x1401AA2F8 (NtfsUpdateFileNameFlags.c)
 *     NtfsOpenFile @ 0x140221560 (NtfsOpenFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTestCorruptionLru @ 0x1400B85D8 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1400B911C (NtfsUninitializeCorruptionReference.c)
 *     NtfsBuildCorruptionDesc_IndexEntry @ 0x1400CA764 (NtfsBuildCorruptionDesc_IndexEntry.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1400CB7B4 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1400CB84C (NtfsInitializeCorruptionReference.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x140276C54 (NtfsBuildCorruptionCtx_CallStack.c)
 */

__int64 __fastcall NtfsAttachCorruption_IndexEntry(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int16 a6,
        void *a7)
{
  __int16 v8; // di
  __int64 v9; // r15
  char v10; // r13
  __int64 *v11; // r14
  __int64 v12; // rdx
  int v13; // ebx
  __int64 v14; // r9
  unsigned int v16; // [rsp+20h] [rbp-78h]
  USHORT Src; // [rsp+28h] [rbp-70h]
  __int64 v18; // [rsp+58h] [rbp-40h]

  v8 = 2;
  v9 = *(_QWORD *)(a1 + 96);
  v10 = 0;
  v11 = (__int64 *)(a1 + 360);
  v12 = *(_QWORD *)(a5 + 184);
  v18 = v12;
  if ( ((*(_DWORD *)(v12 + 4) & 0x20100) != 0 || *(_DWORD *)(v12 + 8) < 0x10u) && a5 != *(_QWORD *)(v9 + 32) )
    v8 = 2050;
  if ( (*(_DWORD *)(v9 + 4) & 0x10000000) == 0 )
  {
    v8 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      v8 |= 0x100u;
  }
  if ( (*(_DWORD *)(a1 + 368) & 1) != 0 )
  {
    v13 = -1073741823;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x421D9Cu);
    v10 = 0;
  }
  else
  {
    v13 = NtfsInitializeCorruptionReference((__int64)v11, 0LL, 0, 0, 1);
    if ( v13 >= 0 )
    {
      v10 = 1;
      v13 = NtfsInitializeCorruptionRecordHeader(v11, v8);
      if ( v13 >= 0 )
      {
        v13 = NtfsBuildCorruptionDesc_IndexEntry(
                v11,
                a5,
                *(_QWORD *)(v18 + 8),
                *(_DWORD *)(a5 + 256),
                *(_WORD *)(a5 + 264) >> 1,
                *(void **)(a5 + 272),
                a6,
                a7);
        if ( v13 >= 0 )
        {
          NtfsBuildCorruptionCtx_CallStack(v11, a3, 1, v14, v16, Src);
          NtfsTestCorruptionLru(v9, (unsigned int *)v11);
        }
      }
    }
  }
  if ( v13 < 0 )
  {
    if ( v10 )
      NtfsUninitializeCorruptionReference((__int64)v11);
    if ( (v8 & 0x100) != 0 || (v8 & 0x800) != 0 && (*(_DWORD *)(v9 + 6904) & 0x400) != 0 )
      *(_DWORD *)(a1 + 16) |= 0x1000u;
    else
      *(_DWORD *)(a1 + 16) |= 0x2000u;
  }
  return (unsigned int)v13;
}
