/*
 * XREFs of ?DeliverMouseWheelToInputDest@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 * Callers:
 *     ?PostMouseInputMessage@CMouseProcessor@@QEAA_N_KW4_POST_MOUSE_INPUT_MESSAGE_OPTIONS@@PEAXPEAU_mouseCursorEvent@@@Z
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callees:
 *     ?BufferInputDestinedForContainer@CMouseProcessor@@AEAA_NAEBVCMouseEvent@1@AEBVCInputDest@@@Z
 *     ?DeserializeSourceIdentity@CMouseEvent@CMouseProcessor@@QEBA?AVSourceSecurityIdentity@UIPrivilegeIsolation@@XZ
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     ?GetWheelMessage@CWheelEvent@CMouseProcessor@@QEBAKXZ
 *     ?IsCompositionInput@CInputDest@@QEBA_NXZ
 *     ?UsingInjectorUIPI@CMouseEvent@CMouseProcessor@@QEBA_NXZ
 *     __security_check_cookie
 *     ApiSetEditionPostInputMessage
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::DeliverMouseWheelToInputDest(
        CMouseProcessor *this,
        const struct CMouseProcessor::CWheelEvent *a2,
        const struct CInputDest *a3,
        const struct CMouseProcessor::InputDeliveryContext *a4)
{
  struct tagWND *UserWindow; // rbx
  int v8; // r12d
  __int64 v9; // r13
  __int64 v10; // rax
  __int64 v11; // r14
  unsigned int WheelMessage; // esi
  __int64 v13; // r8
  char v14; // al
  int v15; // r12d
  __int64 v16; // r8
  __int64 *v17; // r15
  __int64 v18; // r13
  __int64 v19; // rax
  __int64 v20; // r14
  unsigned int v21; // esi
  int v22; // [rsp+60h] [rbp-39h]
  int v23; // [rsp+60h] [rbp-39h]
  __int64 v24; // [rsp+68h] [rbp-31h]
  __int64 v25; // [rsp+68h] [rbp-31h]
  __int64 v26; // [rsp+70h] [rbp-29h]
  __int64 v27; // [rsp+70h] [rbp-29h]
  __int64 v28; // [rsp+78h] [rbp-21h] BYREF
  __int128 v29; // [rsp+80h] [rbp-19h]
  __int64 v30; // [rsp+90h] [rbp-9h]
  __int64 *v31; // [rsp+98h] [rbp-1h]
  __int64 v32; // [rsp+A0h] [rbp+7h] BYREF
  int v33; // [rsp+A8h] [rbp+Fh]

  UserWindow = 0LL;
  if ( *(_DWORD *)a3 )
  {
    if ( !CMouseProcessor::BufferInputDestinedForContainer(this, a2, a3) )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a2, (ULONG_PTR)&v32);
        v8 = *((_DWORD *)a4 + 2);
        v28 = *((_QWORD *)a2 + 1);
        v29 = 0LL;
        v30 = *(_QWORD *)(v28 + 112);
        v31 = &v32;
        v9 = *(_QWORD *)(v28 + 40);
        v24 = *(_QWORD *)(v28 + 96);
        v22 = *(_DWORD *)(v28 + 88);
        v10 = *(_QWORD *)a4;
        v11 = (unsigned __int64)*((unsigned __int16 *)a2 + 16) << 16;
        v26 = v10;
        WheelMessage = CMouseProcessor::CWheelEvent::GetWheelMessage(a2);
        if ( CInputDest::IsCompositionInput(a3) )
        {
          UserWindow = CInputDest::GetUserWindow(a3);
        }
        ApiSetEditionPostInputMessage(
          (__int64)a3,
          (__int64)UserWindow,
          WheelMessage,
          v11,
          v26,
          v22,
          v24,
          v9,
          v8,
          (__int64 *)(v28 + 120),
          (__int64)&v28);
      }
      else
      {
        v13 = *((_QWORD *)a2 + 1);
        v32 = *(_QWORD *)(v13 + 172);
        v33 = *(_DWORD *)(v13 + 180);
        v28 = v13;
        v14 = CMouseProcessor::CMouseEvent::UsingInjectorUIPI(a2);
        v15 = *((_DWORD *)a4 + 2);
        v17 = (__int64 *)(v16 + 120);
        *((_QWORD *)&v29 + 1) = 0LL;
        *(_QWORD *)&v29 = (unsigned __int64)&v32 & -(__int64)(v14 != 0);
        v30 = *(_QWORD *)(v16 + 112);
        v31 = 0LL;
        v18 = *(_QWORD *)(v16 + 40);
        v27 = *(_QWORD *)(v16 + 96);
        v23 = *(_DWORD *)(v16 + 88);
        v19 = *(_QWORD *)a4;
        v20 = (unsigned __int64)*((unsigned __int16 *)a2 + 16) << 16;
        v25 = v19;
        v21 = CMouseProcessor::CWheelEvent::GetWheelMessage(a2);
        if ( CInputDest::IsCompositionInput(a3) )
        {
          UserWindow = CInputDest::GetUserWindow(a3);
        }
        ApiSetEditionPostInputMessage(
          (__int64)a3,
          (__int64)UserWindow,
          v21,
          v20,
          v25,
          v23,
          v27,
          v18,
          v15,
          v17,
          (__int64)&v28);
      }
    }
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5503);
  }
}
