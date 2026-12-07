/*
 * XREFs of PsInsertVirtualizedTimer
 * Callers:
 *     ExpSetTimerObject
 *     NtCreateTimer
 * Callees:
 *     ExpTimerPause
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     ObfReferenceObjectWithTag
 */

void __fastcall PsInsertVirtualizedTimer(KSPIN_LOCK *Object, _QWORD *a2, KSPIN_LOCK *a3, char a4, KSPIN_LOCK **a5)
{
  unsigned __int8 CurrentIrql; // bp
  PVOID *v10; // rdx

  if ( (*((_DWORD *)Object + 125) & 0x40000008) == 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( a3 )
    {
      CurrentIrql = KeAcquireSpinLockRaiseToDpc(Object + 225);
      KxAcquireSpinLock(a3);
    }
    v10 = (PVOID *)Object[227];
    if ( *v10 != Object + 226 )
    {
      __fastfail(3u);
    }
    *a2 = Object + 226;
    a2[1] = v10;
    *v10 = a2;
    Object[227] = (KSPIN_LOCK)a2;
    if ( a4 )
    {
      ExpTimerPause(
        (__int64)(a2 - 36),
        *(__int64 *)&SharedUserData.SystemTime.LowPart,
        *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart,
        1);
    }
    ObfReferenceObjectWithTag(Object, 'TVsP');
    *a5 = Object;
    if ( a3 )
    {
      KxReleaseSpinLock((volatile signed __int64 *)a3);
      KeReleaseSpinLock(Object + 225, CurrentIrql);
    }
  }
}
