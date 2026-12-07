/*
 * XREFs of MmIsFileObjectAPagingFile
 * Callers:
 *     FsRtlIsSystemPagingFile
 *     IoAsynchronousPageWrite
 *     IoPageReadEx
 *     IoSynchronousPageWriteEx
 *     MiIssueAsynchronousFlush
 *     MiIssueSynchronousFlush
 *     MiSynchronousPageWrite
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

_BOOL8 __fastcall MmIsFileObjectAPagingFile(unsigned __int64 a1)
{
  __int64 v2; // rdx
  unsigned __int8 CurrentIrql; // bl
  _QWORD *v4; // rax
  BOOL v5; // esi
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 2LL;
  if ( KeGetCurrentIrql() == 2 )
  {
    CurrentIrql = 17;
    ExAcquireSpinLockSharedAtDpcLevel(&dword_140E37408);
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      _m_prefetchw(&dword_140E37408);
      v7 = dword_140E37408 & 0x7FFFFFFF;
      while ( 1 )
      {
        v8 = v7;
        v7 = _InterlockedCompareExchange(&dword_140E37408, v7 + 1, v7);
        if ( v8 == v7 )
        {
          break;
        }
        if ( v7 < 0 )
        {
          LOBYTE(v2) = CurrentIrql;
          ExpWaitForSpinLockSharedAndAcquire(&dword_140E37408, v2);
          break;
        }
      }
    }
    else
    {
      LOBYTE(v2) = CurrentIrql;
      ExpAcquireSpinLockSharedAtDpcLevelInstrumented(&dword_140E37408, v2);
    }
  }
  v4 = (_QWORD *)qword_140E37400;
  while ( v4 )
  {
    if ( a1 < *(v4 - 25) )
    {
      v4 = (_QWORD *)*v4;
    }
    else
    {
      if ( a1 <= *(v4 - 25) )
      {
        break;
      }
      v4 = (_QWORD *)v4[1];
    }
  }
  v5 = v4 != 0LL;
  if ( CurrentIrql == 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(&dword_140E37408);
  }
  else
  {
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd(&dword_140E37408, 0xBFFFFFFF);
      _InterlockedDecrement(&dword_140E37408);
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented(&dword_140E37408, retaddr);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v2) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v2);
    }
    __writecr8(CurrentIrql);
  }
  return v5;
}
