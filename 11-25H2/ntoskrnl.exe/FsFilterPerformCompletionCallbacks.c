/*
 * XREFs of FsFilterPerformCompletionCallbacks
 * Callers:
 *     FsRtlAcquireFileExclusiveCommon
 *     FsRtlAcquireFileForCcFlushEx
 *     FsRtlAcquireFileForModWriteEx
 *     FsRtlQueryOpen
 *     FsRtlReleaseFile
 *     FsRtlReleaseFileForCcFlush
 *     FsRtlReleaseFileForModWrite
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall FsFilterPerformCompletionCallbacks(__int64 a1, unsigned int a2)
{
  unsigned __int16 v2; // ax
  unsigned int *v5; // rsi
  __int64 v6; // r8

  v2 = *(_WORD *)(a1 + 74);
  if ( v2 )
  {
    v5 = (unsigned int *)(a1 + 52);
    do
    {
      v6 = *(_QWORD *)(a1 + 80) + 32LL * v2;
      if ( *(_BYTE *)(a1 + 4) == 0xF9 )
      {
        *v5 = a2;
      }
      *(_QWORD *)(a1 + 8) = *(_QWORD *)(v6 - 32);
      *(_QWORD *)(a1 + 16) = *(_QWORD *)(v6 - 24);
      guard_dispatch_icall_no_overrides(a1, a2, *(_QWORD *)(v6 - 16));
      if ( *(_BYTE *)(a1 + 4) == 0xF9 )
      {
        a2 = *v5;
      }
      else
      {
        v5 = (unsigned int *)(a1 + 52);
      }
      v2 = *(_WORD *)(a1 + 74) - 1;
      *(_WORD *)(a1 + 74) = v2;
    }
    while ( v2 );
  }
  return a2;
}
