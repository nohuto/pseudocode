/*
 * XREFs of PpmPerfUpdateHwDebugData
 * Callers:
 *     PpmPerfSnapDeliveredPerformance
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PpmPerfUpdateHwDebugData(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = *(_QWORD *)(a1 + 35248);
  if ( result )
  {
    v2 = *(_QWORD *)(a1 + 35256);
    if ( v2 )
    {
      result = *(_QWORD *)(result + 416);
      if ( result )
      {
        return guard_dispatch_icall_no_overrides(*(_QWORD *)(v2 + 8), PpmCheckTime, 0LL);
      }
    }
  }
  return result;
}
