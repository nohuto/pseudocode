/*
 * XREFs of MiRetryNonPagedAllocation
 * Callers:
 *     MiGetPoolPages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     KeAreInterruptsEnabled
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     MiReleaseSpinLockExclusive
 *     MiSufficientAvailablePages
 */

__int64 __fastcall MiRetryNonPagedAllocation(int a1)
{
  unsigned int v3; // ebx
  LARGE_INTEGER *Timeout; // rsi
  NTSTATUS i; // edi
  KIRQL v6; // bp

  if ( KeGetCurrentIrql() > 1u )
  {
    return 0LL;
  }
  if ( (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
  {
    return 0LL;
  }
  v3 = 0;
  if ( !KeAreInterruptsEnabled() || a1 )
  {
    return 0LL;
  }
  if ( (unsigned int)MiSufficientAvailablePages((__int64)&MiSystemPartition, 0xA0uLL) )
  {
    return 1LL;
  }
  Timeout = (LARGE_INTEGER *)&Mi30Milliseconds;
  for ( i = STATUS_WAIT_1; ; i = KeWaitForSingleObject(&stru_140E3CCE8, WrFreePage, 0, 0, Timeout) )
  {
    v6 = ExAcquireSpinLockExclusive(dword_140E3CCC0);
    if ( (unsigned int)MiSufficientAvailablePages((__int64)&MiSystemPartition, 0xA0uLL) )
    {
      break;
    }
    if ( i == STATUS_WAIT_1 )
    {
      if ( byte_140E2CBDC )
      {
        if ( dword_140E2CBD8 == dword_140E3CD00 )
        {
          goto LABEL_22;
        }
        byte_140E2CBDC = 0;
      }
    }
    else
    {
      if ( i == STATUS_TIMEOUT )
      {
        if ( !byte_140E2CBDC )
        {
          dword_140E2CBD8 = dword_140E3CD00;
          byte_140E2CBDC = 1;
        }
        goto LABEL_22;
      }
      Timeout = (LARGE_INTEGER *)&Mi10Milliseconds;
    }
    KeResetEvent(&stru_140E3CCE8);
    MiReleaseSpinLockExclusive(dword_140E3CCC0, v6);
  }
  if ( byte_140E2CBDC )
  {
    byte_140E2CBDC = 0;
  }
  v3 = 1;
LABEL_22:
  MiReleaseSpinLockExclusive(dword_140E3CCC0, v6);
  return v3;
}
