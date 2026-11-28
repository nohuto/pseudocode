/*
 * XREFs of NtfsAttachCorruption_IndexCycle @ 0x1400C9BC8
 * Callers:
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1400C9FC0 (NtfsAttachRepairInfo_IndexCycle.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTestCorruptionLru @ 0x1400B85D8 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1400B911C (NtfsUninitializeCorruptionReference.c)
 *     NtfsBuildCorruptionDesc_IndexCycle @ 0x1400CA66C (NtfsBuildCorruptionDesc_IndexCycle.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1400CB7B4 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1400CB84C (NtfsInitializeCorruptionReference.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x140276B74 (NtfsBuildCorruptionCtx_CallStack.c)
 */

__int64 __fastcall NtfsAttachCorruption_IndexCycle(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        int a6,
        void *a7)
{
  unsigned __int16 v8; // di
  __int64 v9; // r13
  char v10; // r12
  unsigned int *v11; // r14
  __int64 v12; // rcx
  int v13; // ebx
  int v14; // r9d
  __int64 v16; // [rsp+58h] [rbp-40h]

  v8 = 2;
  v9 = *(_QWORD *)(a1 + 96);
  v10 = 0;
  v11 = (unsigned int *)(a1 + 360);
  v12 = *(_QWORD *)(a5 + 184);
  v16 = v12;
  if ( (*(_DWORD *)(v12 + 4) & 0x20100) != 0 || *(_DWORD *)(v12 + 8) < 0x10u )
    v8 = 2050;
  if ( (*(_DWORD *)(v9 + 4) & 0x10000000) == 0 )
  {
    v8 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      v8 |= 0x100u;
  }
  if ( (v11[2] & 1) != 0 )
  {
    v13 = -1073741823;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x422137u);
    v10 = 0;
  }
  else
  {
    v13 = NtfsInitializeCorruptionReference(v11, 0LL, 0LL);
    if ( v13 >= 0 )
    {
      v10 = 1;
      v13 = NtfsInitializeCorruptionRecordHeader(v11, v8);
      if ( v13 >= 0 )
      {
        v13 = NtfsBuildCorruptionDesc_IndexCycle(
                (int)v11,
                a5,
                *(_QWORD *)(v16 + 8),
                *(_DWORD *)(a5 + 256),
                *(_WORD *)(a5 + 264) >> 1,
                *(void **)(a5 + 272),
                a6,
                a7);
        if ( v13 >= 0 )
        {
          NtfsBuildCorruptionCtx_CallStack((_DWORD)v11, a3, 2, v14);
          NtfsTestCorruptionLru(v9, v11);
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
