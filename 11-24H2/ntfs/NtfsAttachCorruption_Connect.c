/*
 * XREFs of NtfsAttachCorruption_Connect @ 0x1402A5A18
 * Callers:
 *     NtfsRestartIndexEnumeration @ 0x140144140 (NtfsRestartIndexEnumeration.c)
 *     NtfsCheckFileRecord @ 0x1401573B0 (NtfsCheckFileRecord.c)
 *     NtfsDeleteIndexEntry @ 0x14015DD10 (NtfsDeleteIndexEntry.c)
 *     NtfsUpdateFileNameInIndex @ 0x1401A66D0 (NtfsUpdateFileNameInIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTestCorruptionLru @ 0x1400B85D8 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1400B911C (NtfsUninitializeCorruptionReference.c)
 *     NtfsBuildCorruptionDesc_Connect @ 0x1400CA4B0 (NtfsBuildCorruptionDesc_Connect.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1400CB7B4 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1400CB84C (NtfsInitializeCorruptionReference.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x140276C54 (NtfsBuildCorruptionCtx_CallStack.c)
 */

__int64 __fastcall NtfsAttachCorruption_Connect(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        int a7,
        char a8,
        void *a9,
        __int64 *a10,
        int a11,
        _QWORD *a12)
{
  __int16 v13; // di
  __int64 v14; // rdx
  char v15; // r12
  __int64 v16; // r14
  __int64 i; // rcx
  int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // r9
  unsigned int v22; // [rsp+20h] [rbp-88h]
  USHORT Src; // [rsp+28h] [rbp-80h]
  int v24; // [rsp+38h] [rbp-70h]
  __int64 v26; // [rsp+D8h] [rbp+30h]

  v13 = 2;
  v14 = *(_QWORD *)(a1 + 96);
  v26 = v14;
  v15 = 0;
  v16 = a1 + 360;
  for ( i = 0LL; !(_DWORD)i; i = 1LL )
  {
    if ( LODWORD(a12[i]) < 0x10 )
    {
      v13 = 2050;
      break;
    }
  }
  if ( (*(_DWORD *)(v14 + 4) & 0x10000000) == 0 )
  {
    v13 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      v13 |= 0x100u;
  }
  if ( (*(_DWORD *)(v16 + 8) & 1) != 0 )
  {
    v18 = -1073741823;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x421F6Fu);
    v15 = 0;
  }
  else
  {
    v18 = NtfsInitializeCorruptionReference(v16, 0LL, 0, 0, 1);
    if ( v18 >= 0 )
    {
      v15 = 1;
      v18 = NtfsInitializeCorruptionRecordHeader((__int64 *)v16, v13);
      if ( v18 >= 0 )
      {
        v18 = NtfsBuildCorruptionDesc_Connect((__int64 *)v16, v19, *a5, a7, a8, a9, a10, v24, a12);
        if ( v18 >= 0 )
        {
          NtfsBuildCorruptionCtx_CallStack((__int64 *)v16, a3, 1, v20, v22, Src);
          NtfsTestCorruptionLru(v26, (unsigned int *)v16);
        }
      }
    }
  }
  if ( v18 < 0 )
  {
    if ( v15 )
      NtfsUninitializeCorruptionReference(v16);
    if ( (v13 & 0x100) != 0 || (v13 & 0x800) != 0 && (*(_DWORD *)(v26 + 6904) & 0x400) != 0 )
      *(_DWORD *)(a1 + 16) |= 0x1000u;
    else
      *(_DWORD *)(a1 + 16) |= 0x2000u;
  }
  return (unsigned int)v18;
}
