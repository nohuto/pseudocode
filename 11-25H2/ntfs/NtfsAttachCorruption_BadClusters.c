/*
 * XREFs of NtfsAttachCorruption_BadClusters @ 0x1400C99B4
 * Callers:
 *     NtfsFixDataError @ 0x1400346D4 (NtfsFixDataError.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTestCorruptionLru @ 0x1400B85D8 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1400B911C (NtfsUninitializeCorruptionReference.c)
 *     NtfsBuildCorruptionDesc_BadClusters @ 0x1400CA3CC (NtfsBuildCorruptionDesc_BadClusters.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1400CB7B4 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1400CB84C (NtfsInitializeCorruptionReference.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x140276B74 (NtfsBuildCorruptionCtx_CallStack.c)
 */

__int64 __fastcall NtfsAttachCorruption_BadClusters(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8)
{
  unsigned __int16 v9; // bx
  __int64 v10; // r13
  char v11; // r12
  unsigned int *v12; // r14
  __int64 v13; // rcx
  int v14; // edi
  int v15; // r9d
  __int64 v17; // [rsp+C0h] [rbp+18h]

  v9 = 2;
  v10 = *(_QWORD *)(a1 + 96);
  v11 = 0;
  v12 = (unsigned int *)(a1 + 360);
  v13 = *(_QWORD *)(a5 + 184);
  v17 = v13;
  if ( (*(_DWORD *)(v13 + 4) & 0x20100) != 0 || *(_DWORD *)(v13 + 8) < 0x10u )
    v9 = 2050;
  if ( (*(_DWORD *)(v10 + 4) & 0x10000000) == 0 )
  {
    v9 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      v9 |= 0x100u;
  }
  if ( (v12[2] & 1) != 0 )
  {
    v14 = -1073741823;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x421923u);
    v11 = 0;
  }
  else
  {
    v14 = NtfsInitializeCorruptionReference(v12, 0LL, 0LL);
    if ( v14 >= 0 )
    {
      v11 = 1;
      v14 = NtfsInitializeCorruptionRecordHeader(v12, v9);
      if ( v14 >= 0 )
      {
        v14 = NtfsBuildCorruptionDesc_BadClusters(
                (int)v12,
                a5,
                *(_QWORD *)(v17 + 8),
                *(_DWORD *)(a5 + 256),
                *(_WORD *)(a5 + 264) >> 1,
                *(void **)(a5 + 272),
                a6,
                a7,
                a8);
        if ( v14 >= 0 )
        {
          NtfsBuildCorruptionCtx_CallStack((_DWORD)v12, 804205, 1, v15);
          NtfsTestCorruptionLru(v10, v12);
        }
      }
    }
  }
  if ( v14 < 0 )
  {
    if ( v11 )
      NtfsUninitializeCorruptionReference((__int64)v12);
    if ( (v9 & 0x100) != 0 || (v9 & 0x800) != 0 && (*(_DWORD *)(v10 + 6904) & 0x400) != 0 )
      *(_DWORD *)(a1 + 16) |= 0x1000u;
    else
      *(_DWORD *)(a1 + 16) |= 0x2000u;
  }
  return (unsigned int)v14;
}
