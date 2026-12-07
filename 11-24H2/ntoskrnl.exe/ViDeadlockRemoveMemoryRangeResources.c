/*
 * XREFs of ViDeadlockRemoveMemoryRangeResources
 * Callers:
 *     VfFreeMemoryNotification
 * Callees:
 *     VfUtilAddressRangeFit
 *     ViDeadlockDatabaseHashIndex
 *     ViDeadlockDetectionLock
 *     ViDeadlockDetectionTryConvertSharedToExclusive
 *     ViDeadlockDetectionUnlock
 *     ViDeadlockFree
 *     ViDeadlockRemoveResource
 *     ViLowerIrql
 *     ViRaiseIrqlToDpcLevel
 */

void __fastcall ViDeadlockRemoveMemoryRangeResources(
        unsigned __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // r14
  int *v6; // rdi
  int v7; // esi
  unsigned __int64 v8; // rbp
  __int64 v9; // r12
  _QWORD **v10; // r15
  _QWORD *v11; // rbx
  int *v12; // r14
  unsigned __int64 v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  _QWORD *v16; // rbx
  int *v17; // rbx
  unsigned __int8 v18; // [rsp+20h] [rbp-58h]
  PVOID Entry; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int64 v20; // [rsp+30h] [rbp-48h]

  Entry = 0LL;
  v4 = a2;
  v6 = 0LL;
  v20 = ViDeadlockDatabaseHashIndex(a1);
  v7 = 0;
  v8 = v20;
  v18 = ViRaiseIrqlToDpcLevel();
  v9 = 16 * v20;
LABEL_2:
  ViDeadlockDetectionLock(v7);
  v10 = (_QWORD **)(v9 + *((_QWORD *)ViDeadlockGlobals + 2));
  v11 = *v10;
  if ( *v10 != v10 && (unsigned int)VfUtilAddressRangeFit((unsigned __int64 *)ViDeadlockGlobals + 2 * v8 + 4, a1, v4) )
  {
    while ( v11 != v10 )
    {
      v12 = (int *)(v11 - 5);
      v11 = (_QWORD *)*v11;
      v13 = *((_QWORD *)v12 + 1);
      if ( v13 >= a3 && v13 < a4 )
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
        ViDeadlockRemoveResource(v12, 0, (int **)&Entry);
        *(_QWORD *)v12 = v6;
        v6 = v12;
      }
    }
  }
  ViDeadlockDetectionUnlock(v7);
  ViLowerIrql(v18, v14);
  v15 = Entry;
  if ( Entry )
  {
    do
    {
      v16 = (_QWORD *)*v15;
      ViDeadlockFree(v15, 2);
      v15 = v16;
    }
    while ( v16 );
  }
  if ( v6 )
  {
    do
    {
      v17 = *(int **)v6;
      ViDeadlockFree(v6, 1);
      v6 = v17;
    }
    while ( v17 );
  }
}
