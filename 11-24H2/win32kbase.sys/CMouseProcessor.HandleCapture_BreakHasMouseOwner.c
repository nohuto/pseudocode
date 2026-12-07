/*
 * XREFs of ?HandleCapture_BreakHasMouseOwner@CMouseProcessor@@AEAA?AVCInputDest@@AEBV2@AEBVCButtonEvent@1@@Z
 * Callers:
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ??8CInputDest@@QEBA_NAEBUtagINPUTDEST@@@Z
 *     ?Clear@LastWokenThread@@YAXXZ
 *     ?Clear@MouseOwner@CMouseProcessor@@QEAAXXZ
 *     ?GetHardwareButton@CButtonEvent@CMouseProcessor@@QEBA?AW4ButtonNumber@@XZ
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?PostQEventWork@CBaseProcessor@@IEAAXPEAUHWND__@@W4EventWorkId@1@I_K_J@Z
 *     ?Set@LastWokenThread@@YAXPEBUtagTHREADINFO@@W4LastWokenThreadPurpose@@_N@Z
 *     _anonymous_namespace_::GetPtiFromInputDest
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

CInputDest *__fastcall CMouseProcessor::HandleCapture_BreakHasMouseOwner(
        __int64 a1,
        CInputDest *a2,
        CInputDest *a3,
        __int64 a4)
{
  struct tagTHREADINFO *ThreadInfo; // rax
  struct tagTHREADINFO *v9; // rdx
  __int64 v10; // r8
  const struct tagTHREADINFO *PtiFromInputDest; // rax
  LastWokenThread *v12; // rcx
  HWND WindowHandle; // rax
  __int64 v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  bool v18; // zf

  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 4408), 1, 1) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4759);
  }
  if ( *(_DWORD *)(a4 + 32) != 2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4760);
  }
  CInputDest::CInputDest(a2, (const struct CInputDest *)(a1 + 4288));
  CInputDest::GetThreadInfo((CInputDest *)(a1 + 4288));
  ThreadInfo = CInputDest::GetThreadInfo(a3);
  if ( v9 )
  {
    if ( v9 == ThreadInfo )
    {
      goto LABEL_13;
    }
    goto LABEL_10;
  }
  if ( ThreadInfo || !CInputDest::operator==((int *)(a1 + 4288), (__int64)a3) )
  {
LABEL_10:
    PtiFromInputDest = (const struct tagTHREADINFO *)anonymous_namespace_::GetPtiFromInputDest(a3, 2LL, v10);
    if ( PtiFromInputDest )
    {
      LastWokenThread::Set(PtiFromInputDest, 1, 0);
    }
    else
    {
      LastWokenThread::Clear(v12);
    }
  }
LABEL_13:
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 8) + 128LL) & 2) != 0 )
  {
    WindowHandle = CInputDest::GetWindowHandle(a2);
    CBaseProcessor::PostQEventWork(v14, (__int64)WindowHandle, 0LL, 0, 0LL, 0LL);
  }
  v15 = ~(unsigned int)CMouseProcessor::CButtonEvent::GetHardwareButton(a4);
  v18 = (v15 & *(_DWORD *)(a1 + 4284)) == 0;
  *(_DWORD *)(a1 + 4284) &= v15;
  if ( v18 )
  {
    CMouseProcessor::MouseOwner::Clear((CMouseProcessor::MouseOwner *)(a1 + 4288), v16, v17);
  }
  return a2;
}
