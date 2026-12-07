/*
 * XREFs of PsCreateCpuPartition
 * Callers:
 *     NtCreateCpuPartition
 *     PsInitializeBootCpuPartitions
 *     PspInitializeCpuPartitionsPhase0
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeCreateCpuPartition
 *     KeLeaveCriticalRegion
 *     ObCloseHandle
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     ObInsertObjectEx
 *     PspCheckCpuPartitionCreateAccess
 */

__int64 __fastcall PsCreateCpuPartition(__int64 a1, int a2, char a3, int a4, PVOID Object, PVOID *a6, _QWORD *a7)
{
  _QWORD *v7; // rdi
  char v8; // bl
  int CpuPartition; // esi
  int v13; // eax
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v15; // rax
  signed __int8 v16; // cf
  __int64 *v17; // rdi
  _QWORD *v18; // rcx
  _QWORD *v19; // rax
  PVOID v20; // rbx
  HANDLE v21; // rax
  int v23; // [rsp+20h] [rbp-58h]
  PVOID v24; // [rsp+50h] [rbp-28h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-20h] BYREF

  v7 = 0LL;
  v8 = a4;
  Handle = 0LL;
  v24 = 0LL;
  if ( (a4 & 0xFFFFFFFE) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    CpuPartition = PspCheckCpuPartitionCreateAccess(a3);
    if ( CpuPartition >= 0 )
    {
      v13 = ObCreateObjectEx(a3, PsCpuPartitionType, a1, a3, v23, 32, 0, 0, &v24, 0LL);
      v7 = v24;
      CpuPartition = v13;
      if ( v13 >= 0 )
      {
        CpuPartition = KeCreateCpuPartition(v24, v8 & 1);
        if ( CpuPartition >= 0 )
        {
          if ( a6 != &PspSystemCpuPartition )
          {
            ObfReferenceObjectWithTag(Object, 'PpsP');
            v7[1] = Object;
          }
          CurrentThread = KeGetCurrentThread();
          --CurrentThread->KernelApcDisable;
          v15 = KeAbPreAcquire((__int64)&PspCpuPartitionListLock, 0LL, 0LL);
          v16 = _interlockedbittestandset64((volatile signed __int32 *)&PspCpuPartitionListLock, 0LL);
          v17 = v15;
          if ( v16 )
          {
            ExfAcquirePushLockExclusiveEx(&PspCpuPartitionListLock, (char *)v15, (__int64)&PspCpuPartitionListLock);
          }
          if ( v17 )
          {
            *((_BYTE *)v17 + 10) = 1;
          }
          v18 = (_QWORD *)qword_140FDB400;
          v19 = (char *)v24 + 16;
          if ( *(__int64 **)qword_140FDB400 != &PspCpuPartitionListHead )
          {
            __fastfail(3u);
          }
          *v19 = &PspCpuPartitionListHead;
          v19[1] = v18;
          *v18 = v19;
          qword_140FDB400 = (__int64)v19;
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PspCpuPartitionListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)&PspCpuPartitionListLock);
          }
          KeAbPostRelease((ULONG_PTR)&PspCpuPartitionListLock);
          KeLeaveCriticalRegion();
          v20 = v24;
          if ( a6 == &PspSystemCpuPartition
            || (CpuPartition = ObInsertObjectEx(v24, 0LL, a2, 1, 0, 0LL, (__int64)&Handle), CpuPartition >= 0) )
          {
            v7 = 0LL;
            *a6 = v20;
            if ( a7 )
            {
              v21 = Handle;
              Handle = 0LL;
              *a7 = v21;
            }
          }
          else
          {
            v7 = 0LL;
          }
        }
      }
    }
    if ( Handle )
    {
      ObCloseHandle(Handle, a3);
    }
    if ( v7 )
    {
      ObfDereferenceObject(v7);
    }
  }
  return (unsigned int)CpuPartition;
}
