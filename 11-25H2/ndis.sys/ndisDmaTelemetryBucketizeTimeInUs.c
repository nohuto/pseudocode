/*
 * XREFs of ndisDmaTelemetryBucketizeTimeInUs
 * Callers:
 *     ??1NdisAllocateSharedMemoryTelemetry@@QEAA@XZ
 *     ??1NdisFreeSharedMemoryTelemetry@@QEAA@XZ
 * Callees:
 *     ??0KLockThisShared@@QEAA@AEAVKPushLockBase@@@Z
 *     ??1KLockHolder@@QEAA@XZ
 */

unsigned __int8 __fastcall ndisDmaTelemetryBucketizeTimeInUs(unsigned __int64 a1)
{
  unsigned __int8 i; // bl
  KLockHolder v4; // [rsp+20h] [rbp-28h] BYREF

  KLockThisShared::KLockThisShared((KLockThisShared *)&v4, &stru_140132D28);
  for ( i = 0; i < (unsigned __int8)byte_1401339A8; ++i )
  {
    if ( qword_1401337A8[i] > a1 )
    {
      goto LABEL_6;
    }
  }
  i = byte_1401339A8;
LABEL_6:
  KLockHolder::~KLockHolder(&v4);
  return i;
}
