/*
 * XREFs of ?HandleProcessSpinning@@YAHXZ
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall HandleProcessSpinning(__int64 a1, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v3; // r8
  BOOL v4; // ecx

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v3 = *CurrentThreadWin32Thread;
  }
  else
  {
    v3 = 0LL;
  }
  v4 = *(_QWORD *)(*(_QWORD *)(v3 + 528) + 8LL) >= 0x64uLL;
  if ( *(_QWORD *)(*(_QWORD *)(v3 + 528) + 8LL) >= 0x64uLL )
  {
    *(_QWORD *)(*(_QWORD *)(v3 + 528) + 8LL) = 0LL;
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v3 + 536), 0, 0) & 0x400) == 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v3 + 528) + 28LL) = _InterlockedCompareExchange(
                                                    (volatile signed __int32 *)(v3 + 536),
                                                    0,
                                                    0) | 0x400;
    }
  }
  if ( v4 && (_InterlockedCompareExchange((volatile signed __int32 *)(v3 + 536), 0, 0) & 0x400) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(v3 + 536), 0x400u);
    ForegroundBoost::UpdateProcessPriorityForSpinning(v3);
  }
  return 1LL;
}
