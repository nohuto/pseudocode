/*
 * XREFs of PopEsUpdateState
 * Callers:
 *     PopEsWorker
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopCurrentPowerState
 *     PopDiagTraceEsState
 *     PopEsEvaluateNextStateV2
 *     PopEsPublishStateV2
 *     PopEsSnapTelemetry
 */

BOOLEAN __fastcall PopEsUpdateState(char a1)
{
  char v2; // di
  char v3; // r15
  int v4; // ebx
  int v5; // r14d
  int v6; // eax
  int v7; // r13d
  int v8; // esi
  BOOLEAN result; // al
  bool v10; // bp
  KIRQL v11; // al
  _OWORD v12[2]; // [rsp+20h] [rbp-48h] BYREF
  int v13; // [rsp+70h] [rbp+8h] BYREF

  v13 = 0;
  v2 = 0;
  memset(v12, 0, sizeof(v12));
  v3 = 1;
  PopCurrentPowerState(v12);
  v4 = PopEsReason;
  v5 = dword_140E67AE4;
  v6 = PopEsEvaluateNextStateV2((char *)v12, &v13);
  v7 = v13;
  v8 = v6;
  result = 1;
  v10 = v13 != v4;
  if ( v8 != v5 )
  {
    if ( (v2 = 1, result = 0x80, v8 == 128) && !v5 || !v8 && v5 == 128 )
    {
      v3 = 0;
    }
  }
  if ( a1 || v2 || v13 != v4 )
  {
    PopEsSnapTelemetry((__int64)v12);
    v11 = KeAcquireSpinLockRaiseToDpc(&PopCsResiliencyStatsLock);
    PopEsReason = v7;
    dword_140E67AE4 = v8;
    if ( PopCsResiliencyStats[0] && (v2 || v10) )
    {
      ++dword_140F0C088;
    }
    KeReleaseSpinLock(&PopCsResiliencyStatsLock, v11);
    if ( v2 )
    {
      PopEsPublishStateV2(v3);
    }
    return PopDiagTraceEsState((__int64)&PopEsState);
  }
  return result;
}
