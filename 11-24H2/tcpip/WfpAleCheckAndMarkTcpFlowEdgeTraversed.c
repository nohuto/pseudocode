/*
 * XREFs of WfpAleCheckAndMarkTcpFlowEdgeTraversed @ 0x140105B00
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1400571E0 (IppInspectLocalDatagramsOut.c)
 *     ProcessAleForTcpFastPath @ 0x140128180 (ProcessAleForTcpFastPath.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleCheckAndMarkTcpFlowEdgeTraversed(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(result + 12) == 131 )
  {
    result = *(unsigned int *)(result + 16);
    if ( (_DWORD)result == 14 || (_DWORD)result == 1 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 52), 0x1000u);
  }
  return result;
}
