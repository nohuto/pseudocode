/*
 * XREFs of PpmParkRecordNodeStatistics
 * Callers:
 *     PpmCheckRecordAllUtility
 * Callees:
 *     Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline
 *     PpmEventParkNodeClassRecordedStats
 *     PpmEventParkNodeClassRecordedStatsEx
 *     PpmEventParkNodeRecordedStats
 *     PpmEventParkNodeRecordedStatsEx
 *     PpmParkComputeSnapStatistics
 *     PpmPerfRecordMostActiveWorkloadClass
 */

__int64 PpmParkRecordNodeStatistics()
{
  __int64 result; // rax
  unsigned __int16 v1; // si
  int v2; // r13d
  __int64 v3; // rcx
  unsigned __int8 v4; // r10
  unsigned __int8 v5; // cl
  __int64 v6; // rbx
  char *v7; // rdi
  __int16 *v8; // r14
  __int64 v9; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v11; // r9
  unsigned __int8 v12; // di
  __int64 v13; // rcx
  char *v14; // r14
  char *v15; // r15
  __int64 v16; // r12
  __int16 *v17; // rbp
  __int64 v18; // rcx
  unsigned __int8 i; // [rsp+80h] [rbp+8h]
  unsigned __int8 v20; // [rsp+88h] [rbp+10h]
  unsigned __int16 v21; // [rsp+90h] [rbp+18h]

  result = dword_140F0CECC;
  v1 = 0;
  v2 = PpmCheckMakeupCount;
  v3 = 61LL * dword_140F0CECC;
  v21 = 0;
  v4 = BYTE5(PpmCurrentProfile[v3 + 22]);
  v5 = HIBYTE(PpmCurrentProfile[v3 + 22]);
  v20 = v5;
  for ( i = v4; v1 < (unsigned int)PpmParkNumNodes; v21 = v1 )
  {
    v6 = PpmParkNodes + 1296LL * v1;
    v7 = (char *)(v6 + 1180);
    v8 = (__int16 *)(v6 + 1176);
    if ( PpmParkComputeSnapStatistics(
           v2,
           v4,
           v5,
           v6 + 1112,
           (_WORD *)(v6 + 1176),
           (_BYTE *)(v6 + 1178),
           (_WORD *)(v6 + 1180)) )
    {
      IsEnabledDeviceUsageNoInline = Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline(v9);
      v11 = v6 + 1112;
      if ( IsEnabledDeviceUsageNoInline )
      {
        PpmEventParkNodeRecordedStatsEx(v1, (unsigned __int16 *)(v6 + 48), *v8, v11, *(_WORD *)v7);
      }
      else
      {
        PpmEventParkNodeRecordedStats(*(_WORD *)(v6 + 4), *(_QWORD *)(v6 + 16), *(_BYTE *)v8, v11, *v7);
      }
    }
    if ( *(_BYTE *)(v6 + 1185) )
    {
      v12 = 0;
      if ( *(_BYTE *)(v6 + 12) )
      {
        do
        {
          v13 = *(_QWORD *)(v6 + 1288) + 640LL * v12;
          v14 = (char *)(v13 + 632);
          v15 = (char *)(v13 + 636);
          v16 = v13 + 576;
          v17 = (__int16 *)(v13 + 634);
          if ( PpmParkComputeSnapStatistics(
                 v2,
                 i,
                 v20,
                 v13 + 576,
                 (_WORD *)(v13 + 634),
                 (_BYTE *)(v13 + 636),
                 (_WORD *)(v13 + 632)) )
          {
            if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline(v18) )
            {
              PpmEventParkNodeClassRecordedStatsEx((_WORD *)(v6 + 48), v12, *v17, *v15, v16, *(_WORD *)v14);
            }
            else
            {
              PpmEventParkNodeClassRecordedStats(
                *(_WORD *)(v6 + 4),
                *(_QWORD *)(v6 + 16),
                v12,
                *(_BYTE *)v17,
                *v15,
                v16,
                *v14);
            }
          }
          ++v12;
        }
        while ( v12 < *(_BYTE *)(v6 + 12) );
        v1 = v21;
      }
    }
    PpmPerfRecordMostActiveWorkloadClass(v6);
    v4 = i;
    ++v1;
    v5 = v20;
    result = v1;
  }
  return result;
}
