/*
 * XREFs of TraceRawMouseThrottlingThresholds
 * Callers:
 *     ?InputCoreProviderCallbackWorker@@YAXXZ
 * Callees:
 *     ?RawMouseThrottlingThresholds@Mouse@InputTraceLogging@@SAXU0@@Z
 */

void __fastcall TraceRawMouseThrottlingThresholds(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  _OWORD v9[7]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v10; // [rsp+90h] [rbp-18h]

  v2 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 3136);
  if ( v2 )
  {
    v3 = *(_OWORD *)(v2 + 1368);
    v9[0] = *(_OWORD *)(v2 + 1352);
    v4 = *(_OWORD *)(v2 + 1384);
    v9[1] = v3;
    v5 = *(_OWORD *)(v2 + 1400);
    v9[2] = v4;
    v6 = *(_OWORD *)(v2 + 1416);
    v9[3] = v5;
    v7 = *(_OWORD *)(v2 + 1432);
    v9[4] = v6;
    v8 = *(_OWORD *)(v2 + 1448);
    v9[5] = v7;
    *(_QWORD *)&v7 = *(_QWORD *)(v2 + 1464);
    v9[6] = v8;
    v10 = v7;
    InputTraceLogging::Mouse::RawMouseThrottlingThresholds((__int64)v9);
  }
}
