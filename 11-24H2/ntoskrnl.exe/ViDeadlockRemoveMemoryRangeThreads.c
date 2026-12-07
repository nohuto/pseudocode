/*
 * XREFs of ViDeadlockRemoveMemoryRangeThreads
 * Callers:
 *     VfFreeMemoryNotification
 * Callees:
 *     VfUtilAddressRangeFit
 *     ViDeadlockDatabaseHashIndex
 *     ViDeadlockDetectionLock
 *     ViDeadlockDetectionTryConvertSharedToExclusive
 *     ViDeadlockDetectionUnlock
 *     ViDeadlockFree
 *     ViDeadlockRemoveThread
 *     ViLowerIrql
 *     ViRaiseIrqlToDpcLevel
 */

void __fastcall ViDeadlockRemoveMemoryRangeThreads(
        unsigned __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 *v6; // rdi
  int v7; // ebp
  unsigned __int64 v8; // r12
  _QWORD **v9; // r14
  _QWORD *v10; // rbx
  unsigned __int64 *v11; // rsi
  __int64 v12; // rdx
  unsigned __int64 *v13; // rbx
  unsigned __int8 v14; // [rsp+20h] [rbp-48h]

  v4 = a2;
  v6 = 0LL;
  v7 = 0;
  v8 = ViDeadlockDatabaseHashIndex(a1);
  v14 = ViRaiseIrqlToDpcLevel();
LABEL_2:
  ViDeadlockDetectionLock(v7);
  v9 = (_QWORD **)(16 * v8 + *((_QWORD *)ViDeadlockGlobals + 2050));
  v10 = *v9;
  if ( *v9 != v9 && (unsigned int)VfUtilAddressRangeFit((unsigned __int64 *)ViDeadlockGlobals + 2 * v8 + 2052, a1, v4) )
  {
    while ( v10 != v9 )
    {
      v11 = v10 - 3;
      v10 = (_QWORD *)*v10;
      if ( *v11 >= a3 && *v11 < a4 )
      {
        if ( !v7 )
        {
          v7 = 1;
          if ( !ViDeadlockDetectionTryConvertSharedToExclusive() )
          {
            ViDeadlockDetectionUnlock(0);
            v4 = a2;
            goto LABEL_2;
          }
        }
        ViDeadlockRemoveThread((ULONG_PTR)v11, 0);
        *v11 = (unsigned __int64)v6;
        v6 = v11;
      }
    }
  }
  ViDeadlockDetectionUnlock(v7);
  ViLowerIrql(v14, v12);
  if ( v6 )
  {
    do
    {
      v13 = (unsigned __int64 *)*v6;
      ViDeadlockFree(v6, 3);
      v6 = v13;
    }
    while ( v13 );
  }
}
