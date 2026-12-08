/*
 * XREFs of KzReleaseAdditionalPrcbLocks
 * Callers:
 *     KeYieldExecution
 *     KiHandleDeferredPreemption
 *     KiTryUpgradeIsolationUnitLockHandle
 * Callees:
 *     <none>
 */

void __fastcall KzReleaseAdditionalPrcbLocks(__int64 a1, __int64 a2, struct _SINGLE_LIST_ENTRY *a3, int a4)
{
  __int64 Next; // r10
  __int64 v5; // r11

  Next = (__int64)a3->Next;
  LODWORD(v5) = 0;
  if ( (_DWORD)a2 )
  {
    a2 = (unsigned int)a2;
    do
    {
      if ( Next == *(_QWORD *)a1 )
      {
        v5 = (unsigned int)(v5 + 1);
        if ( (_DWORD)v5 == a4 )
        {
          Next = -1LL;
        }
        else
        {
          Next = (__int64)a3[v5].Next;
        }
      }
      else
      {
        _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)a1 + 48LL), 0LL);
      }
      a1 += 8LL;
      --a2;
    }
    while ( a2 );
  }
}
