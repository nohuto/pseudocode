/*
 * XREFs of TpSetPoolMaxThreadsSoftLimit
 * Callers:
 *     TppPoolpReferenceGlobalPool
 *     TpSetDefaultPoolMaxThreads
 * Callees:
 *     NtSetInformationWorkerFactory
 *     TppRaiseInvalidParameter
 */

void __fastcall TpSetPoolMaxThreadsSoftLimit(__int64 a1, int a2)
{
  int WorkerFactoryInformation; // [rsp+38h] [rbp+10h] BYREF

  WorkerFactoryInformation = a2;
  if ( !a1 || a2 < 0 || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    TppRaiseInvalidParameter();
  }
  else
  {
    NtSetInformationWorkerFactory(*(HANDLE *)(a1 + 56), WorkerFactoryThreadSoftMaximum, &WorkerFactoryInformation, 4u);
  }
}
