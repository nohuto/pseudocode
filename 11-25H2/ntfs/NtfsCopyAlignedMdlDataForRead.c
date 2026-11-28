/*
 * XREFs of NtfsCopyAlignedMdlDataForRead @ 0x1400279E0
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x14000AFD0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsMasterIrpSyncCompletionRoutine @ 0x140027850 (NtfsMasterIrpSyncCompletionRoutine.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 */

__int64 __fastcall NtfsCopyAlignedMdlDataForRead(__int64 a1)
{
  int v1; // edx
  __int64 v3; // rdi
  __int64 v4; // r15
  struct _MDL *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rsi
  __int64 v8; // rbx
  unsigned __int64 MappedSystemVa; // rcx
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rsi
  int v14; // r8d
  unsigned int v15; // eax
  unsigned int v17; // eax

  v1 = *(_DWORD *)(a1 + 44);
  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(unsigned int *)(a1 + 40);
  v5 = *(struct _MDL **)(a1 + 16);
  v6 = -v1;
  v7 = v3 & v6;
  v8 = v6 & (v3 + v4 + v1 - 1);
  if ( (v5->MdlFlags & 5) != 0 )
    MappedSystemVa = (unsigned __int64)v5->MappedSystemVa;
  else
    MappedSystemVa = (unsigned __int64)MmMapLockedPagesSpecifyCache(
                                         v5,
                                         0,
                                         MmCached,
                                         0LL,
                                         0,
                                         ((v5->MdlFlags & 0x40) != 0 ? 32 : 16) | 0x40000000u);
  if ( MappedSystemVa )
  {
    v10 = v4 + MappedSystemVa;
    v11 = MappedSystemVa - v3 + v8;
    if ( MappedSystemVa - v3 + v7 >= MappedSystemVa )
      v12 = 0LL;
    else
      v12 = (((MappedSystemVa - v3 + v7) & 0xFFF) - (v7 - v3) + 4095) >> 12;
    if ( v11 <= v10 )
    {
      v13 = 0LL;
    }
    else
    {
      v13 = (v11 + (v10 & 0xFFF) - v10 + 4095) >> 12;
      if ( !v12 )
        goto LABEL_11;
      if ( (v10 & 0xFFFFFFFFFFFFF000uLL) < MappedSystemVa )
      {
        --v13;
LABEL_10:
        v14 = MappedSystemVa & 0xFFF;
        if ( (MappedSystemVa & 0xFFF) != 0 )
        {
          v17 = 4096 - v14;
          if ( 4096 - v14 >= (unsigned int)v4 )
            v17 = v4;
          memmove(
            (void *)MappedSystemVa,
            (const void *)(*(_QWORD *)(a1 + 8) - 4096LL + (v12 << 12) + (MappedSystemVa & 0xFFF)),
            v17);
        }
        goto LABEL_11;
      }
    }
    if ( v12 )
      goto LABEL_10;
LABEL_11:
    if ( v13 )
    {
      v15 = v10 & 0xFFF;
      if ( (v10 & 0xFFF) != 0 )
      {
        if ( v15 >= (unsigned int)v4 )
          v15 = v4;
        memmove((void *)(v10 - v15), (const void *)(*(_QWORD *)(a1 + 8) + (v12 << 12) + (v10 & 0xFFF) - v15), v15);
      }
    }
    return 0LL;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xC2DB9u);
  return 3221225626LL;
}
