/*
 * XREFs of DispatchFdoPower @ 0x140008D58
 * Callers:
 *     USBC_Power @ 0x140008AE8 (USBC_Power.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x14000322C (WPP_RECORDER_SF_qq.c)
 *     UsbcReleaseRemoveLock @ 0x1400063A0 (UsbcReleaseRemoveLock.c)
 *     DispatchFdoSetPower @ 0x140008F60 (DispatchFdoSetPower.c)
 *     DispatchFdoWaitWake @ 0x140009D20 (DispatchFdoWaitWake.c)
 *     DispatchFdoQueryPower @ 0x14000A0B4 (DispatchFdoQueryPower.c)
 *     WPP_RECORDER_SF_qD @ 0x14000B328 (WPP_RECORDER_SF_qD.c)
 */

__int64 __fastcall DispatchFdoPower(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  int MinorFunction; // edx
  unsigned __int32 v7; // esi

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_qq(
      *(_QWORD *)(a1 + 1376),
      5u,
      3u,
      0xAu,
      (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
      *(_QWORD *)(a1 + 32),
      a2);
  if ( *(_DWORD *)(a1 + 12) )
  {
    MinorFunction = CurrentStackLocation->MinorFunction;
    switch ( CurrentStackLocation->MinorFunction )
    {
      case 0u:
        return (unsigned __int32)DispatchFdoWaitWake(a1, a2);
      case 2u:
        return (unsigned __int32)DispatchFdoSetPower(a1, a2);
      case 3u:
        return (unsigned __int32)DispatchFdoQueryPower(a1, a2);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(MinorFunction) = 4;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(a1 + 1376),
        MinorFunction,
        3,
        12,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *(_QWORD *)(a1 + 32),
        CurrentStackLocation->MinorFunction);
    }
    PoStartNextPowerIrp(a2);
    ++a2->CurrentLocation;
    ++a2->Tail.Overlay.CurrentStackLocation;
    v7 = PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), a2);
    UsbcReleaseRemoveLock(a1, (__int64)a2);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a2, 0x20u);
  }
  else
  {
    PoStartNextPowerIrp(a2);
    ++a2->CurrentLocation;
    ++a2->Tail.Overlay.CurrentStackLocation;
    v7 = PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), a2);
    UsbcReleaseRemoveLock(a1, (__int64)a2);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a2, 0x20u);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(a1 + 1376),
        4u,
        3u,
        0xBu,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *(_QWORD *)(a1 + 32),
        a2);
  }
  return v7;
}
