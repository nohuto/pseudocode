/*
 * XREFs of PiDmListRemoveList
 * Callers:
 *     PiPnpRtlCmActionCallback
 * Callees:
 *     KsepCacheLock
 *     PiDmGetObjectManagerForObjectType
 *     PiDmListRemoveObjectWorker
 *     PiDmObjectAcquireSharedLock
 *     PiDmObjectReleaseLock
 */

__int64 __fastcall PiDmListRemoveList(__int64 a1, __int64 a2, __int64 a3, volatile signed __int64 *a4)
{
  unsigned __int64 *v5; // rdi
  _ERESOURCE *ObjectManagerForObjectType; // rax
  unsigned __int64 *v7; // rdx
  unsigned __int64 v8; // r9
  _QWORD **v9; // r15
  __int64 v10; // rbp
  _QWORD *i; // r14

  v5 = (unsigned __int64 *)a2;
  ObjectManagerForObjectType = PiDmGetObjectManagerForObjectType(*(_DWORD *)(a2 + 28));
  v9 = (_QWORD **)(v8 + 88);
  v10 = (__int64)ObjectManagerForObjectType;
  if ( (unsigned __int64)v7 >= v8 )
  {
    if ( (unsigned __int64)v7 > v8 )
    {
      PiDmObjectAcquireSharedLock(a4);
    }
    KsepCacheLock(v5);
  }
  else
  {
    KsepCacheLock(v7);
    PiDmObjectAcquireSharedLock(a4);
  }
  for ( i = *v9; i != v9; i = (_QWORD *)*i )
  {
    PiDmObjectAcquireSharedLock(i - 8);
    PiDmListRemoveObjectWorker(2, v10, (char *)v5, (__int64)(i - 8), 0LL);
    PiDmObjectReleaseLock(i - 8);
  }
  if ( v5 >= (unsigned __int64 *)a4 )
  {
    if ( v5 > (unsigned __int64 *)a4 )
    {
      PiDmObjectReleaseLock((signed __int64 *)v5);
      v5 = (unsigned __int64 *)a4;
    }
  }
  else
  {
    PiDmObjectReleaseLock((signed __int64 *)a4);
  }
  return PiDmObjectReleaseLock((signed __int64 *)v5);
}
