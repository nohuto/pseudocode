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
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 *     XilDeviceSlot_PrepareHardware
 */

__int64 __fastcall Controller_WdfEvtDevicePrepareHardware(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  char IsSecureDevice; // r14
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  int v12; // ebx
  __int64 v13; // rsi
  USHORT v14; // r9
  int v15; // ecx
  int v16; // ecx
  __int64 *v17; // r8
  char v18; // dl
  __int64 v19; // rbx
  __int64 v20; // rcx
  int v21; // eax
  char v23[8]; // [rsp+28h] [rbp-D8h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v25; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v26; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v27; // [rsp+70h] [rbp-90h] BYREF
  __int128 v28; // [rsp+80h] [rbp-80h] BYREF
  char v29; // [rsp+90h] [rbp-70h] BYREF

  *(_QWORD *)&DestinationString.Length = 0x2000000LL;
  DestinationString.Buffer = (wchar_t *)&v29;
  v28 = 0LL;
  v27 = 0LL;
  v6 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1400702C0)
                 + 8);
  IsSecureDevice = Controller_IsSecureDevice(v6);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(*(PVOID *)(v6 + 72), 4u, 4u, 0x30u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids, a1);
  }
  v8 = *(_DWORD *)(v6 + 1440);
  if ( v8 != KeQueryActiveProcessorCountEx(0xFFFFu) )
  {
    Controller_DeallocateIrqlTrackingArray(v6);
    Controller_AllocateIrqlTrackingArray(v6, v9);
  }
  v10 = *(_QWORD *)(v6 + 88);
  *(_DWORD *)(v6 + 820) = 0;
  v11 = Register_PrepareHardware(v10, a3);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 1LL;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_47:
      DbgPrint("USBXHCI: Controller enumeration failure in WdfEvtDevicePrepareHardware\n");
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v23 = v12;
        WPP_RECORDER_SF_d(
          *(PVOID *)(v6 + 72),
          1u,
          4u,
          0x34u,
          (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
          *(_QWORD *)v23);
      }
      Controller_ReportFatalErrorEx(v6, 0x20u, 4137, v13, v12, 0LL, 0LL, 0LL);
      return (unsigned int)v12;
    }
    v14 = 49;
LABEL_8:
    *(_DWORD *)v23 = v11;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v6 + 72),
      2u,
      4u,
      v14,
      (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
      *(_QWORD *)v23);
    goto LABEL_47;
  }
  if ( !IsSecureDevice )
  {
    goto LABEL_53;
  }
  if ( !*(_QWORD *)(v6 + 104) )
  {
    v12 = SecureDmaEnabler_Create(v6, (__int64 **)(v6 + 104));
    if ( v12 < 0 )
    {
      v13 = 2LL;
      goto LABEL_47;
    }
  }
  if ( *(_DWORD *)(v6 + 1176) == 2 )
  {
LABEL_53:
    if ( !*(_QWORD *)(v6 + 96) )
    {
      v12 = DmaEnabler_Create(a1, v6, (__int64 *)(v6 + 96));
      if ( v12 < 0 )
      {
        v13 = 3LL;
        goto LABEL_47;
      }
    }
  }
  v15 = *(_DWORD *)(v6 + 1176);
  if ( v15 )
  {
    v16 = v15 - 1;
    if ( !v16 )
    {
      v17 = (__int64 *)(v6 + 120);
      if ( *(_QWORD *)(v6 + 120) )
      {
        goto LABEL_27;
      }
      v18 = 1;
      goto LABEL_25;
    }
    if ( v16 != 1 )
    {
      Debug_FreAssertMsg(
        "Unexpected DMA mode",
        0LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
        1537LL);
      v12 = -1073741630;
      v13 = 0LL;
      goto LABEL_47;
    }
  }
  v17 = (__int64 *)(v6 + 120);
  if ( *(_QWORD *)(v6 + 120) )
  {
    goto LABEL_27;
  }
  v18 = 0;
LABEL_25:
  v12 = CommonBuffer_Create(v6, v18, v17);
  if ( v12 < 0 )
  {
    v13 = 4LL;
    goto LABEL_47;
  }
LABEL_27:
  v12 = Interrupter_PrepareHardware(*(PHYSICAL_ADDRESS **)(v6 + 128), a2, a3);
  if ( v12 < 0 )
  {
    v13 = 5LL;
    goto LABEL_47;
  }
  v12 = XilDeviceSlot_PrepareHardware(*(_QWORD *)(v6 + 136));
  if ( v12 < 0 )
  {
    v13 = 6LL;
    goto LABEL_47;
  }
  v12 = Command_PrepareHardware(*(_QWORD *)(v6 + 144));
  if ( v12 < 0 )
  {
    v13 = 7LL;
    goto LABEL_47;
  }
  v12 = RootHub_PrepareHardware(*(_QWORD *)(v6 + 152));
  if ( v12 < 0 )
  {
    v13 = 13LL;
    goto LABEL_47;
  }
  if ( *(_DWORD *)(v6 + 864) && *(_QWORD *)(g_WdfDriverUsbXhciContext + 32) )
  {
    v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 264))(WdfDriverGlobals, a1);
    SleepstudyHelper_GenerateGuid(0LL, v19, (__int64)&v28);
    SleepstudyHelper_GenerateGuid(7LL, v19 + 336, (__int64)&v27);
    v11 = RtlUnicodeStringPrintf(
            &DestinationString,
            L"USBXHCI Selective Suspend Disabled/ Unsupported: Reason code: %d",
            *(unsigned int *)(v6 + 864));
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 12LL;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_47;
      }
      v14 = 50;
      goto LABEL_8;
    }
    v25 = v27;
    v20 = *(_QWORD *)(g_WdfDriverUsbXhciContext + 32);
    v26 = v28;
    v21 = SleepstudyHelper_RegisterComponentEx(
            v20,
            (__int64)&v26,
            (__int64)&v25,
            (__int64)&DestinationString,
            v6 + 1416);
    v12 = v21;
    if ( v21 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v23 = v21;
        WPP_RECORDER_SF_d(
          *(PVOID *)(v6 + 72),
          3u,
          4u,
          0x33u,
          (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
          *(_QWORD *)v23);
      }
      *(_QWORD *)(v6 + 1416) = 0LL;
      v12 = 0;
    }
  }
  if ( (*(_DWORD *)(v6 + 744) & 0x100000LL) != 0 )
  {
    Controller_ClearHSIIWorkaround(v6);
  }
  v13 = 0LL;
  if ( v12 < 0 )
  {
    goto LABEL_47;
  }
  return (unsigned int)v12;
}
