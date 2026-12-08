/*
 * XREFs of PspSendProcessNotificationToJobChain
 * Callers:
 *     PspRundownSingleProcess
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     PspLockRootJobFromProcess
 *     PspSendJobNotification
 *     PspUnlockJob
 */

void __fastcall PspSendProcessNotificationToJobChain(__int64 a1, ULONG_PTR a2, void *a3)
{
  struct _KTHREAD *CurrentThread; // rsi
  _EJOB *i; // rbx
  __int64 j; // rcx
  _ERESOURCE *p_JobLock; // rdi
  __int64 k; // rcx
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  _EJOB *v11; // [rsp+28h] [rbp-10h] BYREF

  CurrentThread = KeGetCurrentThread();
  v11 = 0LL;
  v10 = 0LL;
  PspLockRootJobFromProcess(a1, (__int64)CurrentThread, &v11, &v10);
  for ( i = v11; i; i = i->ParentJob )
  {
    for ( j = 0LL; ; j = 1LL )
    {
      if ( (_DWORD)j )
      {
        p_JobLock = &i->JobLock;
        ExAcquireResourceExclusiveLite(&i->JobLock, 1u);
        goto LABEL_11;
      }
      if ( i == (_EJOB *)*(&v10 + j) )
      {
        break;
      }
    }
    p_JobLock = &i->JobLock;
LABEL_11:
    if ( i->CompletionPort && ((1 << a2) & i->CompletionFilter) != 0 )
    {
      PspSendJobNotification(i, a2, a3, 0);
    }
    for ( k = 0LL; !(_DWORD)k; k = 1LL )
    {
      if ( i == (_EJOB *)*(&v10 + k) )
      {
        goto LABEL_3;
      }
    }
    ExReleaseResourceLite(p_JobLock);
LABEL_3:
    ;
  }
  PspUnlockJob(v10, CurrentThread);
}
