/*
 * XREFs of NtfsEncryptionKeyCtlWalker @ 0x140285A30
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsFlushVolume @ 0x140150028 (NtfsFlushVolume.c)
 */

__int64 __fastcall NtfsEncryptionKeyCtlWalker(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v5; // r9d
  __int64 v6; // rcx
  __int64 v7; // rax

  v5 = 0;
  v6 = *(_QWORD *)(a1 + 104);
  if ( *(_DWORD *)(a2 + 8000) == *a3 && (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    v7 = *(_QWORD *)(v6 + 24);
    if ( v7 )
    {
      v5 = NtfsFlushVolume((_DWORD *)a1, a2, *(_DWORD *)(v7 + 12) != 0 ? 259 : 512);
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x12B3BCu);
      a3[1] = -1073741592;
      v5 = 0;
    }
  }
  if ( (int)a3[1] >= 0 && v5 < 0 )
    a3[1] = v5;
  return NtfsPurgeFileRecordCache(a1);
}
