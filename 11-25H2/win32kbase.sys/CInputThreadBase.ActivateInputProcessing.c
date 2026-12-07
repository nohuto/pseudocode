/*
 * XREFs of ?ActivateInputProcessing@CInputThreadBase@@QEAA_NXZ
 * Callers:
 *     UserActivateMITInputProcessing
 *     UserKSTInitialize
 * Callees:
 *     ?IsEmpty@InputThreadState@CInputThreadBase@@QEBA_NXZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall CInputThreadBase::ActivateInputProcessing(CInputThreadBase *this)
{
  char v2; // si

  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 1, 0);
  if ( *((_DWORD *)this + 4) == 2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 130);
  }
  if ( *((_DWORD *)this + 4) == 3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 133);
  }
  if ( !*((_DWORD *)this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 136);
  }
  v2 = 1;
  if ( *((_DWORD *)this + 4) == 1 )
  {
    if ( CInputThreadBase::InputThreadState::IsEmpty((CInputThreadBase *)((char *)this + 16)) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 141);
    }
    *((_DWORD *)this + 4) = 2;
  }
  else
  {
    v2 = 0;
  }
  W32ReleasePushLockExclusiveEx((CInputThreadBase *)((char *)this + 8), 0);
  return v2;
}
