/*
 * XREFs of ndisDmaTelemetryUpdateBucketSchema
 * Callers:
 *     ?ndisInitializeDmaSubsystem@@YAXXZ
 *     ndisDmaTelemetryKnobsUpdateRoutine
 * Callees:
 *     ??0KLockThisExclusive@@QEAA@AEAVKPushLockBase@@@Z
 *     ??1KLockHolder@@QEAA@XZ
 *     ?TlgAggregateInternalFlushTimerCallbackKernelMode@@YAXPEAU_EX_TIMER@@PEAX@Z
 *     ?UpdateBucketSchema@Bucketizer@@QEAAX_K@Z
 *     LookUpTableFlushComplete
 */

void __fastcall ndisDmaTelemetryUpdateBucketSchema(__int64 a1)
{
  Bucketizer *v2; // rcx
  __int64 v3; // rbx
  volatile signed __int16 *v4; // rdx
  _EX_TIMER *v5; // rcx
  KLockHolder v6; // [rsp+20h] [rbp-28h] BYREF

  KLockThisExclusive::KLockThisExclusive((KLockThisExclusive *)&v6, &stru_140132D28);
  if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1401227D8 == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    v3 = qword_1401227E0;
    if ( KeGetCurrentIrql() >= 2u || KeIsExecutingDpc() )
    {
      v4 = *(volatile signed __int16 **)(v3 + 264);
      v5 = *(_EX_TIMER **)(v3 + 360);
      *(_BYTE *)(v3 + 372) = 1;
      TlgAggregateInternalFlushTimerCallbackKernelMode(v5, v4);
    }
    else
    {
      LookUpTableFlushComplete(v3);
    }
  }
  Bucketizer::UpdateBucketSchema(v2, a1);
  KLockHolder::~KLockHolder(&v6);
}
