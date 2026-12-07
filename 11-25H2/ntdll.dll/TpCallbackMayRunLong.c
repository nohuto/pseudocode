/*
 * XREFs of TpCallbackMayRunLong
 * Callers:
 *     RtlpTpWorkCallback
 *     TppAlpcpExecuteCallback
 *     TppWorkCallbackPrologRelease
 * Callees:
 *     NtSetInformationWorkerFactory
 *     TppFastAlpcAdjustConcurrencyCount
 *     TppRaiseInvalidParameter
 */

NTSTATUS TpCallbackMayRunLong(PTP_CALLBACK_INSTANCE Instance)
{
  _TPP_CLEANUP_GROUP_MEMBER *CleanupGroupMember; // rbx
  _TP_POOL *Pool; // rbx
  signed __int32 v4; // edi
  signed __int64 Exchange; // rax
  __int64 v6; // rdx
  signed __int64 v7; // rtt
  _TP_ALPC *AlpcWorkItem; // rcx
  NTSTATUS result; // eax
  int v10; // edx
  NTSTATUS v11; // ecx
  int WorkerFactoryInformation; // [rsp+30h] [rbp+8h] BYREF
  signed __int64 v13; // [rsp+38h] [rbp+10h]

  if ( !Instance || Instance->CallbackRunType )
  {
    TppRaiseInvalidParameter();
LABEL_20:
    v11 = STATUS_INVALID_PARAMETER;
    v10 = -1073741811;
    goto LABEL_15;
  }
  CleanupGroupMember = Instance->CleanupGroupMember;
  if ( CleanupGroupMember )
  {
    Pool = CleanupGroupMember->Pool;
  }
  else
  {
    Pool = Instance->Pool;
  }
  if ( !Pool )
  {
    goto LABEL_20;
  }
  if ( TppPoolpSerializedPool != Pool )
  {
    v4 = _InterlockedDecrement(&Pool->AvailableWorkerCount);
    _InterlockedIncrement(&Pool->LongRunningWorkerCount);
    _m_prefetchw((const void *)&Pool->QueueState);
    Exchange = Pool->QueueState.Exchange;
    v13 = Exchange;
    do
    {
      v6 = ((__int16)Exchange + 1) ^ ((unsigned int)Exchange ^ ((__int16)Exchange + 1)) & 0xFFFF0000;
      LODWORD(v13) = ((__int16)Exchange + 1) ^ (Exchange ^ ((__int16)Exchange + 1)) & 0xFFFF0000;
      v7 = Exchange;
      Exchange = _InterlockedCompareExchange64(&Pool->QueueState.Exchange, v13, Exchange);
      v13 = Exchange;
    }
    while ( v7 != Exchange );
    Instance->CallbackEpilogFlags |= 0x10u;
    AlpcWorkItem = Instance->AlpcWorkItem;
    Instance->CallbackRunType = TppCallbackRunTypeLong;
    if ( AlpcWorkItem )
    {
      TppFastAlpcAdjustConcurrencyCount((__int64)AlpcWorkItem, v6);
    }
    result = 0;
    if ( !v4 )
    {
      WorkerFactoryInformation = 1;
      return NtSetInformationWorkerFactory(
               Pool->WorkerFactory,
               WorkerFactoryCallbackType,
               &WorkerFactoryInformation,
               4u);
    }
    return result;
  }
  v10 = -1073741637;
  v11 = STATUS_NOT_SUPPORTED;
LABEL_15:
  result = 0;
  if ( v10 != -1073741637 )
  {
    return v11;
  }
  return result;
}
