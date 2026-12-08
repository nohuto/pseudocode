/*
 * XREFs of ExpTryConvertSharedToExclusiveLite
 * Callers:
 *     ExTryConvertSharedToExclusiveLite
 * Callees:
 *     ExpFindCurrentThread
 *     ExpGetThreadResourceHint
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

char __fastcall ExpTryConvertSharedToExclusiveLite(PERESOURCE a1)
{
  struct _KTHREAD *CurrentThread; // rsi
  char v3; // di
  unsigned int ThreadResourceHint; // eax
  OWNER_ENTRY *v5; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentThread = KeGetCurrentThread();
  KeAcquireInStackQueuedSpinLock(&a1->SpinLock, &LockHandle);
  v3 = 1;
  if ( a1->ActiveEntries == 1 )
  {
    a1->Flag |= 0x80u;
    ThreadResourceHint = ExpGetThreadResourceHint(CurrentThread);
    v5 = (OWNER_ENTRY *)ExpFindCurrentThread(a1, (__int64)CurrentThread, (__int64)&LockHandle, 0, 0, ThreadResourceHint);
    if ( v5 != &a1->OwnerEntry )
    {
      a1->OwnerEntry = *v5;
      a1->OwnerEntry.TableSize = a1->OwnerEntry.TableSize & 7 | 8;
      *v5 = 0LL;
    }
  }
  else
  {
    v3 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v3;
}
