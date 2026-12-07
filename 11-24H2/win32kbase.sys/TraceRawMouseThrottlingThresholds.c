/*
 * XREFs of TraceRawMouseThrottlingThresholds
 * Callers:
 *     ?InputCoreProviderCallbackWorker@@YAXXZ
 * Callees:
 *     ?RawMouseThrottlingThresholds@Mouse@InputTraceLogging@@SAXU0@@Z
 */

void __fastcall TraceRawMouseThrottlingThresholds(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  _OWORD v10[7]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v11; // [rsp+90h] [rbp-18h]

  v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 3136);
  if ( v3 )
  {
    v4 = *(_OWORD *)(v3 + 1368);
    v10[0] = *(_OWORD *)(v3 + 1352);
    v5 = *(_OWORD *)(v3 + 1384);
    v10[1] = v4;
    v6 = *(_OWORD *)(v3 + 1400);
    v10[2] = v5;
    v7 = *(_OWORD *)(v3 + 1416);
    v10[3] = v6;
    v8 = *(_OWORD *)(v3 + 1432);
    v10[4] = v7;
    v9 = *(_OWORD *)(v3 + 1448);
    v10[5] = v8;
    *(_QWORD *)&v8 = *(_QWORD *)(v3 + 1464);
    v10[6] = v9;
    v11 = v8;
    InputTraceLogging::Mouse::RawMouseThrottlingThresholds((__int64)v10, v2);
  }
}
