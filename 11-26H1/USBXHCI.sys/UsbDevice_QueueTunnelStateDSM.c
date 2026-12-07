/*
 * XREFs of UsbDevice_QueueTunnelStateDSM
 * Callers:
 *     UsbDevice_UcxEvtUpdate
 *     UsbDevice_UpdateCompletion
 * Callees:
 *     _guard_dispatch_icall
 *     Debug_FreAssertMsg
 *     WPP_RECORDER_SF_d
 */

char __fastcall UsbDevice_QueueTunnelStateDSM(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  __int128 v7; // [rsp+30h] [rbp-50h] BYREF
  __int64 v8; // [rsp+40h] [rbp-40h]
  __int128 v9; // [rsp+48h] [rbp-38h] BYREF
  __int128 v10; // [rsp+58h] [rbp-28h]
  __int128 v11; // [rsp+68h] [rbp-18h]
  void *v12; // [rsp+78h] [rbp-8h]
  __int64 v13; // [rsp+90h] [rbp+10h] BYREF

  v13 = 0LL;
  LODWORD(v8) = 0;
  LODWORD(v12) = 0;
  v2 = a2;
  LOBYTE(a2) = (*(_DWORD *)(a2 + 24) & 0x80u) != 0;
  v7 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Debug_FreAssertMsg(
    "Attempting to queue Tunnel State DSM without an update to the tunnel state",
    a2,
    "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\usbdevice.c",
    1741LL);
  Debug_FreAssertMsg(
    "Attempting to queue Tunnel State DSM on an unsupported machine",
    (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 744LL) & 0x10000000) != 0LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\usbdevice.c",
    1742LL);
  v8 = 0LL;
  v7 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x43 )
    {
      LODWORD(v7) = -1;
    }
    else
    {
      LODWORD(v7) = *(_DWORD *)(WdfStructures + 536);
    }
  }
  else
  {
    LODWORD(v7) = 24;
  }
  LOBYTE(v8) = 1;
  *((_QWORD *)&v7 + 1) = UsbDevice_RunUpdateTunnelStateDsm;
  v12 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v9) = -1;
    }
    else
    {
      LODWORD(v9) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v9) = 56;
  }
  v12 = off_1400700E0;
  v4 = *(_QWORD **)(a1 + 8);
  *((_QWORD *)&v10 + 1) = 0x100000001LL;
  *(_QWORD *)&v11 = *v4;
  if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64 *))(WdfFunctions_01033 + 3032))(
         WdfDriverGlobals,
         &v7,
         &v9,
         &v13) < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        0xCu,
        0x21u,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        *(_DWORD *)(a1 + 44),
        v7,
        v8,
        v9,
        (_QWORD)v10);
    }
    *(_BYTE *)(v2 + 67) = 4;
    return 0;
  }
  else
  {
    v5 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                     WdfDriverGlobals,
                     v13,
                     off_1400700E0);
    v5[2] = *(_QWORD *)(a1 + 432);
    *v5 = a1;
    v5[1] = v2;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 3040))(WdfDriverGlobals, v13);
    return 1;
  }
}
