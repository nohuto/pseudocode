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
  __int64 v2; // rcx
  struct _KAFFINITY_EX *Pool2; // rax
  __int64 v4; // rsi
  unsigned int *p_Reserved; // rdi
  PVOID v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax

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
      if ( !(unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline(v2) )
      {
        goto LABEL_12;
      }
      Pool2 = (struct _KAFFINITY_EX *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18C0uLL, 'pMPP');
      PpmParkPerfCheckAffinities = Pool2;
      if ( Pool2 )
      {
        v4 = 24LL;
        p_Reserved = &Pool2->Reserved;
        do
        {
          *(_QWORD *)(p_Reserved - 1) = 2097153LL;
          memset_0(p_Reserved + 1, 0, 0x100uLL);
          p_Reserved += 66;
          --v4;
        }
        while ( v4 );
        v6 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(16 * KeMaximumProcessors), 'pMPP');
        if ( v6 )
        {
          v7 = 4LL * (unsigned int)KeMaximumProcessors;
          PpmHeteroPerfCheckUtilities = v6;
          v8 = (__int64)v6 + v7;
          v2 = v8 + v7;
          qword_140F07290 = v8;
          qword_140F07288 = v2;
          goto LABEL_12;
        }
      }
    }
  }
  v1 = -1073741670;
LABEL_12:
  Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline(v2);
  return v1;
}
