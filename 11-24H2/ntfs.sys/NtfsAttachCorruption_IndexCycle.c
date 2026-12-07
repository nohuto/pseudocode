/*
 * XREFs of NtfsAttachCorruption_IndexCycle
 * Callers:
 *     NtfsAttachRepairInfo_IndexCycle
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack
 *     NtfsBuildCorruptionDesc_IndexCycle
 *     NtfsInitializeCorruptionRecordHeader
 *     NtfsInitializeCorruptionReference
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTestCorruptionLru
 *     NtfsUninitializeCorruptionReference
 */

__int64 __fastcall NtfsAttachCorruption_IndexCycle(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        void *a7)
{
  __int16 v8; // di
  __int64 v9; // r13
  char v10; // r12
  __int64 v11; // r14
  __int64 v12; // rcx
  int v13; // ebx
  __int64 v14; // r9
  unsigned int v16; // [rsp+20h] [rbp-78h]
  USHORT Src; // [rsp+28h] [rbp-70h]
  __int64 v18; // [rsp+58h] [rbp-40h]

  v8 = 2;
  v9 = *(_QWORD *)(a1 + 96);
  v10 = 0;
  v11 = a1 + 360;
  v12 = *(_QWORD *)(a5 + 184);
  v18 = v12;
  if ( (*(_DWORD *)(v12 + 4) & 0x20100) != 0 || *(_DWORD *)(v12 + 8) < 0x10u )
  {
    v8 = 2050;
  }
  if ( (*(_DWORD *)(v9 + 4) & 0x10000000) == 0 )
  {
    v8 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
    {
      v8 |= 0x100u;
    }
  }
  if ( (*(_DWORD *)(v11 + 8) & 1) != 0 )
  {
    v13 = -1073741823;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x422137u);
    }
    v10 = 0;
  }
  else
  {
    v13 = NtfsInitializeCorruptionReference(v11, 0LL, 0, 0, 1);
    if ( v13 >= 0 )
    {
      v10 = 1;
      v13 = NtfsInitializeCorruptionRecordHeader((__int64 *)v11, v8);
      if ( v13 >= 0 )
      {
        v13 = NtfsBuildCorruptionDesc_IndexCycle(
                (__int64 *)v11,
                a5,
                *(_QWORD *)(v18 + 8),
                *(_DWORD *)(a5 + 256),
                *(_WORD *)(a5 + 264) >> 1,
                *(void **)(a5 + 272),
                a6,
                a7);
        if ( v13 >= 0 )
        {
          NtfsBuildCorruptionCtx_CallStack((__int64 *)v11, a3, 2, v14, v16, Src);
          NtfsTestCorruptionLru(v9, (_DWORD **)v11);
        }
      }
    }
  }
  if ( v13 < 0 )
  {
    if ( v10 )
    {
      NtfsUninitializeCorruptionReference(v11);
    }
    if ( (v8 & 0x100) != 0 || (v8 & 0x800) != 0 && (*(_DWORD *)(v9 + 6904) & 0x400) != 0 )
    {
      *(_DWORD *)(a1 + 16) |= 0x1000u;
    }
    else
    {
      *(_DWORD *)(a1 + 16) |= 0x2000u;
    }
  }
  return (unsigned int)v13;
}
