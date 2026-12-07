/*
 * XREFs of ViDeadlockEmptyDatabase
 * Callers:
 *     ViDeadlockDetectionApplySettings
 * Callees:
 *     ViDeadlockDetectionLock
 *     ViDeadlockDetectionUnlock
 *     ViDeadlockFree
 *     ViDeadlockRemoveResource
 *     ViDeadlockRemoveThread
 *     ViLowerIrql
 *     ViRaiseIrqlToDpcLevel
 */

void ViDeadlockEmptyDatabase()
{
  int *v0; // rdi
  _QWORD *v1; // r14
  int *v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // r12
  __int64 v5; // r13
  __int64 v6; // r15
  _QWORD *v7; // rbp
  int *v8; // rbx
  _QWORD *v9; // rax
  __int64 v10; // r15
  __int64 v11; // rdi
  __int64 v12; // rcx
  _QWORD *v13; // rbp
  _QWORD *i; // rax
  _QWORD *v15; // rbx
  _QWORD *v16; // rax
  __int64 v17; // rdx
  _QWORD *v18; // rbx
  int *v19; // rbx
  int *v20; // rbx
  unsigned __int8 v21; // [rsp+60h] [rbp+8h]
  int *v22; // [rsp+68h] [rbp+10h] BYREF

  v0 = 0LL;
  v1 = 0LL;
  v22 = 0LL;
  v2 = 0LL;
  v21 = ViRaiseIrqlToDpcLevel();
  ViDeadlockDetectionLock(1);
  ViDeadlockDetectionEnabled = 0;
  if ( ViDeadlockGlobals )
  {
    v3 = *((_QWORD *)ViDeadlockGlobals + 2);
    v4 = 1023LL;
    v5 = 1023LL;
    v6 = 0LL;
    do
    {
      v7 = *(_QWORD **)(v6 + v3);
      while ( v7 != (_QWORD *)((char *)v0 + v3) )
      {
        v8 = (int *)(v7 - 5);
        v7 = (_QWORD *)*v7;
        ViDeadlockRemoveResource(v8, 1, &v22);
        v9 = ViDeadlockGlobals;
        *(_QWORD *)v8 = v2;
        v2 = v8;
        v3 = v9[2];
      }
      v0 += 4;
      v6 += 16LL;
      --v5;
    }
    while ( v5 );
    v10 = 0LL;
    v11 = 0LL;
    v12 = *((_QWORD *)ViDeadlockGlobals + 2050);
    do
    {
      v13 = *(_QWORD **)(v10 + v12);
      for ( i = (_QWORD *)(v11 + v12); v13 != i; i = (_QWORD *)(v12 + v11) )
      {
        v15 = v13 - 3;
        v13 = (_QWORD *)*v13;
        ViDeadlockRemoveThread((ULONG_PTR)v15, 1);
        v16 = ViDeadlockGlobals;
        *v15 = v1;
        v1 = v15;
        v12 = v16[2050];
      }
      v11 += 16LL;
      v10 += 16LL;
      --v4;
    }
    while ( v4 );
    v0 = v22;
  }
  ViDeadlockDetectionUnlock(1);
  ViLowerIrql(v21, v17);
  if ( v1 )
  {
    do
    {
      v18 = (_QWORD *)*v1;
      ViDeadlockFree(v1, 3);
      v1 = v18;
    }
    while ( v18 );
  }
  if ( v0 )
  {
    do
    {
      v19 = *(int **)v0;
      ViDeadlockFree(v0, 2);
      v0 = v19;
    }
    while ( v19 );
  }
  if ( v2 )
  {
    do
    {
      v20 = *(int **)v2;
      ViDeadlockFree(v2, 1);
      v2 = v20;
    }
    while ( v20 );
  }
}
