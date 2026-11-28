/*
 * XREFs of ?ConvertQpcToTicks@TimeStampManager@Diagnostics@Microsoft@@QEAA_J_J@Z @ 0x18003E934
 * Callers:
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@AEAVAgentTransport@23@_N@Z @ 0x18007EE28 (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1800B32A8 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ?_ScaleCompute@utl@@YA_K_K0E@Z @ 0x18003EA48 (-_ScaleCompute@utl@@YA_K_K0E@Z.c)
 *     ?SyncTicksToQpc@TimeStampManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003EA94 (-SyncTicksToQpc@TimeStampManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::TimeStampManager::ConvertQpcToTicks(
        Microsoft::Diagnostics::TimeStampManager *this,
        __int64 a2)
{
  unsigned __int8 v4; // r9
  __int64 v5; // rcx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rbx
  unsigned __int128 v9; // rax
  unsigned __int64 v10; // rbx

  if ( _Mtx_lock((Microsoft::Diagnostics::TimeStampManager *)((char *)this + 24)) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_14;
  }
  if ( *((_DWORD *)this + 25) == 0x7FFFFFFF )
  {
LABEL_14:
    *((_DWORD *)this + 25) = 2147483646;
    std::_Throw_Cpp_error(6);
    __debugbreak();
    JUMPOUT(0x18003EA42LL);
  }
  if ( GetTickCount64() - *((_QWORD *)this + 14) > 0x1B7740 )
    Microsoft::Diagnostics::TimeStampManager::SyncTicksToQpc(this);
  v5 = *((_QWORD *)this + 13);
  v6 = *((unsigned __int8 *)this + 16);
  v7 = *((_QWORD *)this + 1);
  if ( a2 < v5 )
  {
    v10 = *((_QWORD *)this + 14) - utl::_ScaleCompute((utl *)(v5 - a2), v7, v6, v4);
  }
  else
  {
    v8 = a2 - v5;
    if ( (_BYTE)v6 )
    {
      v9 = v8 * (unsigned __int128)v7;
      if ( (unsigned __int8)v6 < 0x40u )
        v8 = ((unsigned __int64)v9 >> v6) | (*((_QWORD *)&v9 + 1) << (64 - (unsigned __int8)v6));
      else
        v8 = *((_QWORD *)&v9 + 1) >> ((unsigned __int8)v6 - 64);
    }
    v10 = *((_QWORD *)this + 14) + v8;
  }
  _Mtx_unlock((Microsoft::Diagnostics::TimeStampManager *)((char *)this + 24));
  return v10;
}
