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
  __int64 i; // rbx
  __int64 j; // rcx
  _ERESOURCE *v8; // rdi
  __int64 k; // rcx
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h] BYREF

  CurrentThread = KeGetCurrentThread();
  v11 = 0LL;
  v10 = 0LL;
  PspLockRootJobFromProcess(a1, (__int64)CurrentThread, &v11, &v10);
  for ( i = v11; i; i = *(_QWORD *)(i + 1304) )
  {
    for ( j = 0LL; ; j = 1LL )
    {
      if ( (_DWORD)j )
      {
        v8 = (_ERESOURCE *)(i + 56);
        ExAcquireResourceExclusiveLite((PERESOURCE)(i + 56), 1u);
        goto LABEL_11;
      }
      if ( i == *(&v10 + j) )
      {
        break;
      }
    }
    v8 = (_ERESOURCE *)(i + 56);
LABEL_11:
    if ( *(_QWORD *)(i + 552) && ((1 << a2) & *(_DWORD *)(i + 1104)) != 0 )
    {
      PspSendJobNotification(i, a2, a3, 0);
    }
    for ( k = 0LL; !(_DWORD)k; k = 1LL )
    {
      if ( i == *(&v10 + k) )
      {
        goto LABEL_3;
      }
    }
    ExReleaseResourceLite(v8);
LABEL_3:
    ;
  }
  PspUnlockJob(v10, (__int64)CurrentThread);
}
