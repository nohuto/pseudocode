/*
 * XREFs of NtfsSetCorruptLogVdl
 * Callers:
 *     NtfsFormatCorruptLog
 * Callees:
 *     NtfsSetCcFileSizes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteFileSizes
 */

__int64 __fastcall NtfsSetCorruptLogVdl(__int64 a1, __int64 a2, signed __int64 a3)
{
  unsigned int v3; // edi
  signed __int64 v5; // rdx
  signed __int64 v6; // r9

  v3 = 0;
  if ( *(_QWORD *)(a2 + 32) < a3 )
  {
    a3 = *(_QWORD *)(a2 + 32);
  }
  if ( *(_QWORD *)(a2 + 40) >= a3 )
  {
    return v3;
  }
  *(_DWORD *)(a2 + 200) = *(_DWORD *)(a2 + 200);
  if ( (*(_DWORD *)(a2 + 200) & 0x20000) == 0 )
  {
    goto LABEL_12;
  }
  v5 = *(_QWORD *)(a2 + 464);
  if ( v5 < a3 )
  {
    goto LABEL_11;
  }
  if ( *(_QWORD *)(a2 + 40) <= a3 )
  {
    goto LABEL_12;
  }
  if ( !*(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) || a3 == 0x7FFFFFFFFFFFFFFFLL )
  {
LABEL_11:
    *(_QWORD *)(a2 + 464) = a3;
  }
  else
  {
    v6 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    if ( v6 < v5 )
    {
      *(_QWORD *)(a2 + 464) = v6;
    }
  }
LABEL_12:
  *(_QWORD *)(a2 + 40) = a3;
  if ( NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 0) )
  {
    return (unsigned int)NtfsSetCcFileSizes(*(_FILE_OBJECT **)(a2 + 280), a2, (_CC_FILE_SIZES *)(a2 + 24));
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000080B, 0x43035Eu);
  }
  return 3221227531LL;
}
