/*
 * XREFs of HUBPDO_EvtWorkItemDripsWatchDogCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     HUBREG_OpenQueryAttemptRecoveryFromUsbPowerDrainValue
 *     McTemplateK0pqhhh_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DDDLd
 *     WPP_RECORDER_SF_II
 */

void __fastcall HUBPDO_EvtWorkItemDripsWatchDogCallback(__int64 a1)
{
  unsigned __int8 v1; // bp
  __int64 *v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // edi
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // r8
  __int64 v11; // r9
  char v12; // di
  NTSTATUS v13; // edx
  __int64 v14; // rax
  __int64 v15; // rax
  NTSTATUS v16; // edx
  NTSTATUS v17; // edi
  __int64 v18; // rax
  __int64 v19; // r9
  __int64 v20; // r9
  __int64 v21; // r9
  __int64 v22; // rax
  PVOID *Handle; // [rsp+20h] [rbp-68h]
  char v24[8]; // [rsp+28h] [rbp-60h]
  char v25[8]; // [rsp+30h] [rbp-58h]
  char v26[8]; // [rsp+38h] [rbp-50h]
  __int64 v27; // [rsp+40h] [rbp-48h]
  int v28; // [rsp+98h] [rbp+10h] BYREF
  PVOID v29; // [rsp+A0h] [rbp+18h] BYREF

  v29 = 0LL;
  v28 = 0;
  v1 = 1;
  v2 = (__int64 *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                    WdfDriverGlobals,
                    a1,
                    off_14006C248);
  v3 = *(_QWORD *)(*v2 + 64);
  v4 = *(_QWORD *)(v3 + 24);
  v5 = *(unsigned int *)(v4 + 1640);
  if ( (v5 & 2) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(v4 + 8) + 1432LL),
        4u,
        2u,
        0xADu,
        &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids);
    }
    v6 = 1;
    goto LABEL_37;
  }
  v7 = HUBREG_OpenQueryAttemptRecoveryFromUsbPowerDrainValue(&v28);
  if ( v7 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(*(_QWORD *)(v3 + 24) + 8LL) + 1432LL),
        3u,
        2u,
        0xAEu,
        &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
        v7);
    }
    v6 = 2;
    goto LABEL_37;
  }
  if ( v28 )
  {
    v5 = *(_QWORD *)(v3 + 24);
    if ( (*(_DWORD *)(v5 + 1652) & 0x800000) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(v5 + 8) + 1432LL),
          3u,
          2u,
          0xB0u,
          &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids);
      }
      v6 = 4;
      goto LABEL_37;
    }
    if ( !*(_QWORD *)(v5 + 24)
      || (v9 = *(_QWORD *)&SharedUserData.SystemTime.LowPart
             - (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 592LL))(*(_QWORD *)(*(_QWORD *)v5 + 248LL)),
          v9 >= 300000000) )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 400), 1, 0) )
      {
        LODWORD(v27) = 0;
        DbgkWerCaptureLiveKernelDump(
          (__int64)L"UsbDripsBlockerSurpriseRemoval",
          421LL,
          *v2,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL,
          v27);
        v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(
                WdfDriverGlobals,
                v3);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 696))(
          WdfDriverGlobals,
          v15,
          2LL);
        v6 = 12;
      }
      else
      {
        v16 = PoRegisterPowerSettingCallback(
                0LL,
                &GUID_LOW_POWER_EPOCH,
                (PPOWER_SETTING_CALLBACK)HUBPDO_ReEnumerationCallback,
                *(PVOID *)(v3 + 24),
                &v29);
        if ( v16 >= 0 )
        {
          *(_QWORD *)(v3 + 408) = v29;
          v17 = IoRequestDeviceRemovalForReset((PDEVICE_OBJECT)*v2, 0);
          if ( v17 >= 0 )
          {
            v1 = 0;
            v6 = 0;
          }
          else
          {
            PoUnregisterPowerSettingCallback(*(PVOID *)(v3 + 408));
            *(_QWORD *)(v3 + 408) = 0LL;
            _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 400), 0, 1);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_d(
                *(PVOID *)(*(_QWORD *)(*(_QWORD *)(v3 + 24) + 8LL) + 1432LL),
                2u,
                2u,
                0xB4u,
                &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
                v17);
            }
            v6 = 8;
          }
        }
        else
        {
          _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 400), 0, 1);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_d(
              *(PVOID *)(*(_QWORD *)(*(_QWORD *)(v3 + 24) + 8LL) + 1432LL),
              2u,
              2u,
              0xB3u,
              &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
              v16);
          }
          v6 = 7;
        }
      }
      goto LABEL_37;
    }
    v12 = _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 404), 1, 0);
    if ( !v12 )
    {
      v13 = PoRegisterPowerSettingCallback(
              0LL,
              &GUID_PDC_IDLE_RESILIENCY_ENGAGED,
              (PPOWER_SETTING_CALLBACK)HUBPDO_IdleResiliencyCallback,
              *(PVOID *)(v3 + 24),
              (PVOID *)(v3 + 416));
      if ( v13 >= 0 )
      {
        v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(
                WdfDriverGlobals,
                v3);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01015
                                                                                                  + 1640))(
          WdfDriverGlobals,
          v14,
          "DRIPS IO Tag",
          11943LL,
          "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubpdo.c");
      }
      else
      {
        _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 404), 0, 1);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
LABEL_25:
          v6 = v12 != 0 ? 11 : 5;
          goto LABEL_37;
        }
        WPP_RECORDER_SF_d(
          *(PVOID *)(*(_QWORD *)(*(_QWORD *)(v3 + 24) + 8LL) + 1432LL),
          2u,
          2u,
          0xB1u,
          &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
          v13);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_QWORD *)v24 = v9;
      WPP_RECORDER_SF_II(*(PVOID *)(*(_QWORD *)(*(_QWORD *)(v3 + 24) + 8LL) + 1432LL), v8, v10, v11, (int)Handle);
    }
    goto LABEL_25;
  }
  v6 = 3;
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    goto LABEL_39;
  }
  WPP_RECORDER_SF_(
    *(PVOID *)(*(_QWORD *)(*(_QWORD *)(v3 + 24) + 8LL) + 1432LL),
    3u,
    2u,
    0xAFu,
    &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids);
LABEL_37:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v18 = *(_QWORD *)(v3 + 24);
    *(_DWORD *)v26 = *(unsigned __int16 *)(v18 + 2008);
    *(_DWORD *)v25 = *(unsigned __int16 *)(v18 + 2006);
    WPP_RECORDER_SF_DDDLd(
      *(PVOID *)(*(_QWORD *)(v18 + 8) + 1432LL),
      v1,
      *(unsigned __int16 *)(v18 + 2008),
      *(unsigned __int16 *)(v18 + 2006),
      (int)Handle,
      *(_WORD *)(v18 + 2004));
  }
LABEL_39:
  if ( (byte_14006FD13 & 2) != 0 )
  {
    v19 = *(_QWORD *)(v3 + 24);
    *(_WORD *)v26 = *(_WORD *)(v19 + 2008);
    *(_WORD *)v25 = *(_WORD *)(v19 + 2006);
    *(_WORD *)v24 = *(_WORD *)(v19 + 2004);
    LODWORD(Handle) = v6;
    McTemplateK0pqhhh_EtwWriteTransfer(
      v5,
      &USBHUB3_ETW_EVENT_DEVICE_DRIPS_WATCHDOG_COMPLETE,
      (const GUID *)(v19 + 1524),
      *(_QWORD *)(v19 + 24),
      Handle,
      *(_QWORD *)v24,
      *(_QWORD *)v25,
      *(_QWORD *)v26);
  }
  if ( v6 != 1 )
  {
    if ( v6 == 12 )
    {
      if ( (byte_14006FD13 & 4) != 0 )
      {
        v20 = *(_QWORD *)(v3 + 24);
        *(_WORD *)v26 = *(_WORD *)(v20 + 2008);
        *(_WORD *)v25 = *(_WORD *)(v20 + 2006);
        *(_WORD *)v24 = *(_WORD *)(v20 + 2004);
        LODWORD(Handle) = 12;
        McTemplateK0pqhhh_EtwWriteTransfer(
          v5,
          &USBHUB3_ETW_EVENT_DEVICE_DRIPS_WATCHDOG_COMPLETE_PUBLISH_INFO,
          (const GUID *)(v20 + 1524),
          *(_QWORD *)(v20 + 24),
          Handle,
          *(_QWORD *)v24,
          *(_QWORD *)v25,
          *(_QWORD *)v26);
      }
    }
    else if ( (byte_14006FD13 & 8) != 0 )
    {
      v21 = *(_QWORD *)(v3 + 24);
      *(_WORD *)v26 = *(_WORD *)(v21 + 2008);
      *(_WORD *)v25 = *(_WORD *)(v21 + 2006);
      *(_WORD *)v24 = *(_WORD *)(v21 + 2004);
      LODWORD(Handle) = v6;
      McTemplateK0pqhhh_EtwWriteTransfer(
        v5,
        &USBHUB3_ETW_EVENT_DEVICE_DRIPS_WATCHDOG_COMPLETE_PUBLISH_WARNING,
        (const GUID *)(v21 + 1524),
        *(_QWORD *)(v21 + 24),
        Handle,
        *(_QWORD *)v24,
        *(_QWORD *)v25,
        *(_QWORD *)v26);
    }
  }
  if ( v1 )
  {
    v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, v3);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v22,
      "DRIPS SR Tag",
      12081LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubpdo.c");
  }
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 424), "DRIPS SR Tag", 0x20u);
}
