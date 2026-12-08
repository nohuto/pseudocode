/*
 * XREFs of PpmParkInitialize
 * Callers:
 *     PoInitSystem
 * Callees:
 *     ExAllocatePool2
 *     Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 */

__int64 PpmParkInitialize()
{
  int v0; // eax
  unsigned int v1; // ebx
  struct _KAFFINITY_EX *Pool2; // rax
  __int64 v3; // rsi
  unsigned int *p_Reserved; // rdi
  PVOID v5; // rax
  __int64 v6; // rcx

  v0 = PpmHeteroMultiClassParkingRegValue;
  v1 = 0;
  if ( PpmHeteroMultiClassParkingRegValue == -1 )
  {
    v0 = (unsigned __int8)PpmMaxCoreClasses > 2u;
  }
  PpmHeteroMultiClassParkingEnabled = v0;
  PpmParkOldSoftParkRankList = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * (unsigned int)KeMaximumProcessors, 'pMPP');
  if ( PpmParkOldSoftParkRankList )
  {
    PpmParkNewSoftParkRankList = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * (unsigned int)KeMaximumProcessors, 'pMPP');
    if ( PpmParkNewSoftParkRankList )
    {
      if ( !(unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline() )
      {
        goto LABEL_12;
      }
      Pool2 = (struct _KAFFINITY_EX *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18C0uLL, 'pMPP');
      PpmParkPerfCheckAffinities = Pool2;
      if ( Pool2 )
      {
        v3 = 24LL;
        p_Reserved = &Pool2->Reserved;
        do
        {
          *(_QWORD *)(p_Reserved - 1) = 2097153LL;
          memset_0(p_Reserved + 1, 0, 0x100uLL);
          p_Reserved += 66;
          --v3;
        }
        while ( v3 );
        v5 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(16 * KeMaximumProcessors), 'pMPP');
        if ( v5 )
        {
          v6 = 4LL * (unsigned int)KeMaximumProcessors;
          PpmHeteroPerfCheckUtilities = v5;
          qword_140F072D0 = (__int64)v5 + v6;
          qword_140F072C8 = (__int64)v5 + v6 + v6;
          goto LABEL_12;
        }
      }
    }
  }
  v1 = -1073741670;
LABEL_12:
  Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline();
  return v1;
}
