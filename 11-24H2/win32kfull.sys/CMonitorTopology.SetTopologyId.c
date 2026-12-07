/*
 * XREFs of ?SetTopologyId@CMonitorTopology@@QEAAXXZ
 * Callers:
 *     ?UpdateCurrent@CTopologyManager@@SA_NXZ
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMonitorTopology::SetTopologyId(CMonitorTopology *this)
{
  __int64 v2; // rcx
  int v3; // ebx
  bool v4; // zf
  int v5; // ebx

  if ( *((_DWORD *)this + 3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 204);
  }
  v2 = *(_QWORD *)(W32GetUserSessionState(this) + 21056);
  v3 = *(_DWORD *)(v2 + 7500);
  v4 = v3 == -1;
  v5 = v3 + 1;
  *((_DWORD *)this + 3) = v5;
  if ( v4 )
  {
    v5 = 1;
    *((_DWORD *)this + 3) = 1;
  }
  *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v2) + 21056) + 7500LL) = v5;
}
