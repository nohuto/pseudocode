/*
 * XREFs of Controller_D0EntryRestoreStateWithVelocity61335410Disabled
 * Callers:
 *     Controller_AttemptPowerOnSequenceDuringRecovery
 *     Controller_WdfEvtDeviceD0Entry
 * Callees:
 *     Controller_InitializeDeviceNotificationRegister
 *     Controller_LogRestoreTimeout
 *     Debug_FreAssertMsg
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pq_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_I
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

__int64 __fastcall Controller_D0EntryRestoreStateWithVelocity61335410Disabled(__int64 a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  __int64 v5; // rcx
  unsigned int *v6; // rbx
  unsigned int *v7; // rbp
  __int16 Ulong; // ax
  ULONGLONG v9; // rcx
  __int64 v10; // r8
  USHORT v11; // r9
  ULONGLONG UnbiasedInterruptTime; // rsi
  int v13; // eax
  int v14; // ebx
  __int16 v15; // ax
  unsigned __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // ebx
  __int64 v19; // r8
  LPGUID MessageGuid; // [rsp+20h] [rbp-38h]
  LARGE_INTEGER Interval; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_BYTE *)(a1 + 1161) == 0;
  Interval.QuadPart = 0LL;
  if ( !v3 && KeGetCurrentIrql() )
  {
    Debug_FreAssertMsg(
      "Code Path Requires Passive Level",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
      4905LL);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0x81u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
  }
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(a1, &USBXHCI_ETW_EVENT_CONTROLLER_RESTORE_STATE_START, a3, *(_QWORD *)(a1 + 8));
  }
  v5 = *(_QWORD *)(a1 + 88);
  v6 = *(unsigned int **)(v5 + 32);
  v7 = v6 + 1;
  Ulong = XilRegister_ReadUlong(v5, v6 + 1);
  if ( (Ulong & 1) != 0 )
  {
    if ( (Ulong & 0x100) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_38;
      }
      v11 = 131;
      goto LABEL_11;
    }
    if ( (Ulong & 0x200) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_38;
      }
      v11 = 132;
      goto LABEL_11;
    }
    Controller_InitializeDeviceNotificationRegister(a1);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0x85u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
    }
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v13 = XilRegister_ReadUlong(*(_QWORD *)(a1 + 88), v6);
    XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), v6, v13 | 0x200);
    if ( (*(_DWORD *)(a1 + 744) & 0x40000000) != 0 )
    {
      v14 = 500;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(a1 + 72),
          4u,
          4u,
          0x86u,
          (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
          100);
      }
    }
    else
    {
      v14 = 20;
    }
    while ( 1 )
    {
      v15 = XilRegister_ReadUlong(*(_QWORD *)(a1 + 88), v7);
      if ( (v15 & 0x400) != 0 )
      {
        break;
      }
      if ( (v15 & 0x200) == 0 )
      {
        v9 = KeQueryUnbiasedInterruptTime();
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_I(*(PVOID *)(a1 + 72), 4u, v10, 0x88u, (int)MessageGuid);
        }
        v18 = 0;
        goto LABEL_39;
      }
      if ( !v14 )
      {
        v16 = KeQueryUnbiasedInterruptTime() - UnbiasedInterruptTime;
LABEL_31:
        Controller_LogRestoreTimeout(a1, v16 / 0x2710, v17);
        goto LABEL_38;
      }
      if ( (*(_DWORD *)(a1 + 744) & 0x40000000) != 0 )
      {
        v16 = KeQueryUnbiasedInterruptTime() - UnbiasedInterruptTime;
        if ( v16 >= 0xF4240 )
        {
          goto LABEL_31;
        }
      }
      Interval.QuadPart = -2000LL;
      KeDelayExecutionThread(0, 0, &Interval);
      --v14;
    }
    KeQueryUnbiasedInterruptTime();
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_I(*(PVOID *)(a1 + 72), 2u, v19, 0x87u, (int)MessageGuid);
    }
    XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), v7, 1024);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v11 = 130;
LABEL_11:
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, v11, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
  }
LABEL_38:
  v18 = -1073741630;
LABEL_39:
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    LODWORD(MessageGuid) = v18;
    McTemplateK0pq_EtwWriteTransfer(
      v9,
      &USBXHCI_ETW_EVENT_CONTROLLER_RESTORE_STATE_COMPLETE,
      v10,
      *(_QWORD *)(a1 + 8),
      MessageGuid);
  }
  if ( v18 < 0 )
  {
    ++*(_DWORD *)(a1 + 880);
    ++*(_DWORD *)(a1 + 1012);
    *(_BYTE *)(a1 + 872) = 1;
  }
  return (unsigned int)v18;
}
