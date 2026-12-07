/*
 * XREFs of Interrupter_DeferredWorkProcessor
 * Callers:
 *     Interrupter_WdfEvtInterruptDpc
 *     Interrupter_WdfEvtInterruptWorkItem
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Bulk_EP_TransferEventHandler
 *     Command_HandleCommandCompletionEvent
 *     Command_ProcessUnknownTRBTypeOnEventRing
 *     Control_EP_TransferEventHandler
 *     Controller_ReportFatalError
 *     Feature_ATFUR__private_IsEnabledDeviceUsageNoInline
 *     Interrupter_AcquireEventRingLock
 *     Interrupter_DeferToDpcOrWorkItem
 *     Interrupter_ReleaseEventRingLock
 *     Interrupter_UpdateERDP
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqqt_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     RootHub_HandlePortStatusChangeEvent
 *     UsbDevice_DeviceNotificationEventHandler
 *     UsbDevice_TransferEventHandler
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_ddddidLL
 *     WPP_RECORDER_SF_qd
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qLL
 *     WPP_RECORDER_SF_qq
 *     XilDeviceSlot_GetUsbDeviceHandleArray
 */

void __fastcall Interrupter_DeferredWorkProcessor(__int64 a1, __int64 a2, char a3)
{
  ULONG v5; // r14d
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // r8
  int v9; // r15d
  char v10; // si
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // r13
  char v14; // bl
  int v15; // ecx
  ULONG v16; // esi
  __int64 v17; // rbx
  __int64 v18; // r9
  unsigned int v19; // edx
  __int64 v20; // r8
  int v21; // r10d
  __int64 UsbDeviceHandleArray; // rax
  __int64 v23; // r8
  __int64 v24; // r9
  void *v25; // r10
  __int64 v26; // rcx
  char v27; // al
  char v28; // bl
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rcx
  int v32; // ebx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  int v37; // r8d
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rdx
  USHORT v41; // r9
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rax
  unsigned int v45; // r8d
  _QWORD *v46; // rcx
  char v47; // al
  char v48; // si
  _IO_WORKITEM *v49; // rcx
  char v50; // al
  LPGUID MessageGuid; // [rsp+20h] [rbp-69h]
  char v52[8]; // [rsp+28h] [rbp-61h]
  char v53[8]; // [rsp+30h] [rbp-59h]
  char v55[16]; // [rsp+78h] [rbp-11h] BYREF
  __int64 v56; // [rsp+88h] [rbp-1h]
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+90h] [rbp+7h] BYREF

  *(_OWORD *)v55 = 0LL;
  v5 = 0;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1400701F8);
  v9 = 0;
  v10 = 0;
  v11 = *(_QWORD *)(v7 + 8);
  v12 = *(_QWORD *)(v11 + 136);
  ++*(_DWORD *)(v7 + 44);
  v56 = v12;
  if ( (unk_140070E71 & 2) != 0 )
  {
    McTemplateK0pq_EtwWriteTransfer(v6, (const EVENT_DESCRIPTOR *)"+", v8, *(_QWORD *)(v11 + 8), *(_DWORD *)(v7 + 32));
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_qq(
      *(PVOID *)(*(_QWORD *)(v7 + 8) + 72LL),
      5u,
      9u,
      0x2Eu,
      (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
      a1,
      a2);
  }
  if ( *(_DWORD *)(v7 + 32) )
  {
    v13 = 0LL;
  }
  else
  {
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            a1,
            off_140070040);
  }
  v14 = Interrupter_AcquireEventRingLock(v7);
  if ( a3 )
  {
    KeClearEvent((PRKEVENT)(v7 + 192));
  }
  v15 = *(_DWORD *)(v7 + 112);
  if ( (v15 & 8) != 0 )
  {
    Interrupter_ReleaseEventRingLock(v7, v14);
    ++*(_DWORD *)(v7 + 68);
LABEL_32:
    v32 = 1;
    goto LABEL_33;
  }
  if ( (v15 & 0x10) != 0 )
  {
    Interrupter_ReleaseEventRingLock(v7, v14);
    ++*(_DWORD *)(v7 + 72);
    goto LABEL_32;
  }
  *(_DWORD *)(v7 + 112) = v15 | 8;
  Interrupter_ReleaseEventRingLock(v7, v14);
  v16 = 0;
  v17 = *(_QWORD *)(v7 + 152) + 16LL * *(unsigned int *)(v7 + 140);
  while ( (*(_DWORD *)(v17 + 12) & 1) == *(_DWORD *)(v7 + 136) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      *(_DWORD *)v53 = *(_DWORD *)(v7 + 140);
      WPP_RECORDER_SF_qd(
        *(PVOID *)(*(_QWORD *)(v7 + 8) + 72LL),
        5u,
        9u,
        0x2Fu,
        (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
        v17,
        *(_QWORD *)v53);
    }
    if ( (v9 & 0x3F) == 0 )
    {
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      if ( KeGetCurrentIrql() >= 2u && KeQueryDpcWatchdogInformation(&WatchdogInformation) >= 0 )
      {
        if ( !v16 )
        {
          v35 = 95 * WatchdogInformation.DpcTimeLimit;
          LODWORD(v34) = (1374389535 * (unsigned __int64)(unsigned int)v35) >> 32;
          v16 = (unsigned int)v35 / 0x64;
        }
        if ( !v5 )
        {
          v35 = 25 * WatchdogInformation.DpcWatchdogLimit;
          LODWORD(v34) = (1374389535 * (unsigned __int64)(unsigned int)v35) >> 32;
          v5 = (unsigned int)v35 / 0x64;
        }
        if ( WatchdogInformation.DpcTimeCount < v16 )
        {
          ++*(_DWORD *)(v7 + 80);
LABEL_54:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            *(_DWORD *)v52 = v9;
            WPP_RECORDER_SF_d(
              *(PVOID *)(*(_QWORD *)(v7 + 8) + 72LL),
              5u,
              9u,
              0x30u,
              (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
              *(_QWORD *)v52);
          }
          if ( (unk_140070E71 & 2) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v35, v34, v36, *(_DWORD *)(v7 + 32));
          }
          Interrupter_UpdateERDP(v7, 0);
          v10 = 1;
          goto LABEL_32;
        }
        if ( WatchdogInformation.DpcWatchdogCount < v5 )
        {
          ++*(_DWORD *)(v7 + 84);
          goto LABEL_54;
        }
      }
    }
    *(_OWORD *)v55 = *(_OWORD *)v17;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddddidLL(
        *(PVOID *)(v7 + 16),
        (*(_DWORD *)&v55[12] >> 2) & 1,
        *(_WORD *)&v55[12] >> 10,
        *(_DWORD *)&v55[8] & 0xFFFFFF,
        (int)MessageGuid,
        *(_DWORD *)(v7 + 140),
        v55[15],
        v55[14] & 0x1F,
        (v55[12] & 4) != 0);
    }
    ++*(_DWORD *)(v7 + 140);
    ++*(_DWORD *)(v7 + 48);
    if ( *(_DWORD *)(v7 + 140) == *(_DWORD *)(v7 + 132) )
    {
      v18 = 0LL;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_ddd(
          *(PVOID *)(*(_QWORD *)(v7 + 8) + 72LL),
          5u,
          9u,
          0x32u,
          (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids);
        v18 = 0LL;
      }
      v37 = ++*(_DWORD *)(v7 + 144);
      *(_DWORD *)(v7 + 140) = 0;
      if ( v37 == *(_DWORD *)(v7 + 124) )
      {
        *(_DWORD *)(v7 + 136) = *(_DWORD *)(v7 + 136) != 1;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_DD(
            *(PVOID *)(*(_QWORD *)(v7 + 8) + 72LL),
            5u,
            9u,
            0x33u,
            (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids);
          v18 = 0LL;
        }
        v38 = *(_QWORD *)(v7 + 176);
        *(_DWORD *)(v7 + 144) = 0;
      }
      else
      {
        v38 = **(_QWORD **)(v7 + 160);
      }
      *(_QWORD *)(v7 + 160) = v38;
      *(_QWORD *)(v7 + 152) = *(_QWORD *)(v38 + 16);
    }
    else
    {
      v18 = 0LL;
    }
    v19 = *(_DWORD *)&v55[8];
    if ( (unsigned __int8)v55[11] == 199 && (v33 = *(_QWORD *)(v7 + 8), (*(_DWORD *)(v33 + 736) & 0x2000LL) != 0) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)&v52[4] = HIDWORD(v17);
        WPP_RECORDER_SF_qLL(
          *(PVOID *)(v33 + 72),
          3u,
          9u,
          0x34u,
          (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids);
      }
    }
    else
    {
      v20 = *(unsigned int *)&v55[12];
      v21 = *(_WORD *)&v55[12] >> 10;
      if ( v21 == 32 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_DD(
            *(PVOID *)(*(_QWORD *)(v7 + 8) + 72LL),
            5u,
            9u,
            0x35u,
            (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids);
          v20 = *(unsigned int *)&v55[12];
          v19 = *(_DWORD *)&v55[8];
        }
        if ( (v20 & 4) != 0
          && (*(_QWORD *)(*(_QWORD *)(v7 + 8) + 736LL) & 0x20000000000000LL) != 0
          && HIBYTE(v19) - 14 <= 1u )
        {
          v20 = (unsigned int)v20 & 0xFFFFFFFB;
          *(_DWORD *)&v55[12] = v20;
        }
        if ( (v20 & 4) == 0
          || (v39 = v55[0] & 3, v39 == 1)
          || (*(_QWORD *)(*(_QWORD *)(v7 + 8) + 736LL) & 0x2000000000LL) != 0 )
        {
          UsbDeviceHandleArray = XilDeviceSlot_GetUsbDeviceHandleArray(v56);
          v26 = *(_QWORD *)(UsbDeviceHandleArray + 8 * ((unsigned __int64)(unsigned int)v23 >> 24));
          if ( v26 )
          {
            UsbDevice_TransferEventHandler(v26, (__int64)v55, v23, v24);
          }
          else if ( (v55[0] & 3) != 1 && WPP_RECORDER_INITIALIZED != v25 )
          {
            *(_DWORD *)&v52[4] = HIDWORD(v17);
            WPP_RECORDER_SF_qDD(
              *(PVOID *)(*(_QWORD *)(v7 + 8) + 72LL),
              3u,
              9u,
              0x36u,
              (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids);
          }
        }
        else if ( (v55[0] & 3) != 0 )
        {
          v40 = v39 - 1;
          if ( v40 && (unsigned __int64)(v40 - 1) <= 1 )
          {
            Bulk_EP_TransferEventHandler((__int64)v55, 0LL, v20, v18);
          }
        }
        else
        {
          Control_EP_TransferEventHandler((__int64)v55, 0LL);
        }
      }
      else if ( v21 == 37 && v55[11] == 21 )
      {
        ++*(_DWORD *)(v7 + 76);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            *(PVOID *)(*(_QWORD *)(v7 + 8) + 72LL),
            3u,
            9u,
            0x37u,
            (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids);
        }
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
          "usbxhci.sys",
          (*(_DWORD *)(*(_QWORD *)(v7 + 8) + 744LL) >> 27) & 1,
          *(_DWORD *)(v7 + 120),
          (__int64)"Event Ring Full Condition Hit");
        v43 = *(_QWORD *)(v7 + 8);
        if ( (*(_DWORD *)(v43 + 736) & 0x10000000) != 0 )
        {
          Controller_ReportFatalError(v43, 2u, 4113, 0LL, 0LL, 0LL, 0LL);
        }
      }
      else
      {
        if ( *(_DWORD *)(v7 + 32) )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_26;
          }
          v42 = *(_QWORD *)(v7 + 8);
          v41 = 56;
          *(_DWORD *)v52 = *(_WORD *)&v55[12] >> 10;
          goto LABEL_89;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_DD(
            *(PVOID *)(*(_QWORD *)(v7 + 8) + 72LL),
            5u,
            9u,
            0x39u,
            (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids);
          LOWORD(v20) = *(_WORD *)&v55[12];
        }
        switch ( (unsigned __int16)v20 >> 10 )
        {
          case '!':
LABEL_119:
            Command_HandleCommandCompletionEvent(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 144LL), (__int64)v55);
            break;
          case '"':
            RootHub_HandlePortStatusChangeEvent(*(_QWORD **)(*(_QWORD *)(v7 + 8) + 152LL), (__int64)v55);
            break;
          case '%':
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_DD(
                *(PVOID *)(*(_QWORD *)(v13 + 8) + 72LL),
                3u,
                9u,
                0x3Au,
                (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids);
            }
            break;
          case '&':
            v44 = XilDeviceSlot_GetUsbDeviceHandleArray(v56);
            v46 = *(_QWORD **)(v44 + 8 * ((unsigned __int64)v45 >> 24));
            if ( v46 )
            {
              UsbDevice_DeviceNotificationEventHandler(v46, (__int64)v55);
            }
            break;
          default:
            if ( (unsigned __int16)v20 >> 10 != 39 )
            {
              if ( (unsigned __int16)v20 >> 10 == 48 )
              {
                goto LABEL_119;
              }
              if ( (unsigned int)Feature_ATFUR__private_IsEnabledDeviceUsageNoInline() )
              {
                Command_ProcessUnknownTRBTypeOnEventRing(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 144LL), (__int64 *)v55);
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v41 = 59;
                v42 = *(_QWORD *)(v13 + 8);
                *(_DWORD *)v52 = *(_WORD *)&v55[12] >> 10;
LABEL_89:
                WPP_RECORDER_SF_D(
                  *(PVOID *)(v42 + 72),
                  3u,
                  9u,
                  v41,
                  (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
                  *(_QWORD *)v52);
              }
            }
            break;
        }
      }
    }
LABEL_26:
    v17 = *(_QWORD *)(v7 + 152) + 16LL * *(unsigned int *)(v7 + 140);
    if ( v9 && (v9 & 0x7F) == 0 && (*(_DWORD *)(v17 + 12) & 1) == *(_DWORD *)(v7 + 136) )
    {
      Interrupter_UpdateERDP(v7, 0);
    }
    ++v9;
  }
  v27 = Interrupter_AcquireEventRingLock(v7);
  *(_DWORD *)(v7 + 112) &= ~8u;
  v28 = v27;
  Interrupter_UpdateERDP(v7, 1);
  Interrupter_ReleaseEventRingLock(v7, v28);
  if ( !v9 )
  {
    ++*(_DWORD *)(v7 + 96);
  }
  v10 = 0;
  v31 = *(_DWORD *)(*(_QWORD *)(v7 + 152) + 16LL * *(unsigned int *)(v7 + 140) + 12) & 1;
  if ( (_DWORD)v31 != *(_DWORD *)(v7 + 136) )
  {
    ++*(_DWORD *)(v7 + 104);
    goto LABEL_32;
  }
  ++*(_DWORD *)(v7 + 100);
  v32 = 0;
LABEL_33:
  if ( a3 )
  {
    KeSetEvent((PRKEVENT)(v7 + 192), 0, 0);
  }
  if ( v10 )
  {
    ++*(_DWORD *)(v7 + 56);
    v47 = Interrupter_AcquireEventRingLock(v7);
    v48 = v47;
    if ( (*(_DWORD *)(v7 + 112) & 0x12) != 0 )
    {
      Interrupter_ReleaseEventRingLock(v7, v47);
    }
    else
    {
      KeClearEvent((PRKEVENT)(v7 + 192));
      Interrupter_ReleaseEventRingLock(v7, v48);
      v49 = *(_IO_WORKITEM **)(v7 + 216);
      if ( *(_BYTE *)(*(_QWORD *)(v7 + 8) + 784LL) )
      {
        if ( !v49 || !(unsigned __int8)g_IoTryQueueWorkItem(v49, Interrupter_IoWorkItemRequeueDpc, 0LL, v7) )
        {
          v50 = Interrupter_AcquireEventRingLock(v7);
          *(_DWORD *)(v7 + 112) &= ~8u;
          Interrupter_ReleaseEventRingLock(v7, v50);
          KeSetEvent((PRKEVENT)(v7 + 192), 0, 0);
          ++*(_DWORD *)(v7 + 64);
          Interrupter_DeferToDpcOrWorkItem(a1);
          goto LABEL_36;
        }
      }
      else
      {
        IoQueueWorkItemEx(v49, Interrupter_IoWorkItemRequeueDpc, CriticalWorkQueue, (PVOID)v7);
      }
      ++*(_DWORD *)(v7 + 60);
    }
  }
LABEL_36:
  if ( (unk_140070E71 & 2) != 0 )
  {
    *(_DWORD *)v53 = v32;
    *(_DWORD *)v52 = v9;
    LODWORD(MessageGuid) = *(_DWORD *)(v7 + 32);
    McTemplateK0pqqt_EtwWriteTransfer(
      v31,
      v29,
      v30,
      *(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL),
      MessageGuid,
      *(_QWORD *)v52,
      *(_QWORD *)v53);
  }
}
