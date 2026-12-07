/*
 * XREFs of ?DoesBelongToForeground@CInputDest@@QEBA_NW4ForegroundCheck@1@@Z
 * Callers:
 *     ?DeliverMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@PEAU_mouseCursorEvent@@@Z
 *     ?OnBackgroundMouseInput@Telemetry@CMouseProcessor@@SAXAEBVCInputDest@@@Z
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 *     ?ProcessPrimaryDown@CTouchProcessor@@IEAAHPEBUCPointerInputFrame@@_N@Z
 *     ?UpdateForegroundForInput@CMouseProcessor@@AEAA_NPEAVCInputDest@@AEBVCButtonEvent@1@_J@Z
 * Callees:
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     ?IsIndependentInputWindow@CInputDest@@QEBA_NXZ
 *     ApiSetEditionGetCompositionInputWindowUIOwner
 */

bool __fastcall CInputDest::DoesBelongToForeground(CInputDest *a1, __int64 a2, __int64 a3)
{
  int v3; // ebp
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rbx
  char v9; // di
  struct tagTHREADINFO *ThreadInfo; // rax
  struct tagWND *UserWindow; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 CompositionInputWindowUIOwner; // rsi
  __int64 v19; // r8

  v3 = a2;
  v8 = 0LL;
  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20064) )
  {
    return 0;
  }
  v9 = 1;
  if ( v3 == 1 && CInputDest::IsIndependentInputWindow(a1) )
  {
    UserWindow = CInputDest::GetUserWindow(a1);
    CompositionInputWindowUIOwner = ApiSetEditionGetCompositionInputWindowUIOwner((__int64)UserWindow, v13, v14, v15);
    if ( !CompositionInputWindowUIOwner
      || *(_QWORD *)(W32GetUserSessionState(v17, v16, v19) + 20064) != *(_QWORD *)(*(_QWORD *)(CompositionInputWindowUIOwner
                                                                                             + 16)
                                                                                 + 472LL) )
    {
      return 0;
    }
    return v9;
  }
  else
  {
    if ( *(_DWORD *)a1 )
    {
      ThreadInfo = CInputDest::GetThreadInfo(a1);
      if ( ThreadInfo )
      {
        v8 = *((_QWORD *)ThreadInfo + 59);
      }
    }
    return v8 == *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 20064);
  }
}
