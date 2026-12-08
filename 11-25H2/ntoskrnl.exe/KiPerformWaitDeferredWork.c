/*
 * XREFs of KiPerformWaitDeferredWork
 * Callers:
 *     KeRemoveQueueEx
 *     KeWaitForAlertByThreadId
 *     KeWaitForMultipleObjects
 *     KiWaitForAllObjects
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiComputeThreadPriority
 *     KiSetPriorityThread
 */

__int64 __fastcall KiPerformWaitDeferredWork(__int64 BugCheckParameter1, char a2, char a3, __int64 *a4)
{
  unsigned int v9; // r14d
  ULONG_PTR v10; // r9
  char v11; // al
  char v12; // al
  unsigned int v13; // edx
  int v14; // eax

  if ( (a2 & 2) != 0 )
  {
    if ( !a3 )
    {
      v9 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
      {
        do
        {
          if ( (++v9 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v9);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(BugCheckParameter1 + 64) );
      }
    }
    v10 = *(char *)(BugCheckParameter1 + 795);
    v11 = *(_BYTE *)(v10 + BugCheckParameter1 + 824);
    if ( !v11 )
    {
      KeBugCheckEx(0x157u, BugCheckParameter1, v10, 2uLL, 0LL);
    }
    v12 = v11 - 1;
    *(_BYTE *)(v10 + BugCheckParameter1 + 824) = v12;
    if ( !v12 )
    {
      v13 = *(_DWORD *)(BugCheckParameter1 + 856) ^ (1 << v10);
      *(_DWORD *)(BugCheckParameter1 + 856) = v13;
      if ( v13 < 1 << v10 && *(char *)(BugCheckParameter1 + 195) <= 31 )
      {
        v14 = KiComputeThreadPriority((PKTHREAD)BugCheckParameter1, 0, 0);
        if ( v14 < *(char *)(BugCheckParameter1 + 195) )
        {
          KiSetPriorityThread((PKTHREAD)BugCheckParameter1, a4, v14);
        }
      }
    }
    *(_BYTE *)(BugCheckParameter1 + 795) = 32;
    if ( !a3 )
    {
      *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
    }
  }
  return a2 & 1;
}
