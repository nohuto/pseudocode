/*
 * XREFs of PspIumInitialize
 * Callers:
 *     PspInitPhase0
 * Callees:
 *     KeRegisterBugCheckReasonCallback
 *     MmAllocateIndependentPagesEx
 *     MmAllocateMappingAddress
 *     VslGetNestedPageProtectionFlags
 *     VslRegisterLogPages
 */

char PspIumInitialize()
{
  PVOID MappingAddress; // rax
  _DWORD *IndependentPages; // rax

  if ( !VslVsmEnabled )
  {
LABEL_9:
    LOBYTE(MappingAddress) = 1;
    return (char)MappingAddress;
  }
  PspIumWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PspIumWorker;
  PspIumWorkItem.Parameter = 0LL;
  PspIumWorkItem.List.Flink = 0LL;
  MappingAddress = MmAllocateMappingAddress(0x1000uLL, 'FmsV');
  PspIumFreeMapping = MappingAddress;
  if ( MappingAddress )
  {
    IndependentPages = (_DWORD *)MmAllocateIndependentPagesEx(0x2000uLL, -1, -1LL, 1u);
    PspIumLogBuffer = IndependentPages;
    if ( IndependentPages )
    {
      *IndependentPages = -1;
      VslRegisterLogPages();
    }
    if ( (VslGetNestedPageProtectionFlags(0LL) & 0x40) != 0 )
    {
      *(_QWORD *)&PspSystemMitigationOptions = PspSystemMitigationOptions & 0xFFFFFF0FFFFFFFFFuLL | 0x5000000000LL;
    }
    if ( PspIumLogBuffer )
    {
      PspVsmLogCallbackRecord.State = 0;
      KeRegisterBugCheckReasonCallback(
        &PspVsmLogCallbackRecord,
        (PKBUGCHECK_REASON_CALLBACK_ROUTINE)PspVsmLogBugCheckCallback,
        KbCallbackSecondaryDumpData,
        (PUCHAR)"SecureKernelFailureLog");
    }
    goto LABEL_9;
  }
  return (char)MappingAddress;
}
