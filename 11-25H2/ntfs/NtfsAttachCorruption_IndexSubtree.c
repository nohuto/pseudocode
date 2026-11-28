/*
 * XREFs of NtfsAttachCorruption_IndexSubtree @ 0x14028B35C
 * Callers:
 *     ReadIndexBuffer @ 0x140147530 (ReadIndexBuffer.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x14028AF7C (NtfsAttachRepairInfo_IndexOffset.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTestCorruptionLru @ 0x1400B85D8 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1400B911C (NtfsUninitializeCorruptionReference.c)
 *     NtfsBuildCorruptionDesc_IndexSubtree @ 0x1400CAAE0 (NtfsBuildCorruptionDesc_IndexSubtree.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1400CB7B4 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1400CB84C (NtfsInitializeCorruptionReference.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x140276B74 (NtfsBuildCorruptionCtx_CallStack.c)
 */

__int64 __fastcall NtfsAttachCorruption_IndexSubtree(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  __int16 v7; // di
  __int64 v8; // r13
  char v9; // r12
  __int64 v10; // r14
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // r9
  unsigned int v15; // [rsp+20h] [rbp-88h]
  USHORT Src; // [rsp+28h] [rbp-80h]
  __int64 v17; // [rsp+58h] [rbp-50h]

  v7 = 2;
  v8 = *(_QWORD *)(a1 + 96);
  v9 = 0;
  v10 = a1 + 360;
  v11 = *(_QWORD *)(a5 + 184);
  v17 = v11;
  if ( (*(_DWORD *)(v11 + 4) & 0x20100) != 0 || *(_DWORD *)(v11 + 8) < 0x10u )
    v7 = 2050;
  if ( (*(_DWORD *)(v8 + 4) & 0x10000000) == 0 )
  {
    v7 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      v7 |= 0x100u;
  }
  if ( (*(_DWORD *)(v10 + 8) & 1) != 0 )
  {
    v12 = -1073741823;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x421BC2u);
    v9 = 0;
  }
  else
  {
    v12 = NtfsInitializeCorruptionReference(v10, 0LL, 0, 0, 1);
    if ( v12 >= 0 )
    {
      v9 = 1;
      v12 = NtfsInitializeCorruptionRecordHeader((__int64 *)v10, v7);
      if ( v12 >= 0 )
      {
        v12 = NtfsBuildCorruptionDesc_IndexSubtree(
                (__int64 *)v10,
                *(_WORD *)(a5 + 264) >> 1,
                *(_QWORD *)(v17 + 8),
                *(_DWORD *)(a5 + 256),
                *(_WORD *)(a5 + 264) >> 1,
                *(void **)(a5 + 272),
                *(_WORD *)(a6 + 10),
                (void *)(a6 + 16));
        if ( v12 >= 0 )
        {
          NtfsBuildCorruptionCtx_CallStack((__int64 *)v10, a3, a4 + 1, v13, v15, Src);
          NtfsTestCorruptionLru(v8, (unsigned int *)v10);
        }
      }
    }
  }
  if ( v12 < 0 )
  {
    if ( v9 )
      NtfsUninitializeCorruptionReference(v10);
    if ( (v7 & 0x100) != 0 || (v7 & 0x800) != 0 && (*(_DWORD *)(v8 + 6904) & 0x400) != 0 )
      *(_DWORD *)(a1 + 16) |= 0x1000u;
    else
      *(_DWORD *)(a1 + 16) |= 0x2000u;
  }
  return (unsigned int)v12;
}
