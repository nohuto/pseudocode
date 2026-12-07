/*
 * XREFs of ?SetTopologyId@CMonitorTopology@@QEAAXXZ
 * Callers:
 *     ?UpdateCurrent@CTopologyManager@@SA_NXZ
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMonitorTopology::SetTopologyId(CMonitorTopology *this, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ebx
  bool v6; // zf
  int v7; // ebx

  if ( *((_DWORD *)this + 3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 204);
  }
  v4 = *(_QWORD *)(W32GetUserSessionState(this, a2) + 21056);
  v5 = *(_DWORD *)(v4 + 7500);
  v6 = v5 == -1;
  v7 = v5 + 1;
  *((_DWORD *)this + 3) = v7;
  if ( v6 )
  {
    v7 = 1;
    *((_DWORD *)this + 3) = 1;
  }
  *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v4, v3) + 21056) + 7500LL) = v7;
}
