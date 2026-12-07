/*
 * XREFs of NtfsAttachCorruption_BadClusters
 * Callers:
 *     NtfsFixDataError
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack
 *     NtfsBuildCorruptionDesc_BadClusters
 *     NtfsInitializeCorruptionRecordHeader
 *     NtfsInitializeCorruptionReference
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTestCorruptionLru
 *     NtfsUninitializeCorruptionReference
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
  __int16 v9; // bx
  __int64 v10; // r13
  char v11; // r12
  __int64 v12; // r14
  __int64 v13; // rcx
  int v14; // edi
  __int64 v15; // r9
  unsigned int v17; // [rsp+20h] [rbp-88h]
  USHORT Src; // [rsp+28h] [rbp-80h]
  __int64 v19; // [rsp+C0h] [rbp+18h]

  v9 = 2;
  v10 = *(_QWORD *)(a1 + 96);
  v11 = 0;
  v12 = a1 + 360;
  v13 = *(_QWORD *)(a5 + 184);
  v19 = v13;
  if ( (*(_DWORD *)(v13 + 4) & 0x20100) != 0 || *(_DWORD *)(v13 + 8) < 0x10u )
  {
    v9 = 2050;
  }
  if ( (*(_DWORD *)(v10 + 4) & 0x10000000) == 0 )
  {
    v9 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
    {
      v9 |= 0x100u;
    }
  }
  if ( (*(_DWORD *)(v12 + 8) & 1) != 0 )
  {
    v14 = -1073741823;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x421923u);
    }
    v11 = 0;
  }
  else
  {
    v14 = NtfsInitializeCorruptionReference(v12, 0LL, 0, 0, 1);
    if ( v14 >= 0 )
    {
      v11 = 1;
      v14 = NtfsInitializeCorruptionRecordHeader((__int64 *)v12, v9);
      if ( v14 >= 0 )
      {
        v14 = NtfsBuildCorruptionDesc_BadClusters(
                (__int64 *)v12,
                a5,
                *(_QWORD *)(v19 + 8),
                *(_DWORD *)(a5 + 256),
                *(_WORD *)(a5 + 264) >> 1,
                *(void **)(a5 + 272),
                a6,
                a7,
                a8);
        if ( v14 >= 0 )
        {
          NtfsBuildCorruptionCtx_CallStack((__int64 *)v12, 0x3000C456DLL, 1, v15, v17, Src);
          NtfsTestCorruptionLru(v10, (_DWORD **)v12);
        }
      }
    }
  }
  if ( v14 < 0 )
  {
    if ( v11 )
    {
      NtfsUninitializeCorruptionReference(v12);
    }
    if ( (v9 & 0x100) != 0 || (v9 & 0x800) != 0 && (*(_DWORD *)(v10 + 6904) & 0x400) != 0 )
    {
      *(_DWORD *)(a1 + 16) |= 0x1000u;
    }
    else
    {
      *(_DWORD *)(a1 + 16) |= 0x2000u;
    }
  }
  return (unsigned int)v14;
}
