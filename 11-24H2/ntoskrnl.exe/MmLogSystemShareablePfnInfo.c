/*
 * XREFs of MmLogSystemShareablePfnInfo
 * Callers:
 *     EtwpKernelTraceRundown
 * Callees:
 *     EtwLogPfnInfoRundown
 *     ExFreePoolWithTag
 *     memset_0
 *     MiAllocatePool
 *     MiGetAggregateWorkingSetSize
 *     MiGetAnyMultiplexedVm
 *     MiGetWorkingSetInfoEx
 */

void __fastcall MmLogSystemShareablePfnInfo(int a1, int a2)
{
  _QWORD *Pool; // rbx
  unsigned __int64 v5; // r14
  size_t v6; // rbp
  char *AnyMultiplexedVm; // rax
  unsigned __int64 AggregateWorkingSetSize; // rax
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rdi
  int i; // esi
  char *v12; // r15
  int WorkingSetInfo; // eax
  __int64 v14; // rcx

  Pool = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(0);
  AggregateWorkingSetSize = MiGetAggregateWorkingSetSize((__int64)AnyMultiplexedVm);
  if ( AggregateWorkingSetSize <= v9 )
  {
    v10 = 64LL;
  }
  else
  {
    v10 = AggregateWorkingSetSize - v9 + 64;
  }
  for ( i = 1; i <= 4; ++i )
  {
    v12 = MiGetAnyMultiplexedVm(i);
    if ( v5 >= v10 )
    {
      memset_0(Pool, 0, v6);
    }
    else
    {
      if ( Pool )
      {
        ExFreePoolWithTag(Pool, 0);
      }
      v6 = 32 * v10 + 16;
      Pool = MiAllocatePool(0x40uLL, v6, 1299674181);
      if ( !Pool )
      {
        return;
      }
      v5 = v10;
    }
    WorkingSetInfo = MiGetWorkingSetInfoEx((__int64)v12, 0, Pool, v6);
    v14 = Pool[1];
    if ( WorkingSetInfo >= 0 )
    {
      if ( v14 )
      {
        EtwLogPfnInfoRundown(0LL, a1, a2, Pool);
      }
    }
    else
    {
      v10 = v14 + 64;
    }
  }
  if ( Pool )
  {
    ExFreePoolWithTag(Pool, 0);
  }
}
