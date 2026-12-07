/*
 * XREFs of MmPrefetchForCacheManager
 * Callers:
 *     CcAsyncReadPrefetch
 *     CcFetchDataForRead
 *     CcPerformReadAhead
 * Callees:
 *     ExFreePoolWithTag
 *     KiCheckForKernelApcDelivery
 *     MiGetCcAccessLog
 *     MiPfExecuteReadList
 *     MiPfPrepareSequentialReadList
 *     MiPfPutPagesInTransition
 *     MiReleaseReadListResources
 *     MiReturnCcAccessLog
 */

__int64 __fastcall MmPrefetchForCacheManager(
        __int64 a1,
        signed __int64 a2,
        _SLIST_ENTRY *a3,
        unsigned __int64 a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        PVOID *a8)
{
  PVOID CcAccessLog; // rdi
  struct _KTHREAD *CurrentThread; // rsi
  unsigned int v13; // ebp
  __int64 v14; // r12
  PVOID *v15; // rbx
  __int64 result; // rax
  PVOID P; // [rsp+80h] [rbp+8h] BYREF

  P = 0LL;
  CcAccessLog = 0LL;
  CurrentThread = KeGetCurrentThread();
  v13 = a5;
  v14 = **(_QWORD **)(a1 + 40);
  if ( dword_140E3D2AC && a5 >= dword_140E3D2B0 )
  {
    CcAccessLog = MiGetCcAccessLog(a1, a1, a4 >> 12);
  }
  if ( (int)MiPfPrepareSequentialReadList((__int64)CcAccessLog, v14, a2, a3, a4, v13, 0xFFFFFFFF, 0LL, (__int64 *)&P) >= 0
    && P )
  {
    v15 = a8;
    *((_DWORD *)P + 52) = 1;
    if ( !*v15 )
    {
      --CurrentThread->SpecialApcDisable;
    }
    if ( (int)MiPfPutPagesInTransition((__int64)P, 0LL, 1, 0xFFFFFFFF, 0LL) >= 0
      && *((PVOID *)P + 28) != (char *)P + 224 )
    {
      if ( CcAccessLog )
      {
        MiReturnCcAccessLog((__int64)&MiSystemPartition, (__int64)CcAccessLog, 1);
      }
      MiPfExecuteReadList((__int64)P, 1, 0xFFFFFFFF, a7);
      result = 1LL;
      *(_QWORD *)P = *v15;
      *v15 = P;
      return result;
    }
    if ( !*v15
      && CurrentThread->SpecialApcDisable++ == -1
      && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    MiReleaseReadListResources((__int64)P);
    ExFreePoolWithTag(P, 0);
  }
  if ( CcAccessLog )
  {
    MiReturnCcAccessLog((__int64)&MiSystemPartition, (__int64)CcAccessLog, 0);
  }
  return 0LL;
}
