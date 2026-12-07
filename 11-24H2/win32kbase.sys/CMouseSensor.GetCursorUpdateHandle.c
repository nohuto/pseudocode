/*
 * XREFs of ?GetCursorUpdateHandle@CMouseSensor@@QEBAPEAXXZ
 * Callers:
 *     GetCursorUpdateHandle
 * Callees:
 *     ?GetDispatcherHandleByName@CRIMBase@@IEBAPEAXW4DispatcherHandleName@1@W4HandleAccessMode@1@@Z
 *     ?GetExecutionEnvironment@CBaseProcessor@@SA?AW4_ProcessorExecutionEnvironment@@XZ
 *     IsInputThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CMouseSensor::GetCursorUpdateHandle(CMouseSensor *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 DispatcherHandleByName; // rdi
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 CurrentProcess; // rax
  __int64 v11; // [rsp+20h] [rbp-38h]
  __int64 v12; // [rsp+28h] [rbp-30h]
  __int64 v13; // [rsp+30h] [rbp-28h]
  __int64 v14; // [rsp+38h] [rbp-20h]
  __int64 v15; // [rsp+70h] [rbp+18h] BYREF

  if ( !IsInputThread((__int64)this, a2, a3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 180);
  }
  v15 = -1LL;
  DispatcherHandleByName = CRIMBase::GetDispatcherHandleByName((__int64)this, 0xDu, 0);
  if ( DispatcherHandleByName )
  {
    CurrentProcess = PsGetCurrentProcess(v5, v4, v7, v8);
    LOBYTE(v14) = 1;
    LODWORD(v13) = 6;
    LODWORD(v12) = 0;
    LODWORD(v11) = 0;
    if ( (int)ObDuplicateObject(
                *(_QWORD *)(*((_QWORD *)this + 2) + 32LL),
                DispatcherHandleByName,
                CurrentProcess,
                (__int64)&v15,
                v11,
                v12,
                v13,
                v14) < 0 )
    {
      v15 = -1LL;
    }
  }
  if ( v15 == -1 && (unsigned int)CBaseProcessor::GetExecutionEnvironment(v5, v4, v7) == 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 203);
  }
  return v15;
}
