/*
 * XREFs of Register_ControllerStop
 * Callers:
 *     Controller_D0Exit
 *     Controller_InitiateRecovery
 *     Controller_InternalReset
 *     Controller_WdfEvtDeviceD0Entry
 *     Register_BiosHandoff
 * Callees:
 *     Controller_IsControllerAccessible
 *     Etw_ReportDelayedControllerStop
 *     Etw_ReportFailedControllerStop
 *     Feature_RTOFRS__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_ddd
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

__int64 __fastcall Register_ControllerStop(__int64 a1)
{
  _EX_TIMER *v2; // r15
  unsigned int *v3; // r14
  int Ulong; // eax
  ULONGLONG UnbiasedInterruptTime; // r12
  int v6; // edi
  unsigned int v7; // ebx
  ULONGLONG v8; // rcx
  __int64 v9; // rax
  unsigned __int64 v10; // rdi
  __int64 v11; // rax
  unsigned int v12; // edx
  __int64 v13; // rcx
  unsigned int v14; // ebp
  ULONGLONG v15; // r14
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned int v19; // edx
  __int64 v20; // rcx
  _KEVENT CallbackContext; // [rsp+40h] [rbp-68h] BYREF
  LARGE_INTEGER Interval; // [rsp+B0h] [rbp+8h] BYREF

  Interval.QuadPart = 0LL;
  memset(&CallbackContext, 0, sizeof(CallbackContext));
  v2 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x40u,
      (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids);
  }
  if ( Controller_IsControllerAccessible(*(_QWORD *)(a1 + 8)) )
  {
    v3 = *(unsigned int **)(a1 + 32);
    Ulong = XilRegister_ReadUlong(a1, v3);
    XilRegister_WriteUlong(a1, v3, Ulong & 0xFFFFFFFE);
    if ( (unsigned int)Feature_RTOFRS__private_IsEnabledDeviceUsageNoInline() )
    {
      v6 = 1000;
      UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    }
    else
    {
      UnbiasedInterruptTime = 0LL;
      v6 = 16;
    }
    while ( (XilRegister_ReadUlong(a1, v3 + 1) & 1) == 0 )
    {
      if ( !v6 )
      {
        if ( (unsigned int)Feature_RTOFRS__private_IsEnabledDeviceUsageNoInline() )
        {
          v8 = KeQueryUnbiasedInterruptTime() - UnbiasedInterruptTime;
          v9 = *(_QWORD *)(a1 + 8);
          v10 = v8 / 0x2710;
          ++*(_DWORD *)(v9 + 980);
          ++*(_DWORD *)(v9 + 1108);
          *(_BYTE *)(v9 + 872) = 1;
          v11 = *(_QWORD *)(a1 + 8);
          if ( *(_DWORD *)(v11 + 644) == 1 )
          {
            v12 = *(unsigned __int16 *)(v11 + 652) | (*(unsigned __int16 *)(v11 + 648) << 16);
          }
          else
          {
            v12 = 0;
          }
          MicrosoftTelemetryAssertTriggeredArgsMsgKM(
            "USBXHCI.SYS",
            v12,
            v10,
            (__int64)"Controller failed to Stop. Parameter2 is delay in milliseconds");
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_DD(
              *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
              2u,
              6u,
              0x43u,
              (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
              1000,
              v10);
          }
          Etw_ReportFailedControllerStop(v13, *(_QWORD *)(a1 + 8), v10);
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_d(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            2u,
            6u,
            0x44u,
            (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
            16);
        }
        v7 = -1073741823;
        goto LABEL_41;
      }
      Interval.QuadPart = -10000LL;
      if ( (unsigned int)Feature_RTOFRS__private_IsEnabledDeviceUsageNoInline() && (unsigned int)(1000 - v6) >= 0x10 )
      {
        if ( !v2 )
        {
          v2 = ExAllocateTimer(Controller_HighResTimerCompletion, &CallbackContext, 4u);
          if ( !v2 )
          {
            v7 = -1073741670;
            goto LABEL_41;
          }
          KeInitializeEvent(&CallbackContext, SynchronizationEvent, 0);
        }
        ExSetTimer(v2, Interval.QuadPart, 0LL, 0LL);
        KeWaitForSingleObject(&CallbackContext, Executive, 0, 0, 0LL);
      }
      else
      {
        KeDelayExecutionThread(0, 0, &Interval);
      }
      --v6;
    }
    if ( (unsigned int)Feature_RTOFRS__private_IsEnabledDeviceUsageNoInline() )
    {
      v14 = 1000 - v6;
      v15 = (KeQueryUnbiasedInterruptTime() - UnbiasedInterruptTime) / 0x2710;
      if ( (unsigned int)(1000 - v6) > 0x10 )
      {
        v16 = *(_QWORD *)(a1 + 8);
        ++*(_DWORD *)(v16 + 976);
        ++*(_DWORD *)(v16 + 1104);
        *(_BYTE *)(v16 + 872) = 1;
        v17 = *(_QWORD *)(a1 + 8);
        if ( v14 > *(_DWORD *)(v17 + 1000) )
        {
          *(_DWORD *)(v17 + 1000) = v14;
          *(_BYTE *)(v17 + 872) = 1;
        }
        v18 = *(_QWORD *)(a1 + 8);
        if ( *(_DWORD *)(v18 + 644) == 1 )
        {
          v19 = *(unsigned __int16 *)(v18 + 652) | (*(unsigned __int16 *)(v18 + 648) << 16);
        }
        else
        {
          v19 = 0;
        }
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
          "USBXHCI.SYS",
          v19,
          v15,
          (__int64)"Controller took longer than expected to Stop. Parameter2 is delay in milliseconds");
        Etw_ReportDelayedControllerStop(v20, *(_QWORD *)(a1 + 8), v15);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddd(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          4u,
          6u,
          0x41u,
          (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
          1000 - v6,
          1,
          v15,
          *(_OWORD *)&CallbackContext.Header.Lock,
          CallbackContext.Header.WaitListHead.Blink);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DD(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        4u,
        6u,
        0x42u,
        (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
        16 - v6,
        1);
    }
  }
  v7 = 0;
LABEL_41:
  if ( (unsigned int)Feature_RTOFRS__private_IsEnabledDeviceUsageNoInline() && v2 )
  {
    ExDeleteTimer(v2, 0, 0, 0LL);
  }
  return v7;
}
