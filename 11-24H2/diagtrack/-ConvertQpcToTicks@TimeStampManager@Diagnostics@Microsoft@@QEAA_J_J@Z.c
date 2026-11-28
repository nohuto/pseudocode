/*
 * XREFs of ?ConvertQpcToTicks@TimeStampManager@Diagnostics@Microsoft@@QEAA_J_J@Z @ 0x180100118
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x180075F3C (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@AEAVAgentTransport@23@_N@Z @ 0x180232380 (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_ScaleCompute@utl@@YA_K_K0E@Z @ 0x1801001E0 (-_ScaleCompute@utl@@YA_K_K0E@Z.c)
 *     ?SyncTicksToQpc@TimeStampManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180159840 (-SyncTicksToQpc@TimeStampManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::TimeStampManager::ConvertQpcToTicks(
        Microsoft::Diagnostics::TimeStampManager *this,
        __int64 a2)
{
  unsigned __int8 v4; // r9
  __int64 v5; // rcx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rdi
  unsigned __int128 v11; // rax

  std::_Mutex_base::lock((Microsoft::Diagnostics::TimeStampManager *)((char *)this + 24));
  if ( GetTickCount64() - *((_QWORD *)this + 8) > 0x1B7740 )
    Microsoft::Diagnostics::TimeStampManager::SyncTicksToQpc(this);
  v5 = *((_QWORD *)this + 7);
  v6 = *((unsigned __int8 *)this + 16);
  v7 = *((_QWORD *)this + 1);
  if ( a2 < v5 )
  {
    v9 = *((_QWORD *)this + 8) - utl::_ScaleCompute((utl *)(v5 - a2), v7, v6, v4);
  }
  else
  {
    v8 = a2 - v5;
    if ( (_BYTE)v6 )
    {
      v11 = v8 * (unsigned __int128)v7;
      if ( (unsigned __int8)v6 >= 0x40u )
        v8 = *((_QWORD *)&v11 + 1) >> ((unsigned __int8)v6 - 64);
      else
        v8 = ((unsigned __int64)v11 >> v6) | (*((_QWORD *)&v11 + 1) << (64 - (unsigned __int8)v6));
    }
    v9 = *((_QWORD *)this + 8) + v8;
  }
  _Mtx_unlock((Microsoft::Diagnostics::TimeStampManager *)((char *)this + 24));
  return v9;
}
