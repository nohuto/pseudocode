/*
 * XREFs of NtfsSetPositionInfo
 * Callers:
 *     NtfsCommonSetInformation
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsSetPositionInfo(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rax

  v2 = *(_QWORD **)(a2 + 24);
  if ( (__int64)*v2 < 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF3CB5u);
    }
    return 3221225485LL;
  }
  else
  {
    *(_QWORD *)(a1 + 104) = *v2;
    return 0LL;
  }
}
