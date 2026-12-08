/*
 * XREFs of IoReferenceIoAttributionFromThread
 * Callers:
 *     CcAsyncCopyRead
 *     CcCopyReadEx
 *     CcMapAndCopyInToCache
 *     CcScheduleReadAheadNuma
 *     MiCheckAndUpdateIoAttribution
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeBugCheckEx
 *     KiLowerIrqlProcessIrqlFlags
 *     ObfReferenceObjectWithTag
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 */

__int64 __fastcall IoReferenceIoAttributionFromThread(struct _KTHREAD *a1, unsigned __int64 *a2)
{
  char *Object; // rbx
  int v5; // ebp
  _KPROCESS *Process; // rdi
  unsigned int v7; // esi
  signed __int64 v8; // rax
  bool v9; // cc
  signed __int64 BugCheckParameter4; // rax
  KIRQL v12; // al
  unsigned __int64 UserWaitTime; // rdi
  unsigned __int64 v14; // r14
  KIRQL v15; // al
  KIRQL v16; // r14

  Object = (char *)a1[1].WaitBlock[1].Object;
  v5 = 0;
  if ( !Object )
  {
    goto LABEL_2;
  }
  if ( a1 == KeGetCurrentThread() )
  {
    goto LABEL_11;
  }
  v15 = ExAcquireSpinLockShared(&PspThreadWorkOnBehalfLock);
  Object = (char *)a1[1].WaitBlock[1].Object;
  v16 = v15;
  if ( Object )
  {
    ObfReferenceObjectWithTag(a1[1].WaitBlock[1].Object, 'tlfD');
    v5 = 1;
  }
  ExReleaseSpinLockShared(&PspThreadWorkOnBehalfLock, v16);
  if ( Object )
  {
LABEL_11:
    Process = (_KPROCESS *)*((_QWORD *)Object + 68);
  }
  else
  {
LABEL_2:
    Process = a1->Process;
  }
  if ( Process[3].UserWaitTime )
  {
    v12 = ExAcquireSpinLockShared(&IopDiskIoAttributionLock);
    UserWaitTime = Process[3].UserWaitTime;
    v14 = v12;
    if ( UserWaitTime )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(UserWaitTime + 32)) <= 1 )
      {
        __fastfail(0xEu);
      }
      *a2 = UserWaitTime;
    }
    ExReleaseSpinLockSharedFromDpcLevel(&IopDiskIoAttributionLock);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
    }
    __writecr8(v14);
    v7 = 0;
    if ( !UserWaitTime )
    {
      v7 = -1073741275;
    }
  }
  else
  {
    v7 = -1073741275;
  }
  if ( v5 )
  {
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo((LIST_ENTRY *)Object - 3, 0, 1u, 0x746C6644u);
    }
    v8 = _InterlockedExchangeAdd64((volatile signed __int64 *)Object - 6, 0xFFFFFFFFFFFFFFFFuLL);
    v9 = v8 <= 1;
    BugCheckParameter4 = v8 - 1;
    if ( v9 )
    {
      if ( *((_QWORD *)Object - 5) )
      {
        KeBugCheckEx(
          0x18u,
          ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ (unsigned __int8)*(Object - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)Object - 48) >> 8)],
          (ULONG_PTR)Object,
          3uLL,
          *((_QWORD *)Object - 5));
      }
      if ( BugCheckParameter4 < 0 )
      {
        KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)Object, 4uLL, BugCheckParameter4);
      }
      ObpDeferObjectDeletion((LIST_ENTRY *)Object - 3);
    }
  }
  return v7;
}
