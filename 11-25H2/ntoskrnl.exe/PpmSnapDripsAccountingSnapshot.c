/*
 * XREFs of PpmSnapDripsAccountingSnapshot
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     __security_check_cookie
 *     PopDiagTraceDripsHistogram
 *     PpmConvertTimeTo
 *     PpmEventTraceDripsAccountingSnapshot
 */

char __fastcall PpmSnapDripsAccountingSnapshot(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  char result; // al
  __int64 v5; // rbx
  __int64 v6; // r15
  __int64 v8; // rsi
  _QWORD *v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // r9
  _QWORD v12[26]; // [rsp+30h] [rbp-108h] BYREF

  result = dword_140E28040;
  v5 = 0LL;
  v6 = PopWnfCsEnterScenarioId;
  if ( PpmPlatformStates && dword_140E28040 != -1 )
  {
    v8 = 26LL;
    v9 = (_QWORD *)(((unsigned __int64)(unsigned int)dword_140E28040 << 10) + *(_QWORD *)(PpmPlatformStates + 48)
                                                                            + 232LL);
    do
    {
      v12[v5] = PpmConvertTimeTo(*v9 - *(_QWORD *)((char *)&PpmDripsAccountingSnapshot + v5 * 8), 0x989680uLL);
      ++v5;
      v9 += 4;
      --v8;
    }
    while ( v8 );
    PpmEventTraceDripsAccountingSnapshot(v10, (__int64)v12);
    return PopDiagTraceDripsHistogram(v6, a2, a3, v11, v12);
  }
  return result;
}
