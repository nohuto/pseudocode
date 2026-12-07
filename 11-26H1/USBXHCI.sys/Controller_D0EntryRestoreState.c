/*
 * XREFs of Controller_D0EntryRestoreState
 * Callers:
 *     Controller_AttemptPowerOnSequenceDuringRecovery
 *     Controller_WdfEvtDeviceD0Entry
 * Callees:
 *     Controller_InitializeDeviceNotificationRegister
 *     Controller_LogRestoreTimeout
 *     Debug_FreAssertMsg
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_I
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

__int64 __fastcall Controller_D0EntryRestoreState(__int64 a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  __int64 v5; // rcx
  unsigned int *v6; // rsi
  unsigned int *v7; // r13
  int Ulong; // eax
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // ebx
  int v12; // ebp
  int v13; // esi
  PEX_TIMER v15; // r15
  _EX_TIMER *Timer; // rax
  ULONGLONG UnbiasedInterruptTime; // r12
  int v18; // eax
  int v19; // ebp
  ULONGLONG v20; // rax
  unsigned int *v21; // rdx
  ULONGLONG v22; // rsi
  unsigned int v23; // r14d
  unsigned __int64 v24; // rsi
  __int64 v25; // rdx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-68h]
  unsigned __int64 v27; // [rsp+28h] [rbp-60h]
  LONGLONG DueTime; // [rsp+90h] [rbp+8h] BYREF

  v3 = *(_BYTE *)(a1 + 1161) == 0;
  DueTime = 0LL;
  if ( !v3 && KeGetCurrentIrql() )
  {
    Debug_FreAssertMsg(
      "Code Path Requires Passive Level",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
      4582LL);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0x79u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
  }
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(a1, &USBXHCI_ETW_EVENT_CONTROLLER_RESTORE_STATE_START, a3, *(_QWORD *)(a1 + 8));
  }
  v5 = *(_QWORD *)(a1 + 88);
  v6 = *(unsigned int **)(v5 + 32);
  v7 = v6 + 1;
  Ulong = XilRegister_ReadUlong(v5, v6 + 1);
  v11 = Ulong;
  if ( (Ulong & 1) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, 0x7Au, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
    }
    ++*(_DWORD *)(a1 + 884);
    v12 = 1;
    ++*(_DWORD *)(a1 + 1016);
    v13 = -1073741630;
    *(_BYTE *)(a1 + 872) = 1;
LABEL_12:
    ++*(_DWORD *)(a1 + 1168);
    goto LABEL_13;
  }
  if ( (Ulong & 0x100) != 0 )
  {
    v12 = 2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, 0x7Bu, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
    }
    ++*(_DWORD *)(a1 + 888);
    v13 = -1073741630;
    ++*(_DWORD *)(a1 + 1020);
    *(_BYTE *)(a1 + 872) = 1;
    goto LABEL_12;
  }
  if ( (Ulong & 0x200) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, 0x7Cu, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
    }
    ++*(_DWORD *)(a1 + 892);
    v12 = 3;
    ++*(_DWORD *)(a1 + 1024);
    v13 = -1073741630;
    *(_BYTE *)(a1 + 872) = 1;
    goto LABEL_12;
  }
  v15 = 0LL;
  Controller_InitializeDeviceNotificationRegister(a1);
  if ( (*(_QWORD *)(a1 + 744) & 0x200000000LL) != 0 )
  {
    DueTime = -20000LL;
    Timer = ExAllocateTimer(0LL, 0LL, 4u);
    v15 = Timer;
    if ( Timer )
    {
      ExSetTimer(Timer, DueTime, 0LL, 0LL);
      KeWaitForSingleObject(v15, Executive, 0, 0, 0LL);
    }
    else
    {
      KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&DueTime);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0x7Du, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
  }
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v18 = XilRegister_ReadUlong(*(_QWORD *)(a1 + 88), v6);
  XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), v6, v18 | 0x200);
  if ( (*(_DWORD *)(a1 + 744) & 0x40000000) != 0 )
  {
    v19 = *(_DWORD *)(a1 + 1168) < 3u ? 500 : 40;
  }
  else
  {
    v19 = 20;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(*(PVOID *)(a1 + 72), 4u, 4u, 0x7Eu, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids, v19);
  }
  v20 = KeQueryUnbiasedInterruptTime();
  v21 = v6 + 1;
  v22 = v20;
  v11 = XilRegister_ReadUlong(*(_QWORD *)(a1 + 88), v21);
  if ( (v11 & 0x400) == 0 )
  {
    v23 = 0;
    while ( 1 )
    {
      if ( (v11 & 0x200) == 0 )
      {
        v12 = 0;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v27 = (v22 - UnbiasedInterruptTime) / 0xA;
          WPP_RECORDER_SF_I(*(PVOID *)(a1 + 72), 4u, v10, 0x80u, (int)Timeout);
        }
        if ( v23 > 0x14 )
        {
          ++*(_DWORD *)(a1 + 984);
          ++*(_DWORD *)(a1 + 1112);
          *(_BYTE *)(a1 + 872) = 1;
          if ( v23 > *(_DWORD *)(a1 + 1004) )
          {
            *(_DWORD *)(a1 + 1004) = v23;
          }
        }
        v13 = 0;
        goto LABEL_54;
      }
      if ( v23 == v19 )
      {
        Controller_LogRestoreTimeout(a1, (v22 - UnbiasedInterruptTime) / 0x2710, v10);
        v13 = -1073741630;
        if ( (*(_DWORD *)(a1 + 744) & 0x40000000) != 0 )
        {
          ++*(_DWORD *)(a1 + 900);
          v12 = 5;
          ++*(_DWORD *)(a1 + 1032);
        }
        else
        {
          ++*(_DWORD *)(a1 + 908);
          v12 = 7;
          ++*(_DWORD *)(a1 + 1040);
        }
        goto LABEL_53;
      }
      if ( (*(_DWORD *)(a1 + 744) & 0x40000000) != 0 )
      {
        v24 = v22 - UnbiasedInterruptTime;
        if ( v24 >= 0xF4240 )
        {
          Controller_LogRestoreTimeout(a1, v24 / 0x2710, v10);
          ++*(_DWORD *)(a1 + 904);
          v12 = 6;
          ++*(_DWORD *)(a1 + 1036);
          goto LABEL_52;
        }
      }
      v25 = v23 < 0x14 ? -2000LL : -10000LL;
      DueTime = v25;
      if ( v15 )
      {
        goto LABEL_47;
      }
      v15 = ExAllocateTimer(0LL, 0LL, 4u);
      if ( v15 )
      {
        break;
      }
      KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&DueTime);
LABEL_48:
      ++v23;
      v22 = KeQueryUnbiasedInterruptTime();
      v11 = XilRegister_ReadUlong(*(_QWORD *)(a1 + 88), v7);
      if ( (v11 & 0x400) != 0 )
      {
        goto LABEL_49;
      }
    }
    v25 = DueTime;
LABEL_47:
    ExSetTimer(v15, v25, 0LL, 0LL);
    KeWaitForSingleObject(v15, Executive, 0, 0, 0LL);
    goto LABEL_48;
  }
LABEL_49:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v27 = (v22 - UnbiasedInterruptTime) / 0x2710;
    WPP_RECORDER_SF_I(*(PVOID *)(a1 + 72), 2u, v10, 0x7Fu, (int)Timeout);
  }
  v11 = 1024;
  XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), v7, 1024);
  ++*(_DWORD *)(a1 + 896);
  v12 = 4;
  ++*(_DWORD *)(a1 + 1028);
LABEL_52:
  v13 = -1073741630;
LABEL_53:
  *(_BYTE *)(a1 + 872) = 1;
LABEL_54:
  if ( v15 )
  {
    ExDeleteTimer(v15, 1u, 0, 0LL);
  }
  if ( v13 < 0 )
  {
    goto LABEL_12;
  }
  *(_DWORD *)(a1 + 1168) = 0;
LABEL_13:
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    LODWORD(v27) = v12;
    LODWORD(Timeout) = v13;
    McTemplateK0pqqq_EtwWriteTransfer(
      v9,
      &USBXHCI_ETW_EVENT_CONTROLLER_RESTORE_STATE_COMPLETE_V1,
      v10,
      *(_QWORD *)(a1 + 8),
      Timeout,
      v27,
      v11);
  }
  if ( v13 < 0 )
  {
    ++*(_DWORD *)(a1 + 880);
    ++*(_DWORD *)(a1 + 1012);
    *(_BYTE *)(a1 + 872) = 1;
  }
  return (unsigned int)v13;
}
