/*
 * XREFs of TpQueryPoolStackInformation
 * Callers:
 *     <none>
 * Callees:
 *     memset$thunk$772440563353939046
 *     ZwQueryInformationWorkerFactory
 */

NTSTATUS TpQueryPoolStackInformation(PTP_POOL Pool, PTP_POOL_STACK_INFORMATION PoolStackInformation)
{
  NTSTATUS result; // eax
  _BYTE WorkerFactoryInformation[96]; // [rsp+30h] [rbp-88h] BYREF
  SIZE_T v6; // [rsp+90h] [rbp-28h]
  SIZE_T v7; // [rsp+98h] [rbp-20h]

  memset_thunk_772440563353939046(WorkerFactoryInformation, 0, 0x78uLL);
  if ( !Pool || !PoolStackInformation )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = ZwQueryInformationWorkerFactory(
             Pool->WorkerFactory,
             WorkerFactoryBasicInformation,
             WorkerFactoryInformation,
             0x78u,
             0LL);
  if ( result >= 0 )
  {
    PoolStackInformation->StackCommit = v7;
    PoolStackInformation->StackReserve = v6;
  }
  return result;
}
