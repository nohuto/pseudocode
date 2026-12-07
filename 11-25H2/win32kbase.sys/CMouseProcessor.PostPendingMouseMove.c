/*
 * XREFs of ?PostPendingMouseMove@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 * Callers:
 *     ?DeliverMouseButtonToInputDest@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 *     PostPendingMouseMove
 * Callees:
 *     ?Deserialize@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@QEBA?AVSourceSecurityIdentity@2@XZ
 *     ?PostMouseMoveToQ@CMouseProcessor@@AEAAXPEAUtagQ@@AEBUtagLOGICALPOINT@@_K22PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@PEBU_InputDeviceHandle@@2@Z
 *     __security_check_cookie
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetUnavailableInputSource
 */

void __fastcall CMouseProcessor::PostPendingMouseMove(CMouseProcessor *this, struct tagQ *a2)
{
  char *v3; // rbx
  CMouseProcessor *v4; // rcx
  _BYTE v5[24]; // [rsp+58h] [rbp-30h] BYREF

  if ( (*((_DWORD *)a2 + 125) & 0x20) != 0 )
  {
    v3 = (char *)a2 + 208;
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      UIPrivilegeIsolation::SourceSecurityIdentityStorage::Deserialize((struct tagQ *)((char *)a2 + 280), (ULONG_PTR)v5);
      CMouseProcessor::PostMouseMoveToQ(
        (CMouseProcessor *)(v3 + 40),
        a2,
        (const struct tagLOGICALPOINT *)v3,
        *((_QWORD *)v3 + 2),
        *((_QWORD *)v3 + 3),
        *((_QWORD *)v3 + 4),
        (const struct tagINPUT_MESSAGE_SOURCE *)v3 + 8,
        (const struct UIPrivilegeIsolation::SourceSecurityIdentity *)v5,
        (const struct _InputDeviceHandle *)(v3 + 40),
        *((_QWORD *)v3 + 12));
    }
    else
    {
      CMouseProcessor::PostMouseMoveToQ(
        v4,
        a2,
        (const struct tagLOGICALPOINT *)v3,
        *((_QWORD *)v3 + 2),
        *((_QWORD *)v3 + 3),
        *((_QWORD *)v3 + 4),
        (const struct tagINPUT_MESSAGE_SOURCE *)v3 + 8,
        0LL,
        (const struct _InputDeviceHandle *)(v3 + 40),
        *((_QWORD *)v3 + 12));
    }
    SetUnavailableInputSource((_DWORD *)v3 + 16);
    if ( (*((_DWORD *)a2 + 125) & 0x20) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1879);
    }
  }
}
