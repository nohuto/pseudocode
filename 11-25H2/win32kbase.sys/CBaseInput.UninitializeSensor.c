/*
 * XREFs of ?UninitializeSensor@CBaseInput@@QEAAXXZ
 * Callers:
 *     CleanupSensorExplicitly
 * Callees:
 *     ?CleanupHandles@CRIMBase@@IEAAXXZ
 *     ?ExecutingOnSensorHostingThread@CBaseInput@@QEBA_NXZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CBaseInput::UninitializeSensor(CBaseInput *this)
{
  if ( !CBaseInput::ExecutingOnSensorHostingThread(this) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 979);
  }
  (*(void (__fastcall **)(CBaseInput *))(*(_QWORD *)this + 40LL))(this);
  CRIMBase::CleanupHandles(this);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 164, 0);
  *((_QWORD *)this + 165) = 0LL;
  W32ReleasePushLockExclusiveEx((CBaseInput *)((char *)this + 1312), 0);
}
