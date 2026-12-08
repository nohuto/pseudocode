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
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v10; // r9
  unsigned __int8 v11; // di
  __int64 v12; // rcx
  char *v13; // r14
  char *v14; // r15
  __int64 v15; // r12
  __int16 *v16; // rbp
  unsigned __int8 i; // [rsp+80h] [rbp+8h]
  unsigned __int8 v18; // [rsp+88h] [rbp+10h]
  unsigned __int16 v19; // [rsp+90h] [rbp+18h]

  result = dword_140F0D06C;
  v1 = 0;
  v2 = PpmCheckMakeupCount;
  v3 = 61LL * dword_140F0D06C;
  v19 = 0;
  v4 = BYTE5(PpmCurrentProfile[v3 + 22]);
  v5 = HIBYTE(PpmCurrentProfile[v3 + 22]);
  v18 = v5;
  for ( i = v4; v1 < (unsigned int)PpmParkNumNodes; v19 = v1 )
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
      IsEnabledDeviceUsageNoInline = Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline();
      v10 = v6 + 1112;
      if ( IsEnabledDeviceUsageNoInline )
      {
        PpmEventParkNodeRecordedStatsEx(v1, (unsigned __int16 *)(v6 + 48), *v8, v10, *(_WORD *)v7);
      }
      else
      {
        PpmEventParkNodeRecordedStats(*(_WORD *)(v6 + 4), *(_QWORD *)(v6 + 16), *(_BYTE *)v8, v10, *v7);
      }
    }
    if ( *(_BYTE *)(v6 + 1185) )
    {
      v11 = 0;
      if ( *(_BYTE *)(v6 + 12) )
      {
        do
        {
          v12 = *(_QWORD *)(v6 + 1288) + 640LL * v11;
          v13 = (char *)(v12 + 632);
          v14 = (char *)(v12 + 636);
          v15 = v12 + 576;
          v16 = (__int16 *)(v12 + 634);
          if ( PpmParkComputeSnapStatistics(
                 v2,
                 i,
                 v18,
                 v12 + 576,
                 (_WORD *)(v12 + 634),
                 (_BYTE *)(v12 + 636),
                 (_WORD *)(v12 + 632)) )
          {
            if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline() )
            {
              PpmEventParkNodeClassRecordedStatsEx((_WORD *)(v6 + 48), v11, *v16, *v14, v15, *(_WORD *)v13);
            }
            else
            {
              PpmEventParkNodeClassRecordedStats(
                *(_WORD *)(v6 + 4),
                *(_QWORD *)(v6 + 16),
                v11,
                *(_BYTE *)v16,
                *v14,
                v15,
                *v13);
            }
          }
          ++v11;
        }
        while ( v11 < *(_BYTE *)(v6 + 12) );
        v1 = v19;
      }
    }
    PpmPerfRecordMostActiveWorkloadClass(v6);
    v4 = i;
    ++v1;
    v5 = v18;
    result = v1;
  }
  return result;
}
