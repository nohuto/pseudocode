/*
 * XREFs of TpSetPoolStackInformation
 * Callers:
 *     TppPoolpReferenceGlobalPool
 *     TpSetDefaultPoolStackInformation
 * Callees:
 *     NtSetInformationWorkerFactory
 */

NTSTATUS TpSetPoolStackInformation(PTP_POOL Pool, PTP_POOL_STACK_INFORMATION PoolStackInformation)
{
  if ( Pool && PoolStackInformation )
  {
    return NtSetInformationWorkerFactory(
             Pool->WorkerFactory,
             WorkerFactoryStackInformation,
             PoolStackInformation,
             0x10u);
  }
  else
  {
    return STATUS_INVALID_PARAMETER;
  }
}
