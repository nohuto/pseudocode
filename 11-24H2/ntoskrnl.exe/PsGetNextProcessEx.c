/*
 * XREFs of PsGetNextProcessEx
 * Callers:
 *     <none>
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 *     PspLockProcessListShared
 *     PspUnlockProcessListShared
 */

unsigned __int64 __fastcall PsGetNextProcessEx(_QWORD *Object)
{
  struct _KTHREAD *CurrentThread; // r14
  __int64 *v3; // rbp
  int v4; // esi
  __int64 *v5; // rbx

  CurrentThread = KeGetCurrentThread();
  v3 = 0LL;
  v4 = 0;
  PspLockProcessListShared((__int64)CurrentThread);
  v5 = (__int64 *)PsActiveProcessHead;
  if ( Object )
  {
    v5 = (__int64 *)Object[59];
  }
  while ( v5 != &PsActiveProcessHead )
  {
    v3 = v5 - 59;
    if ( ObReferenceObjectSafeWithTag(v5 - 59, 'tlfD') )
    {
      v4 = 1;
      break;
    }
    v5 = (__int64 *)*v5;
  }
  PspUnlockProcessListShared((__int64)CurrentThread);
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'tlfD');
  }
  return (unsigned __int64)v3 & -(__int64)(v4 != 0);
}
