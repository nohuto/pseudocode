/*
 * XREFs of ObpCreateTypeArray
 * Callers:
 *     ObEnumerateObjectsByType
 *     ObGetObjectInformation
 * Callees:
 *     ExAllocatePool2
 *     ObpLockObjectTypeExclusive
 *     ObpUnlockObjectType
 *     ObReferenceObjectSafe
 */

_DWORD *__fastcall ObpCreateTypeArray(POBJECT_TYPE a1)
{
  struct _OBJECT_TYPE *Flink; // rax
  _DWORD *v3; // rsi
  unsigned int v4; // edi
  __int64 v6; // rcx
  _DWORD *Pool2; // rax
  __int64 v8; // rbp
  struct _OBJECT_TYPE *v9; // rdi

  ObpLockObjectTypeExclusive((__int64)a1);
  Flink = (struct _OBJECT_TYPE *)a1->TypeList.Flink;
  v3 = 0LL;
  v4 = 0;
  if ( (POBJECT_TYPE)a1->TypeList.Flink != a1 )
  {
    do
    {
      Flink = (struct _OBJECT_TYPE *)Flink->TypeList.Flink;
      v6 = v4++;
    }
    while ( Flink != a1 );
    if ( v4 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v6 + 16, 'rAbO');
      v3 = Pool2;
      if ( Pool2 )
      {
        *Pool2 = v4;
        v8 = 0LL;
        v9 = (struct _OBJECT_TYPE *)a1->TypeList.Flink;
        while ( v9 != a1 )
        {
          *(_QWORD *)&v3[2 * v8 + 2] = v9;
          if ( !ObReferenceObjectSafe(&v9->TypeInfo.GenericMapping.GenericWrite) )
          {
            *(_QWORD *)&v3[2 * v8 + 2] = 0LL;
          }
          v9 = (struct _OBJECT_TYPE *)v9->TypeList.Flink;
          v8 = (unsigned int)(v8 + 1);
        }
      }
    }
  }
  ObpUnlockObjectType((__int64)a1);
  return v3;
}
