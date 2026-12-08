/*
 * XREFs of ExpTryToAcquireResourceExclusiveLite
 * Callers:
 *     ExTryToAcquireResourceExclusiveLite
 * Callees:
 *     ExpTryAcquireResourceExclusive
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     PerfLogExecutiveResourceAcquire
 */

char __fastcall ExpTryToAcquireResourceExclusiveLite(PERESOURCE a1)
{
  unsigned int v2; // edi
  struct _KTHREAD *CurrentThread; // r12
  ULONG ContentionCount; // r15d
  int v5; // ebp
  int v6; // r14d
  char v7; // si
  ULONG v8; // ecx
  ULONG v9; // edx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 0;
  CurrentThread = KeGetCurrentThread();
  ContentionCount = 0;
  v5 = DWORD1(PerfGlobalGroupMask[0]) & 0x20000;
  v6 = 65537;
  __incgsdword(0x90E0u);
  KeAcquireInStackQueuedSpinLock(&a1->SpinLock, &LockHandle);
  v7 = ExpTryAcquireResourceExclusive((__int64)a1);
  if ( v7 )
  {
    v8 = a1->OwnerEntry.TableSize & 7;
    a1->OwnerEntry.OwnerThread = (ERESOURCE_THREAD)CurrentThread;
    a1->OwnerEntry.TableSize = v8 | 8;
    if ( v5 )
    {
      ContentionCount = a1->ContentionCount;
    }
    LOBYTE(v2) = v5 != 0;
    v6 = 32 * v2 + 65537;
  }
  else if ( (a1->ReservedLowFlags & 0x80u) != 0 && (struct _KTHREAD *)a1->OwnerEntry.OwnerThread == CurrentThread )
  {
    v9 = (a1->OwnerEntry.TableSize + 8) ^ ((unsigned __int8)*(_DWORD *)&a1->OwnerEntry.0 ^ (unsigned __int8)(a1->OwnerEntry.TableSize + 8)) & 7;
    a1->OwnerEntry.TableSize = v9;
    if ( v5 )
    {
      ContentionCount = a1->ContentionCount;
      v2 = v9 >> 3;
      v6 = 65585;
    }
    v7 = 1;
  }
  else
  {
    v7 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v7 )
  {
    __incgsdword(0x90E4u);
    __incgsdword(0x9064u);
  }
  if ( v5 )
  {
    PerfLogExecutiveResourceAcquire(v6, (__int64)a1, v2, ContentionCount);
  }
  return v7;
}
