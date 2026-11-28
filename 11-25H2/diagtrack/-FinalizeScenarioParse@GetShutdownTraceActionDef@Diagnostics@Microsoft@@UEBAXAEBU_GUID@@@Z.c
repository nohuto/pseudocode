/*
 * XREFs of ?FinalizeScenarioParse@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAXAEBU_GUID@@@Z @ 0x1803386B0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x1800CA8C4 (-AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLooku.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800CC3D8 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::GetShutdownTraceActionDef::FinalizeScenarioParse(
        Microsoft::Diagnostics::GetShutdownTraceActionDef *this,
        const struct _GUID *a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  __int64 v7; // r8
  __int16 v8; // [rsp+40h] [rbp-28h] BYREF
  char v9; // [rsp+42h] [rbp-26h]
  __int16 v10; // [rsp+44h] [rbp-24h]
  int v11; // [rsp+48h] [rbp-20h]
  __int128 v12; // [rsp+50h] [rbp-18h] BYREF

  v9 = 1;
  v8 = 0;
  v10 = 0;
  v11 = 0;
  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   (__int64)a2,
                   a3,
                   a4);
  v7 = *((_QWORD *)this + 16);
  LOWORD(v12) = 43;
  *((_QWORD *)&v12 + 1) = v7;
  Microsoft::Diagnostics::TraceManager::AddTrace((__int64)TraceManager, 0, (__int64)a2, &v12, 0LL, 0, (__int64)&v8);
}
