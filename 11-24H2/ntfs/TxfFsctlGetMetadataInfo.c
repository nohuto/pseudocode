/*
 * XREFs of TxfFsctlGetMetadataInfo @ 0x140261208
 * Callers:
 *     TxfFsctl @ 0x140260C28 (TxfFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 */

__int64 __fastcall TxfFsctlGetMetadataInfo(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  int v7; // esi
  __int64 v8; // rdi
  __int64 v9; // rcx
  int v10; // r8d
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // ecx

  v7 = 0;
  if ( a4 && a3 >= 0x30 )
  {
    *(_OWORD *)a4 = 0LL;
    *(_OWORD *)(a4 + 16) = 0LL;
    *(_OWORD *)(a4 + 32) = 0LL;
    v8 = *(_QWORD *)(a2 + 24);
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8 + 184), 0LL, 0);
    v9 = *(_QWORD *)(v8 + 184);
    v10 = *(_DWORD *)(v9 + 8);
    if ( v10 == 5 || *(_DWORD *)(*(_QWORD *)(v9 + 320) + 88LL) == v10 )
    {
      *(_QWORD *)a4 = 0LL;
    }
    else
    {
      if ( (*(_DWORD *)(v9 + 4) & 0x40000) == 0 )
      {
        v7 = -2145845207;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0x80190029, 0x2915EAu);
        goto LABEL_21;
      }
      *(_QWORD *)a4 = *(_QWORD *)(v9 + 312);
    }
    *(_QWORD *)(a4 + 32) = *(_QWORD *)(*(_QWORD *)(v8 + 184) + 240LL);
    if ( ClfsLsnGreater(
           (const CLFS_LSN *)(*(_QWORD *)(v8 + 184) + 256LL),
           (const CLFS_LSN *)(*(_QWORD *)(v8 + 184) + 240LL)) )
    {
      *(_QWORD *)(a4 + 32) = *(_QWORD *)(*(_QWORD *)(v8 + 184) + 256LL);
    }
    *(_DWORD *)(a4 + 40) = 0;
    v12 = *(_QWORD *)(*(_QWORD *)(v8 + 184) + 328LL);
    if ( v12 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v12 + 136), 1u);
      v13 = *(_QWORD *)(*(_QWORD *)(v8 + 184) + 328LL);
      if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
      {
        *(_OWORD *)(a4 + 16) = *(_OWORD *)(*(_QWORD *)(v13 + 24) + 256LL);
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 184) + 328LL) + 24LL) + 16LL) & 2) != 0 )
          v14 = 3;
        else
          v14 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 184) + 328LL) + 24LL) + 16LL) & 1) + 1;
        *(_DWORD *)(a4 + 40) = v14;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v8 + 184) + 328LL) + 136LL));
    }
LABEL_21:
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 184), 0);
    if ( v7 >= 0 )
      *a5 = 48;
    return (unsigned int)v7;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x2915C0u);
  return 3221225507LL;
}
