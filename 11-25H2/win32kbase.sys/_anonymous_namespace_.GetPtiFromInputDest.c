/*
 * XREFs of _anonymous_namespace_::GetPtiFromInputDest
 * Callers:
 *     ?DetectAndApplyMouseMovePostStrategy@CMouseProcessor@@AEAAXAEBVCInputDest@@AEBUtagLOGICALPOINT@@AEBVCMoveEvent@1@PEAU_mouseCursorEvent@@@Z
 *     ?HandleCapture_BreakHasMouseOwner@CMouseProcessor@@AEAA?AVCInputDest@@AEBV2@AEBVCButtonEvent@1@@Z
 *     ?HandleCapture_MakeNoMouseOwner@CMouseProcessor@@AEAA_NAEBVCInputDest@@AEBVCButtonEvent@1@_JUtagPOINT@@I@Z
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 *     ?ProcessMouseMove@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@@Z
 *     ?RemoveMipOverrideOnMouseOwner@CMouseProcessor@@QEAAXXZ
 *     _anonymous_namespace_::InMouseRawInputMode
 *     _anonymous_namespace_::ValidateUIPI
 *     _anonymous_namespace_::ValidateUIPI_0
 *     CanLowLevelHookOwnerAccessCapture
 * Callees:
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PtiMouseFromQ
 */

__int64 __fastcall anonymous_namespace_::GetPtiFromInputDest(CInputDest *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v4; // edi
  __int64 v5; // rdx
  struct tagTHREADINFO *ThreadInfo; // rax
  CInputDest *v8; // rcx

  v3 = 0LL;
  v4 = a2;
  if ( (_DWORD)a2 == 2 )
  {
    if ( a1 && CInputDest::GetUserWindow(a1) )
    {
      return *((_QWORD *)CInputDest::GetUserWindow(v8) + 2);
    }
  }
  else
  {
    if ( a1 )
    {
      if ( !*(_DWORD *)a1 )
      {
        return v3;
      }
      v5 = 0LL;
      if ( *((_DWORD *)a1 + 23) == 2 )
      {
        ThreadInfo = CInputDest::GetThreadInfo(a1);
        if ( ThreadInfo )
        {
          v5 = *((_QWORD *)ThreadInfo + 59);
        }
      }
    }
    else
    {
      v5 = *(_QWORD *)(W32GetUserSessionState(0LL, a2, a3) + 20064);
    }
    if ( v5 )
    {
      if ( v4 )
      {
        if ( v4 == 1 )
        {
          return PtiMouseFromQ(v5);
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 173);
        }
      }
      else
      {
        return *(_QWORD *)(v5 + 112);
      }
    }
  }
  return v3;
}
