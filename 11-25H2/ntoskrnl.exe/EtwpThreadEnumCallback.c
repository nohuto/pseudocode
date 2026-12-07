/*
 * XREFs of EtwpThreadEnumCallback
 * Callers:
 *     EtwpProcessEnumCallback
 *     PsEnumProcessThreads
 * Callees:
 *     EtwpTraceThreadRundown
 *     EtwpTraceThreadRundownWithStack
 */

__int64 __fastcall EtwpThreadEnumCallback(__int64 a1, __int64 a2, __int64 a3)
{
  bool v4; // zf

  if ( (*(_DWORD *)(a2 + 1440) & 1) == 0 || !*(_BYTE *)(a2 + 4) )
  {
    v4 = *(_BYTE *)(a3 + 66) == 0;
    *(_DWORD *)(a3 + 40) = 6297859;
    if ( v4 )
    {
      EtwpTraceThreadRundown(a2, a3);
    }
    else
    {
      EtwpTraceThreadRundownWithStack(a2, a3);
    }
  }
  return 0LL;
}
