/*
 * XREFs of MiZeroAllPageFiles
 * Callers:
 *     MiShutdownSystem
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExQueueWorkItem
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     KeSetEvent
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     MiAllocatePool
 *     MiZeroPageFile
 */

__int64 MiZeroAllPageFiles()
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 *v1; // rax
  signed __int8 v2; // cf
  __int64 *v3; // rdi
  __int64 v4; // rsi
  ULONG v5; // edi
  bool v6; // zf
  ULONG v7; // esi
  __int64 v8; // r15
  _KEVENT *v9; // rbp
  _WORK_QUEUE_ITEM *Pool; // rbx
  PVOID Object[64]; // [rsp+40h] [rbp-528h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+240h] [rbp-328h] BYREF

  memset_0(Object, 0, 0x80uLL);
  VfZeroAllPagesRunning = 1;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v1 = KeAbPreAcquire((__int64)&qword_140E392C0, 0LL, 0LL);
  v2 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E392C0, 0LL);
  v3 = v1;
  if ( v2 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E392C0, (char *)v1, (__int64)&qword_140E392C0);
  }
  if ( v3 )
  {
    *((_BYTE *)v3 + 10) = 1;
  }
  v4 = qword_140E38F30;
  v5 = Count;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E392C0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E392C0);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E392C0);
  v6 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v6 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v4 && v5 )
  {
    KeWaitForSingleObject(&unk_140E391A8, WrKernel, 0, 0, 0LL);
    v7 = v5;
    do
    {
      v8 = v7 - 1;
      v9 = (_KEVENT *)&Object[3 * v8 + 16];
      KeInitializeEvent(v9, NotificationEvent, 0);
      Object[v8] = v9;
      if ( (*(_BYTE *)(*((_QWORD *)&MiSystemPartition + v8 + 2316) + 172LL) & 0x40) != 0
        || (Pool = (_WORK_QUEUE_ITEM *)MiAllocatePool(0x40uLL, 0x30uLL, 2002414925)) == 0LL )
      {
        KeSetEvent((PRKEVENT)&Object[3 * v8 + 16], 0, 0);
      }
      else
      {
        Pool[1].List.Flink = (struct _LIST_ENTRY *)*((_QWORD *)&MiSystemPartition + v8 + 2316);
        Pool[1].List.Blink = (struct _LIST_ENTRY *)v9;
        if ( v7 == 1 )
        {
          KeSetEvent((PRKEVENT)&Object[3 * v8 + 16], 0, 0);
          MiZeroPageFile(Pool);
        }
        else
        {
          Pool->List.Flink = 0LL;
          Pool->WorkerRoutine = (void (__fastcall *)(void *))MiZeroPageFile;
          Pool->Parameter = Pool;
          ExQueueWorkItem(Pool, CriticalWorkQueue);
        }
      }
      --v7;
    }
    while ( (_DWORD)v8 );
    if ( v5 > 1 )
    {
      KeWaitForMultipleObjects(v5, Object, WaitAll, Executive, 0, 0, 0LL, &WaitBlockArray);
    }
  }
  VfZeroAllPagesRunning = 0;
  return 1LL;
}
