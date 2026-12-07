/*
 * XREFs of ExpGetNextCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExpLockCallbackListShared
 *     ExpUnlockCallbackListShared
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 */

unsigned __int64 __fastcall ExpGetNextCallback(_QWORD *Object)
{
  struct _KTHREAD *CurrentThread; // r14
  int v3; // esi
  __int64 *v4; // rbp
  __int64 *v5; // rbx

  CurrentThread = KeGetCurrentThread();
  v3 = 0;
  v4 = 0LL;
  ExpLockCallbackListShared((__int64)CurrentThread);
  v5 = (__int64 *)ExpCallbackListHead;
  if ( Object )
  {
    v5 = (__int64 *)Object[5];
  }
  while ( v5 != &ExpCallbackListHead )
  {
    v4 = v5 - 5;
    if ( ObReferenceObjectSafeWithTag(v5 - 5, 'nExE') )
    {
      v3 = 1;
      break;
    }
    v5 = (__int64 *)*v5;
  }
  ExpUnlockCallbackListShared((__int64)CurrentThread);
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'nExE');
  }
  return (unsigned __int64)v4 & -(__int64)(v3 != 0);
}
