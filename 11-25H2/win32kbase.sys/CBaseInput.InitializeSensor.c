/*
 * XREFs of ?InitializeSensor@CBaseInput@@QEAAJXZ
 * Callers:
 *     _anonymous_namespace_::InitializeInputSensorPass1Worker
 * Callees:
 *     ?CreateHandles@CRIMBase@@IEAAJQEBW4DispatcherHandleName@1@_KP6AXPEAURIMDevChangeStruct@@@ZPEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CBaseInput::InitializeSensor(CBaseInput *this)
{
  __int64 v2; // rax
  void (*v3)(struct RIMDevChangeStruct *); // r9
  int Handles; // edi
  unsigned __int64 v6; // [rsp+34h] [rbp-74h] BYREF
  _BYTE v7[80]; // [rsp+40h] [rbp-68h] BYREF

  if ( !PtiCurrent() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 942);
  }
  v2 = *(_QWORD *)this;
  LODWORD(v6) = 0;
  (*(void (__fastcall **)(CBaseInput *, _BYTE *, unsigned __int64 *))(v2 + 24))(this, v7, &v6);
  Handles = CRIMBase::CreateHandles(
              this,
              (const enum CRIMBase::DispatcherHandleName *const)v7,
              (unsigned int)v6,
              v3,
              this);
  if ( Handles >= 0 )
  {
    Handles = (*(__int64 (__fastcall **)(CBaseInput *))(*(_QWORD *)this + 32LL))(this);
    if ( Handles >= 0 )
    {
      W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 164, 0);
      *((_DWORD *)this + 330) = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
      *((_DWORD *)this + 331) = (unsigned int)PsGetCurrentThreadId();
      W32ReleasePushLockExclusiveEx((CBaseInput *)((char *)this + 1312), 0);
    }
  }
  return (unsigned int)Handles;
}
