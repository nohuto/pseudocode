/*
 * XREFs of ?PostPendingMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@@Z
 * Callers:
 *     ?DeliverMouseButtonToInputDest@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 * Callees:
 *     ?ClearPendingMouseMoveSource@QHelper@@YAXAEBVCInputDest@@@Z
 *     ?Deserialize@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@QEBA?AVSourceSecurityIdentity@2@XZ
 *     ?GetExecutionEnvironment@CBaseProcessor@@SA?AW4_ProcessorExecutionEnvironment@@XZ
 *     ?GetQueue@CInputDest@@QEBAPEAXW4QType@1@@Z
 *     ?HasPendingMouseMove@QHelper@@YA_NAEBVCInputDest@@@Z
 *     ?PostMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@PEBU_InputDeviceHandle@@AEBUtagLOGICALPOINT@@_K33PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostMouseMoveOptions@@PEAU_mouseCursorEvent@@3@Z
 *     __security_check_cookie
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::PostPendingMouseMoveToInputDest(CMouseProcessor *this, const struct CInputDest *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 Queue; // rax
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  const struct CInputDest *v10; // rdx
  const struct CInputDest *v11; // rdx
  _BYTE v12[24]; // [rsp+68h] [rbp-40h] BYREF

  if ( QHelper::HasPendingMouseMove(a2, a2) )
  {
    if ( (unsigned int)CBaseProcessor::GetExecutionEnvironment(v4, v3, v5) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6713);
    }
    Queue = CInputDest::GetQueue(a2, 2);
    v7 = (Queue + 208) & -(__int64)(Queue != 0);
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      UIPrivilegeIsolation::SourceSecurityIdentityStorage::Deserialize(
        (UIPrivilegeIsolation::SourceSecurityIdentityStorage *)(v7 + 72),
        (ULONG_PTR)v12);
      CMouseProcessor::PostMouseMoveToInputDest(
        v9,
        a2,
        v7 + 40,
        (unsigned __int16 *)v7,
        *(_QWORD *)(v7 + 16),
        *(_QWORD *)(v7 + 24),
        *(_QWORD *)(v7 + 32),
        (__int64 *)(v7 + 64),
        (__int64)v12,
        1,
        0LL,
        *(_QWORD *)(v7 + 96));
    }
    else
    {
      CMouseProcessor::PostMouseMoveToInputDest(
        v8,
        a2,
        v7 + 40,
        (unsigned __int16 *)v7,
        *(_QWORD *)(v7 + 16),
        *(_QWORD *)(v7 + 24),
        *(_QWORD *)(v7 + 32),
        (__int64 *)(v7 + 64),
        0LL,
        1,
        0LL,
        *(_QWORD *)(v7 + 96));
    }
    QHelper::ClearPendingMouseMoveSource(a2, v10);
    if ( QHelper::HasPendingMouseMove(a2, v11) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6749);
    }
  }
}
