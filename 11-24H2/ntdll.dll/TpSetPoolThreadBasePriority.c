/*
 * XREFs of TpSetPoolThreadBasePriority
 * Callers:
 *     <none>
 * Callees:
 *     NtSetInformationWorkerFactory
 */

NTSTATUS TpSetPoolThreadBasePriority(PTP_POOL Pool, ULONG BasePriority)
{
  ULONG WorkerFactoryInformation; // [rsp+38h] [rbp+10h] BYREF

  WorkerFactoryInformation = BasePriority;
  if ( !Pool )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (int)BasePriority < 15 )
  {
    if ( (int)BasePriority <= -15 )
    {
      WorkerFactoryInformation = -16;
    }
  }
  else
  {
    WorkerFactoryInformation = 16;
  }
  return NtSetInformationWorkerFactory(
           Pool->WorkerFactory,
           WorkerFactoryThreadBasePriority,
           &WorkerFactoryInformation,
           4u);
}
