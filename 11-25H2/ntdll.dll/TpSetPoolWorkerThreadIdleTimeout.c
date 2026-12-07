/*
 * XREFs of TpSetPoolWorkerThreadIdleTimeout
 * Callers:
 *     LdrpEnableParallelLoading
 * Callees:
 *     NtSetInformationWorkerFactory
 *     TppRaiseInvalidParameter
 */

NTSTATUS __fastcall TpSetPoolWorkerThreadIdleTimeout(__int64 a1, __int64 a2)
{
  __int64 WorkerFactoryInformation; // [rsp+38h] [rbp+10h] BYREF

  WorkerFactoryInformation = a2;
  if ( a1 && a2 < 0 && !NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    return NtSetInformationWorkerFactory(*(HANDLE *)(a1 + 56), WorkerFactoryIdleTimeout, &WorkerFactoryInformation, 8u);
  }
  TppRaiseInvalidParameter();
  return STATUS_INVALID_PARAMETER;
}
