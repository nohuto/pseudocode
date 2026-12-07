/*
 * XREFs of ?DeclareThreadAsInput@CInputThreadBase@@QEAA_NXZ
 * Callers:
 *     UserKSTInitialize
 *     UserSetMITInputCallbacks
 * Callees:
 *     ?IsEmpty@InputThreadState@CInputThreadBase@@QEBA_NXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetThreadBasePriority
 */

char __fastcall CInputThreadBase::DeclareThreadAsInput(CInputThreadBase *this)
{
  char v2; // si
  struct tagTHREADINFO *v3; // rax
  unsigned int CurrentThreadId; // eax

  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 1, 0);
  if ( *((_QWORD *)this + 3) )
  {
    v2 = 0;
  }
  else
  {
    v2 = 1;
    if ( !CInputThreadBase::InputThreadState::IsEmpty((CInputThreadBase *)((char *)this + 16)) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 100);
    }
    v3 = PtiCurrent();
    *((_QWORD *)this + 3) = v3;
    *((_QWORD *)this + 4) = *(_QWORD *)v3;
    CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
    *((_DWORD *)this + 4) = 1;
    *((_DWORD *)this + 10) = CurrentThreadId;
    SetThreadBasePriority(KeGetCurrentThread(), 16);
  }
  W32ReleasePushLockExclusiveEx((CInputThreadBase *)((char *)this + 8), 0);
  return v2;
}
