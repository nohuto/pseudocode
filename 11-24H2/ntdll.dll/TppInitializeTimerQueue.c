/*
 * XREFs of TppInitializeTimerQueue
 * Callers:
 *     TpAllocPoolInternal
 * Callees:
 *     TppDestroyTimerSubQueue
 *     TppInitializeTimerSubQueue
 */

__int64 __fastcall TppInitializeTimerQueue(__int64 a1, __int64 a2)
{
  NTSTATUS v4; // ebx

  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 248) = 0;
  v4 = TppInitializeTimerSubQueue(a1 + 8, a2, 1u);
  if ( v4 >= 0 )
  {
    v4 = TppInitializeTimerSubQueue(a1 + 128, a2, 0);
    if ( v4 < 0 )
    {
      TppDestroyTimerSubQueue(a1 + 8);
    }
  }
  return (unsigned int)v4;
}
