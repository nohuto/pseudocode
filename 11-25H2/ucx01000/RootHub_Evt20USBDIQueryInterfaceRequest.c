/*
 * XREFs of RootHub_Evt20USBDIQueryInterfaceRequest @ 0x140016970
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_dd @ 0x140018D64 (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_ddd @ 0x140018E8C (WPP_RECORDER_SF_ddd.c)
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

__int64 __fastcall RootHub_Evt20USBDIQueryInterfaceRequest(__int64 a1, __int64 a2, unsigned __int16 *a3, __int64 a4)
{
  unsigned __int16 v5; // bp
  unsigned __int16 v6; // si
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // cx
  unsigned int v9; // ebx
  int v11; // [rsp+20h] [rbp-38h]

  v5 = 0;
  v6 = 0;
  if ( !a4 )
    a4 = *(_QWORD *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                                 + 1616))(
                                   WdfDriverGlobals,
                                   a1,
                                   off_14002B8E8)
                               + 8)
                   + 8LL);
  v7 = *a3;
  v8 = a3[1];
  if ( *a3 >= 0x40u )
  {
    *((_QWORD *)a3 + 1) = a4;
    *((_QWORD *)a3 + 2) = guard_check_icall_nop;
    v5 = 64;
    *((_QWORD *)a3 + 3) = guard_check_icall_nop;
    *((_QWORD *)a3 + 4) = Usbd_BusGetUSBDIVersion;
    *((_QWORD *)a3 + 5) = Usbd_BusQueryBusTime;
    *((_QWORD *)a3 + 6) = Usbd_BusSubmitIsoOutUrb;
    *((_QWORD *)a3 + 7) = Usbd_BusQueryBusInformation;
    v6 = 0;
    if ( v8 )
    {
      if ( v7 < 0x48u )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_dd(
            WPP_GLOBAL_Control->DeviceExtension,
            2,
            9,
            91,
            (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids,
            72,
            v7);
LABEL_11:
        v9 = -2147483643;
        goto LABEL_24;
      }
      v5 = 72;
      *((_QWORD *)a3 + 8) = Usbd_IsDeviceAtleastHighSpeed;
      v6 = 1;
    }
    if ( v8 >= 2u )
    {
      if ( v7 < 0x50u )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_dd(
            WPP_GLOBAL_Control->DeviceExtension,
            2,
            9,
            92,
            (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids,
            80,
            v7);
        goto LABEL_11;
      }
      v5 = 80;
      *((_QWORD *)a3 + 9) = Usbd_BusEnumLogEntry;
      v6 = 2;
    }
    if ( v8 >= 3u )
    {
      if ( v7 < 0x60u )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_dd(
            WPP_GLOBAL_Control->DeviceExtension,
            2,
            9,
            93,
            (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids,
            96,
            v7);
        goto LABEL_11;
      }
      v5 = 96;
      *((_QWORD *)a3 + 10) = Usbd_BusQueryBusTimeEx;
      v6 = 3;
      *((_QWORD *)a3 + 11) = Usbd_QueryControllerType;
    }
    v9 = 0;
    goto LABEL_24;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_dd(
      WPP_GLOBAL_Control->DeviceExtension,
      2,
      9,
      90,
      (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids,
      64,
      v7);
  v9 = -1073741789;
LABEL_24:
  *a3 = v5;
  a3[1] = v6;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_ddd(WPP_GLOBAL_Control->DeviceExtension, v6, v5, 94, v11, v5, v6, v9);
  return v9;
}
