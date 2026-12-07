/*
 * XREFs of IncPaintCount
 * Callers:
 *     InternalInvalidate3
 * Callees:
 *     <none>
 */

LONG __fastcall IncPaintCount(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // edx
  LONG result; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(_DWORD *)(v1 + 648);
  result = v2 + 1;
  *(_DWORD *)(v1 + 648) = v2 + 1;
  if ( !v2 )
  {
    EtwTraceWakePump(v1, a1, 15LL);
    result = _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 536), 0, 0);
    if ( (result & 1) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v1 + 488) + 8LL), 0x20u);
      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v1 + 488) + 4LL), 0x20u);
      W32GetUserSessionState(v5, v4);
      result = *(_DWORD *)(*(_QWORD *)(v1 + 488) + 16LL);
      if ( (result & 0x20) != 0 )
      {
        return KeSetEvent(*(PRKEVENT *)(v1 + 776), 2, 0);
      }
    }
  }
  return result;
}
