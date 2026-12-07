/*
 * XREFs of ResumeThreadQueue
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ResumeThreadQueue(__int64 a1, int a2)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 536), 0, 0);
  if ( (result & 0x1000000) != 0 )
  {
    result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 536), 0, 0);
    if ( (result & 1) == 0 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 472) + 520LL) = a2;
      if ( *(_DWORD *)(a1 + 1320) )
      {
        *(_DWORD *)(a1 + 1320) = a2;
      }
      result = *(_QWORD *)(a1 + 488);
      _InterlockedExchange(
        (volatile __int32 *)(result + 20),
        (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
    }
  }
  return result;
}
