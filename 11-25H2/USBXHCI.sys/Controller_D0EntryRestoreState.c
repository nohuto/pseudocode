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
  int v4; // ebp
  unsigned int v5; // r12d
  PEX_TIMER v6; // r14
  __int64 v7; // rcx
  unsigned int *v8; // rsi
  int Ulong; // eax
  __int64 v10; // r8
  int v11; // ebx
  _DWORD *v12; // rax
  int v13; // esi
  _DWORD *v14; // rcx
  _EX_TIMER *Timer; // rax
  ULONGLONG UnbiasedInterruptTime; // r13
  int v18; // eax
  int v19; // r15d
  unsigned __int64 v20; // rsi
  __int64 v21; // rdx
  ULONGLONG v22; // rsi
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-58h]
  unsigned __int64 v24; // [rsp+28h] [rbp-50h]
  LONGLONG DueTime; // [rsp+80h] [rbp+8h] BYREF
  unsigned int *v26; // [rsp+88h] [rbp+10h]

  DueTime = 0LL;
  if ( *(_BYTE *)(a1 + 1161) && KeGetCurrentIrql() )
  {
    Debug_FreAssertMsg(
      "Code Path Requires Passive Level",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
      4582LL);
  }
  v4 = 0;
  v5 = 0;
  v6 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0x79u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
  }
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(a1, &USBXHCI_ETW_EVENT_CONTROLLER_RESTORE_STATE_START, a3, *(_QWORD *)(a1 + 8));
  }
  v7 = *(_QWORD *)(a1 + 88);
  v8 = *(unsigned int **)(v7 + 32);
  v26 = v8 + 1;
  Ulong = XilRegister_ReadUlong(v7, v8 + 1);
  v11 = Ulong;
  if ( (Ulong & 1) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, 0x7Au, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
    }
    ++*(_DWORD *)(a1 + 884);
    v4 = 1;
    ++*(_DWORD *)(a1 + 1016);
    *(_BYTE *)(a1 + 872) = 1;
    goto LABEL_12;
  }
  if ( (Ulong & 0x100) != 0 )
  {
    v4 = 2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, 0x7Bu, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
    }
    ++*(_DWORD *)(a1 + 888);
    ++*(_DWORD *)(a1 + 1020);
LABEL_23:
    *(_BYTE *)(a1 + 872) = 1;
LABEL_12:
    v12 = (_DWORD *)(a1 + 1168);
    v13 = -1073741630;
    v14 = (_DWORD *)(a1 + 1168);
LABEL_13:
    *v14 = *v12 + 1;
    goto LABEL_14;
  }
  if ( (Ulong & 0x200) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, 0x7Cu, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
    }
    ++*(_DWORD *)(a1 + 892);
    v4 = 3;
    ++*(_DWORD *)(a1 + 1024);
    goto LABEL_23;
  }
  Controller_InitializeDeviceNotificationRegister(a1);
  if ( _bittest64((const signed __int64 *)(a1 + 744), 0x21u) )
  {
    DueTime = -20000LL;
    Timer = ExAllocateTimer(0LL, 0LL, 4u);
    v6 = Timer;
    if ( Timer )
    {
      ExSetTimer(Timer, DueTime, 0LL, 0LL);
      KeWaitForSingleObject(v6, Executive, 0, 0, 0LL);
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
  v18 = XilRegister_ReadUlong(*(_QWORD *)(a1 + 88), v8);
  XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), v8, v18 | 0x200);
  if ( (*(_QWORD *)(a1 + 744) & 0x40000000LL) != 0 )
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
  while ( 1 )
  {
    v22 = KeQueryUnbiasedInterruptTime();
    v11 = XilRegister_ReadUlong(*(_QWORD *)(a1 + 88), v26);
    if ( (v11 & 0x400) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v24 = (v22 - UnbiasedInterruptTime) / 0x2710;
        WPP_RECORDER_SF_I(*(PVOID *)(a1 + 72), 2u, v10, 0x7Fu, (int)Timeout);
      }
      v11 = 1024;
      XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), v26, 1024);
      ++*(_DWORD *)(a1 + 896);
      v4 = 4;
      ++*(_DWORD *)(a1 + 1028);
LABEL_53:
      v13 = -1073741630;
LABEL_54:
      *(_BYTE *)(a1 + 872) = 1;
      goto LABEL_55;
    }
    if ( (v11 & 0x200) == 0 )
    {
      break;
    }
    if ( v5 == v19 )
    {
      Controller_LogRestoreTimeout(a1, (v22 - UnbiasedInterruptTime) / 0x2710, v10);
      v13 = -1073741630;
      if ( (*(_QWORD *)(a1 + 744) & 0x40000000LL) != 0 )
      {
        ++*(_DWORD *)(a1 + 900);
        v4 = 5;
        ++*(_DWORD *)(a1 + 1032);
      }
      else
      {
        ++*(_DWORD *)(a1 + 908);
        v4 = 7;
        ++*(_DWORD *)(a1 + 1040);
      }
      goto LABEL_54;
    }
    if ( (*(_QWORD *)(a1 + 744) & 0x40000000LL) != 0 )
    {
      v20 = v22 - UnbiasedInterruptTime;
      if ( v20 >= 0xF4240 )
      {
        Controller_LogRestoreTimeout(a1, v20 / 0x2710, v10);
        ++*(_DWORD *)(a1 + 904);
        v4 = 6;
        ++*(_DWORD *)(a1 + 1036);
        goto LABEL_53;
      }
    }
    v21 = v5 < 0x14 ? -2000LL : -10000LL;
    DueTime = v21;
    if ( !v6 )
    {
      v6 = ExAllocateTimer(0LL, 0LL, 4u);
      if ( !v6 )
      {
        KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&DueTime);
        goto LABEL_48;
      }
      v21 = DueTime;
    }
    ExSetTimer(v6, v21, 0LL, 0LL);
    KeWaitForSingleObject(v6, Executive, 0, 0, 0LL);
LABEL_48:
    ++v5;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v24 = (v22 - UnbiasedInterruptTime) / 0xA;
    WPP_RECORDER_SF_I(*(PVOID *)(a1 + 72), 4u, v10, 0x80u, (int)Timeout);
  }
  if ( v5 > 0x14 )
  {
    ++*(_DWORD *)(a1 + 984);
    ++*(_DWORD *)(a1 + 1112);
    *(_BYTE *)(a1 + 872) = 1;
    if ( v5 > *(_DWORD *)(a1 + 1004) )
    {
      *(_DWORD *)(a1 + 1004) = v5;
    }
  }
  v13 = 0;
LABEL_55:
  if ( v6 )
  {
    ExDeleteTimer(v6, 1u, 0, 0LL);
  }
  v12 = (_DWORD *)(a1 + 1168);
  v14 = (_DWORD *)(a1 + 1168);
  if ( v13 < 0 )
  {
    goto LABEL_13;
  }
  *v12 = 0;
LABEL_14:
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    LODWORD(v24) = v4;
    LODWORD(Timeout) = v13;
    McTemplateK0pqqq_EtwWriteTransfer(
      (__int64)v14,
      &USBXHCI_ETW_EVENT_CONTROLLER_RESTORE_STATE_COMPLETE_V1,
      v10,
      *(_QWORD *)(a1 + 8),
      Timeout,
      v24,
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
