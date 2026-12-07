/*
 * XREFs of TppDestroyTimer
 * Callers:
 *     TppFreeWait
 *     TppTimerpFree
 * Callees:
 *     NtSetInformationWorkerFactory
 *     TppCleanupGroupMemberDestroy
 */

__int64 __fastcall TppDestroyTimer(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // eax
  __int64 v4; // rdx
  void *v5; // rcx
  int WorkerFactoryInformation; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 144);
  v3 = _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 432), 0xFFFFFFFF);
  v4 = (unsigned int)(v3 - 1);
  if ( v3 > 0 && (int)v4 <= 0 )
  {
    v5 = *(void **)(v2 + 56);
    WorkerFactoryInformation = -1;
    NtSetInformationWorkerFactory(v5, WorkerFactoryBindingCount, &WorkerFactoryInformation, 4u);
  }
  return TppCleanupGroupMemberDestroy(a1, v4);
}
