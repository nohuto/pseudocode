/*
 * XREFs of ?SetDataCategory@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z @ 0x18023576C
 * Callers:
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@AEAVAgentTransport@23@_N@Z @ 0x180232380 (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 *     ?SetProductAndDataCategory@ITriggerInst@Diagnostics@Microsoft@@QEAAXGG@Z @ 0x1802BC244 (-SetProductAndDataCategory@ITriggerInst@Diagnostics@Microsoft@@QEAAXGG@Z.c)
 * Callees:
 *     ?GroupContainsOnlyDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1801DCD94 (-GroupContainsOnlyDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::SetDataCategory(
        Microsoft::Diagnostics::IAsimovEvent *this,
        __int16 a2)
{
  const struct _GUID *v4; // rax
  __int16 v5; // ax

  if ( a2
    || (v4 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)this + 128LL))(this),
        !Microsoft::Diagnostics::IAsimovEvent::GroupContainsOnlyDiagnosticData(v4)) )
  {
    v5 = a2;
  }
  else
  {
    v5 = 1;
  }
  *((_WORD *)this + 330) = v5;
}
