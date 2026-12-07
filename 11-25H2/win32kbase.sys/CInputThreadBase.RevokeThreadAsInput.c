/*
 * XREFs of ?RevokeThreadAsInput@CInputThreadBase@@QEAAXXZ
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     ?_CalledOnInputThread@CInputThreadBase@@IEBA_NXZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CInputThreadBase::RevokeThreadAsInput(CInputThreadBase *this)
{
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 1, 0);
  if ( *((_DWORD *)this + 4) != 3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 117);
  }
  if ( !CInputThreadBase::_CalledOnInputThread(this) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 119);
  }
  *((_OWORD *)this + 1) = 0LL;
  *((_OWORD *)this + 2) = 0LL;
  W32ReleasePushLockExclusiveEx((CInputThreadBase *)((char *)this + 8), 0);
}
