/*
 * XREFs of ?FinalizeScenarioParse@StartTraceActionDef@Diagnostics@Microsoft@@UEBAXAEBU_GUID@@@Z @ 0x1800CABA0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x1800CA8E4 (-AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLooku.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800CC3F8 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::StartTraceActionDef::FinalizeScenarioParse(
        Microsoft::Diagnostics::StartTraceActionDef *this,
        const struct _GUID *a2)
{
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  char v5; // cl
  __int64 v6; // r9
  __int64 v7; // rcx
  char v8; // [rsp+28h] [rbp-40h]
  _BYTE v9[4]; // [rsp+40h] [rbp-28h] BYREF
  __int16 v10; // [rsp+44h] [rbp-24h]
  int v11; // [rsp+48h] [rbp-20h]
  __int128 v12; // [rsp+50h] [rbp-18h] BYREF

  v9[2] = 0;
  v10 = 0;
  v9[0] = *((_BYTE *)this + 146);
  v9[1] = *((_BYTE *)this + 145);
  v11 = *((_DWORD *)this + 37);
  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v5 = *((_BYTE *)this + 144);
  v6 = *((_QWORD *)this + 16);
  LOWORD(v12) = 43;
  v8 = v5;
  v7 = *((_QWORD *)this + 17);
  *((_QWORD *)&v12 + 1) = v6;
  Microsoft::Diagnostics::TraceManager::AddTrace((__int64)TraceManager, 0, (__int64)a2, &v12, v7, v8, (__int64)v9);
}
