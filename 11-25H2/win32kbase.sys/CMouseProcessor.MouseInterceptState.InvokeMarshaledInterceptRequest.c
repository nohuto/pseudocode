/*
 * XREFs of ?InvokeMarshaledInterceptRequest@MouseInterceptState@CMouseProcessor@@QEAAXXZ
 * Callers:
 *     ExecuteMarshaledInterceptRequest
 * Callees:
 *     ?IsCurrentInputDesktopInterceptable@MouseInterceptState@CMouseProcessor@@AEBA_NXZ
 *     ?UserModeCallout@MouseInterceptState@CMouseProcessor@@QEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEBU_MouseInterceptorData@@PEAU_MouseProcessorData@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::MouseInterceptState::InvokeMarshaledInterceptRequest(
        CMouseProcessor::MouseInterceptState *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  unsigned int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // xmm1_8
  _KEVENT *v10; // rcx
  _BYTE v11[24]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v12[3]; // [rsp+38h] [rbp-38h] BYREF

  W32AcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
  if ( CMouseProcessor::MouseInterceptState::IsCurrentInputDesktopInterceptable(this, v2, v3, v4) )
  {
    if ( *((_DWORD *)this + 6) != (unsigned int)PsGetCurrentThreadId() )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9398);
    }
    v5 = *((_OWORD *)this + 3);
    memset(v11, 0, sizeof(v11));
    v6 = *((_OWORD *)this + 2);
    v12[1] = v5;
    v12[0] = v6;
    v12[2] = *((_OWORD *)this + 4);
    v7 = CMouseProcessor::MouseInterceptState::UserModeCallout(this, v12, (int *)v11);
    v8 = v7;
    if ( v7 != 2 )
    {
      if ( v7 > 1 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9414);
      }
      *(_DWORD *)v11 = v8;
      memset(&v11[4], 0, 20);
    }
    v9 = *(_QWORD *)&v11[16];
    *((_OWORD *)this + 5) = *(_OWORD *)v11;
    *((_QWORD *)this + 12) = v9;
  }
  v10 = (_KEVENT *)*((_QWORD *)this + 13);
  if ( v10 )
  {
    if ( KeReadStateEvent(v10) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9651);
    }
    KeSetEvent(*((PRKEVENT *)this + 13), 1, 0);
  }
  W32ReleasePushLockExclusiveEx(this, 0);
}
