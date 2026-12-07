/*
 * XREFs of Controller_WdfEvtDevicePrepareHardware
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Command_PrepareHardware
 *     CommonBuffer_Create
 *     Controller_AllocateIrqlTrackingArray
 *     Controller_ClearHSIIWorkaround
 *     Controller_DeallocateIrqlTrackingArray
 *     Controller_IsSecureDevice
 *     Controller_ReportFatalErrorEx
 *     Debug_FreAssertMsg
 *     DmaEnabler_Create
 *     Interrupter_PrepareHardware
 *     Register_PrepareHardware
 *     RootHub_PrepareHardware
 *     RtlUnicodeStringPrintf
 *     SecureDmaEnabler_Create
 *     SleepstudyHelper_GenerateGuid
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 *     XilDeviceSlot_PrepareHardware
 */

__int64 __fastcall Controller_WdfEvtDevicePrepareHardware(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdi
  char IsSecureDevice; // r12
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  int v10; // ebx
  __int64 v11; // rsi
  int v12; // ecx
  int v13; // ecx
  __int64 *v14; // r8
  char v15; // dl
  __int64 v16; // rbx
  NTSTATUS v17; // eax
  __int64 v18; // r10
  char v20[8]; // [rsp+28h] [rbp-D8h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v22; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v23; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v24; // [rsp+70h] [rbp-90h] BYREF
  __int128 v25; // [rsp+80h] [rbp-80h] BYREF
  char v26; // [rsp+90h] [rbp-70h] BYREF

  *(_QWORD *)&v22 = a2;
  DestinationString.Buffer = (wchar_t *)&v26;
  *(_QWORD *)&DestinationString.Length = 0x2000000LL;
  v25 = 0LL;
  v24 = 0LL;
  v5 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1400712C0)
                 + 8);
  IsSecureDevice = Controller_IsSecureDevice(v5);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(*(PVOID *)(v5 + 72), 4u, 4u, 0x30u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids, a1);
  }
  if ( *(_DWORD *)(v5 + 1440) != KeQueryActiveProcessorCountEx(0xFFFFu) )
  {
    Controller_DeallocateIrqlTrackingArray(v5);
    Controller_AllocateIrqlTrackingArray(v5, v7);
  }
  v8 = *(_QWORD *)(v5 + 88);
  *(_DWORD *)(v5 + 820) = 0;
  v9 = Register_PrepareHardware(v8, a3);
  v10 = v9;
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v20 = v9;
      WPP_RECORDER_SF_d(
        *(PVOID *)(v5 + 72),
        2u,
        4u,
        0x31u,
        (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
        *(_QWORD *)v20);
    }
    v11 = 1LL;
    goto LABEL_46;
  }
  v11 = 2LL;
  if ( !IsSecureDevice )
  {
    goto LABEL_56;
  }
  if ( !*(_QWORD *)(v5 + 104) )
  {
    v10 = SecureDmaEnabler_Create(v5, (__int64 **)(v5 + 104));
    if ( v10 < 0 )
    {
      goto LABEL_46;
    }
  }
  if ( *(_DWORD *)(v5 + 1176) == 2 )
  {
LABEL_56:
    if ( !*(_QWORD *)(v5 + 96) )
    {
      v10 = DmaEnabler_Create(a1, v5, (__int64 *)(v5 + 96));
      if ( v10 < 0 )
      {
        v11 = 3LL;
LABEL_46:
        DbgPrint("USBXHCI: Controller enumeration failure in WdfEvtDevicePrepareHardware\n");
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v20 = v10;
          WPP_RECORDER_SF_d(
            *(PVOID *)(v5 + 72),
            1u,
            4u,
            0x34u,
            (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
            *(_QWORD *)v20);
        }
        Controller_ReportFatalErrorEx(v5, 0x20u, 4137, v11, v10, 0LL, 0LL, 0LL);
        return (unsigned int)v10;
      }
    }
  }
  v12 = *(_DWORD *)(v5 + 1176);
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( !v13 )
    {
      v14 = (__int64 *)(v5 + 120);
      if ( *(_QWORD *)(v5 + 120) )
      {
        goto LABEL_27;
      }
      v15 = 1;
      goto LABEL_25;
    }
    if ( v13 != 1 )
    {
      Debug_FreAssertMsg(
        "Unexpected DMA mode",
        0LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
        1537LL);
      v10 = -1073741630;
      v11 = 0LL;
      goto LABEL_46;
    }
  }
  v14 = (__int64 *)(v5 + 120);
  if ( *(_QWORD *)(v5 + 120) )
  {
    goto LABEL_27;
  }
  v15 = 0;
LABEL_25:
  v10 = CommonBuffer_Create(v5, v15, v14);
  if ( v10 < 0 )
  {
    v11 = 4LL;
    goto LABEL_46;
  }
LABEL_27:
  v10 = Interrupter_PrepareHardware(*(PHYSICAL_ADDRESS **)(v5 + 128), v22, a3);
  if ( v10 < 0 )
  {
    v11 = 5LL;
    goto LABEL_46;
  }
  v10 = XilDeviceSlot_PrepareHardware(*(_QWORD *)(v5 + 136));
  if ( v10 < 0 )
  {
    v11 = 6LL;
    goto LABEL_46;
  }
  v10 = Command_PrepareHardware(*(_QWORD *)(v5 + 144));
  if ( v10 < 0 )
  {
    v11 = 7LL;
    goto LABEL_46;
  }
  v10 = RootHub_PrepareHardware(*(_QWORD *)(v5 + 152));
  if ( v10 < 0 )
  {
    v11 = 13LL;
    goto LABEL_46;
  }
  if ( *(_DWORD *)(v5 + 864) && *(_QWORD *)(g_WdfDriverUsbXhciContext + 32) )
  {
    v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 264))(WdfDriverGlobals, a1);
    SleepstudyHelper_GenerateGuid(0LL, v16, (__int64)&v25);
    SleepstudyHelper_GenerateGuid(7LL, v16 + 336, (__int64)&v24);
    v17 = RtlUnicodeStringPrintf(
            &DestinationString,
            L"USBXHCI Selective Suspend Disabled/ Unsupported: Reason code: %d",
            *(unsigned int *)(v5 + 864));
    v10 = v17;
    if ( v17 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v20 = v17;
        WPP_RECORDER_SF_d(
          *(PVOID *)(v5 + 72),
          2u,
          4u,
          0x32u,
          (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
          *(_QWORD *)v20);
      }
      v11 = 12LL;
      goto LABEL_46;
    }
    v18 = *(_QWORD *)(g_WdfDriverUsbXhciContext + 32);
    if ( qword_140071D80 )
    {
      v22 = v24;
      v23 = v25;
      v10 = qword_140071D80(v18, &v23, &v22, &DestinationString, v5 + 1416);
      if ( v10 >= 0 )
      {
        goto LABEL_43;
      }
    }
    else
    {
      v10 = -1073741637;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v20 = v10;
      WPP_RECORDER_SF_d(
        *(PVOID *)(v5 + 72),
        3u,
        4u,
        0x33u,
        (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
        *(_QWORD *)v20);
    }
    *(_QWORD *)(v5 + 1416) = 0LL;
    v10 = 0;
  }
LABEL_43:
  if ( (*(_DWORD *)(v5 + 744) & 0x100000LL) != 0 )
  {
    Controller_ClearHSIIWorkaround(v5);
  }
  return (unsigned int)v10;
}
