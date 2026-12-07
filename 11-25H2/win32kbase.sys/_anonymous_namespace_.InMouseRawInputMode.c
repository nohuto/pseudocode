/*
 * XREFs of _anonymous_namespace_::InMouseRawInputMode
 * Callers:
 *     ?PostMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@PEBU_InputDeviceHandle@@AEBUtagLOGICALPOINT@@_K33PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostMouseMoveOptions@@PEAU_mouseCursorEvent@@3@Z
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 *     ?ProcessMouseMove@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@@Z
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callees:
 *     _anonymous_namespace_::GetPtiFromInputDest
 *     HasHidTable
 *     IsSpatialDelegationEnabledForThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall anonymous_namespace_::InMouseRawInputMode(CInputDest *a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  PETHREAD *PtiFromInputDest; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  char v7; // bl
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  bool v12; // zf

  v3 = a3;
  PtiFromInputDest = (PETHREAD *)anonymous_namespace_::GetPtiFromInputDest(a1, a2, a3);
  v7 = 0;
  v8 = (__int64)PtiFromInputDest;
  if ( PtiFromInputDest && !IsSpatialDelegationEnabledForThread(PtiFromInputDest, v5, v6) )
  {
    if ( !v3 )
    {
      if ( (unsigned int)HasHidTable(v8, v9, v10, v11) )
      {
        v12 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 464) + 824LL) + 100LL) & 0x100) == 0;
LABEL_7:
        if ( !v12 )
        {
          return 1;
        }
      }
      return v7;
    }
    if ( v3 == 1 )
    {
      if ( (unsigned int)HasHidTable(v8, v9, v10, v11) )
      {
        v12 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 464) + 824LL) + 100LL) & 2) == 0;
        goto LABEL_7;
      }
      return v7;
    }
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 397);
  }
  return 0;
}
