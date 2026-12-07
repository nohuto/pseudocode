/*
 * XREFs of ACPIBuildRunMethodRequest
 * Callers:
 *     ACPIBuildRegRequest
 *     ACPITableLoad
 *     ACPIWakeDeferredRestoreEnables
 *     ACPIWakeRestoreEnables
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIBuildScheduleDpc
 *     memset
 */

__int64 __fastcall ACPIBuildRunMethodRequest(
        __int64 a1,
        void (__fastcall *a2)(__int64, __int64, _QWORD),
        __int64 a3,
        int a4,
        int a5,
        char a6)
{
  __int64 **v10; // rbx
  _QWORD *v11; // rdi
  __int64 *v12; // rax
  unsigned int v14; // ebx

  v10 = (__int64 **)ExAllocateFromNPagedLookasideList(&BuildRequestLookAsideList);
  if ( !v10 )
  {
    v14 = -1073741670;
    if ( a2 )
    {
LABEL_19:
      a2(a1, a3, v14);
    }
    return v14;
  }
  v11 = 0LL;
  if ( a2 )
  {
    v11 = ExAllocateFromNPagedLookasideList(&BuildRequestLookAsideList);
    if ( !v11 )
    {
      ExFreeToNPagedLookasideList(&BuildRequestLookAsideList, v10);
      v14 = -1073741670;
      goto LABEL_19;
    }
  }
  if ( !*(_DWORD *)(a1 + 732) )
  {
    ExFreeToNPagedLookasideList(&BuildRequestLookAsideList, v10);
    v14 = -1073741130;
    if ( a2 )
    {
      ExFreeToNPagedLookasideList(&BuildRequestLookAsideList, v11);
      goto LABEL_19;
    }
    return v14;
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 732));
  if ( a2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 732));
  }
  memset(v10, 0, 0x88uLL);
  *((_DWORD *)v10 + 4) = 1599293264;
  v10[16] = &AcpiBuildRunMethodList;
  *((_DWORD *)v10 + 21) = a5;
  *((_DWORD *)v10 + 6) = 3;
  v10[5] = (__int64 *)a1;
  *((_DWORD *)v10 + 20) = a4;
  *((_DWORD *)v10 + 5) = 4108;
  if ( a2 )
  {
    memset(v11, 0, 0x88uLL);
    *((_DWORD *)v11 + 4) = 1599293264;
    v11[16] = &AcpiBuildSynchronizationList;
    v11[10] = &AcpiBuildRunMethodList;
    *((_DWORD *)v11 + 6) = 3;
    v11[8] = a2;
    v11[9] = a3;
    v11[5] = a1;
    *((_DWORD *)v11 + 22) = a4;
    *((_DWORD *)v11 + 5) = 4106;
    *((_DWORD *)v11 + 23) = 1;
  }
  KeAcquireSpinLockAtDpcLevel(&AcpiBuildQueueLock);
  v12 = (__int64 *)qword_14008DF58;
  if ( *(__int64 **)qword_14008DF58 != &AcpiBuildQueueList )
  {
    goto LABEL_17;
  }
  *v10 = &AcpiBuildQueueList;
  v10[1] = v12;
  *v12 = (__int64)v10;
  qword_14008DF58 = (__int64)v10;
  if ( a2 )
  {
    if ( *v10 == &AcpiBuildQueueList )
    {
      *v11 = &AcpiBuildQueueList;
      v11[1] = v10;
      *v10 = v11;
      qword_14008DF58 = (__int64)v11;
      goto LABEL_12;
    }
LABEL_17:
    __fastfail(3u);
  }
LABEL_12:
  if ( a6 )
  {
    ACPIBuildScheduleDpc();
  }
  KeReleaseSpinLockFromDpcLevel(&AcpiBuildQueueLock);
  return 259LL;
}
