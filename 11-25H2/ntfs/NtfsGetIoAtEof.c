/*
 * XREFs of NtfsGetIoAtEof @ 0x14000CA40
 * Callers:
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1400D0CC0 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsOffloadWrite @ 0x1400D95FC (NtfsOffloadWrite.c)
 *     NtfsCopyReadA @ 0x14016E800 (NtfsCopyReadA.c)
 *     NtfsMdlReadA @ 0x140170110 (NtfsMdlReadA.c)
 *     NtfsCopyWriteA @ 0x1401CA8A0 (NtfsCopyWriteA.c)
 *     NtfsCompleteMdl @ 0x140246838 (NtfsCompleteMdl.c)
 *     NtfsPrepareMdlWriteA @ 0x140279400 (NtfsPrepareMdlWriteA.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsGetIoAtEof(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _BYTE *a6)
{
  __int64 i; // rax
  unsigned int IoAtEof; // eax
  unsigned int v10; // ebp

  for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
  {
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8 * i + 40) == *(_QWORD *)(a2 + 184) )
      goto LABEL_10;
  }
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 136) + 56LL) == a2 )
  {
LABEL_10:
    *a6 = 1;
    return 0LL;
  }
  IoAtEof = FsRtlGetIoAtEof(a2 + 120, a2 + 160, a3);
  v10 = IoAtEof;
  if ( !IoAtEof )
  {
    if ( *a6 )
      *(_QWORD *)(a1 + 56) = a2;
    return 0LL;
  }
  if ( NtfsStatusDebugFlags
    && (((IoAtEof - 294) & 0xFFFFFFFA) != 0 || IoAtEof == 295)
    && IoAtEof < 0xFFFFFFED
    && IoAtEof != -1073741608
    && IoAtEof != -1073741802
    && IoAtEof != -1073741807
    && IoAtEof + 2147483643 > 1
    && IoAtEof != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, IoAtEof, 0x3B076Au);
  }
  return v10;
}
