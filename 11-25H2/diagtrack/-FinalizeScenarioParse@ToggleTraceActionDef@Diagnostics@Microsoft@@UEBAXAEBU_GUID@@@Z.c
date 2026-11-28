/*
 * XREFs of ?FinalizeScenarioParse@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAXAEBU_GUID@@@Z @ 0x1800C9DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x1800CA8C4 (-AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLooku.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800CC3D8 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ToggleTraceActionDef::FinalizeScenarioParse(
        Microsoft::Diagnostics::ToggleTraceActionDef *this,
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
  __int16 v12; // [rsp+50h] [rbp-18h] BYREF
  __int64 v13; // [rsp+58h] [rbp-10h]

  v9[2] = 0;
  v10 = 0;
  v9[0] = *((_BYTE *)this + 162);
  v9[1] = *((_BYTE *)this + 161);
  v11 = *((_DWORD *)this + 44);
  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v5 = *((_BYTE *)this + 160);
  v6 = *((_QWORD *)this + 16);
  v12 = 43;
  v8 = v5;
  v7 = *((_QWORD *)this + 19);
  v13 = v6;
  Microsoft::Diagnostics::TraceManager::AddTrace(TraceManager, 0LL, a2, &v12, v7, v8, v9);
}
