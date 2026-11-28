/*
 * XREFs of NtfsAttachCorruption_IndexOffset @ 0x14028B23C
 * Callers:
 *     NtfsCheckFileRecord @ 0x1401573B0 (NtfsCheckFileRecord.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x14028B05C (NtfsAttachRepairInfo_IndexOffset.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTestCorruptionLru @ 0x1400B85D8 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1400B911C (NtfsUninitializeCorruptionReference.c)
 *     NtfsBuildCorruptionDesc_IndexOffset @ 0x1400CA85C (NtfsBuildCorruptionDesc_IndexOffset.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1400CB7B4 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1400CB84C (NtfsInitializeCorruptionReference.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x140276C54 (NtfsBuildCorruptionCtx_CallStack.c)
 */

__int64 __fastcall NtfsAttachCorruption_IndexOffset(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 *a5,
        __int64 a6,
        int a7,
        char a8,
        void *a9,
        __int64 a10,
        __int64 a11,
        int a12,
        int a13)
{
  __int16 v14; // bx
  __int64 v15; // r13
  char v16; // r12
  __int64 *v17; // r14
  int v18; // edi
  __int64 v19; // rdx
  __int64 v20; // r9
  unsigned int v22; // [rsp+20h] [rbp-88h]
  USHORT Src; // [rsp+28h] [rbp-80h]
  int v24; // [rsp+38h] [rbp-70h]

  v14 = 2;
  v15 = *(_QWORD *)(a1 + 96);
  v16 = 0;
  v17 = (__int64 *)(a1 + 360);
  if ( a6 && (*(_DWORD *)(*(_QWORD *)(a6 + 184) + 4LL) & 0x20100) != 0 || *(_DWORD *)a5 < 0x10u )
    v14 = 2050;
  if ( (*(_DWORD *)(v15 + 4) & 0x10000000) == 0 )
  {
    v14 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      v14 |= 0x100u;
  }
  if ( (*(_DWORD *)(a1 + 368) & 1) != 0 )
  {
    v18 = -1073741823;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x421CB3u);
    v16 = 0;
  }
  else
  {
    v18 = NtfsInitializeCorruptionReference((__int64)v17, 0LL, 0, 0, 1);
    if ( v18 >= 0 )
    {
      v16 = 1;
      v18 = NtfsInitializeCorruptionRecordHeader(v17, v14);
      if ( v18 >= 0 )
      {
        v18 = NtfsBuildCorruptionDesc_IndexOffset(v17, v19, *a5, a7, a8, a9, a10, v24, a12, a13);
        if ( v18 >= 0 )
        {
          NtfsBuildCorruptionCtx_CallStack(v17, a3, a4 + 1, v20, v22, Src);
          NtfsTestCorruptionLru(v15, (unsigned int *)v17);
        }
      }
    }
  }
  if ( v18 < 0 )
  {
    if ( v16 )
      NtfsUninitializeCorruptionReference((__int64)v17);
    if ( (v14 & 0x100) != 0 || (v14 & 0x800) != 0 && (*(_DWORD *)(v15 + 6904) & 0x400) != 0 )
      *(_DWORD *)(a1 + 16) |= 0x1000u;
    else
      *(_DWORD *)(a1 + 16) |= 0x2000u;
  }
  return (unsigned int)v18;
}
