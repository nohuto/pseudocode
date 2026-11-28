/*
 * XREFs of MPx_QueryEpBandwidthData @ 0x180028F80
 * Callers:
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x180021FB0 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x18002555C (USBPORT_UserGetBandwidthInformation.c)
 * Callees:
 *     USBPORT_CalculateUsbBandwidth @ 0x1800297A8 (USBPORT_CalculateUsbBandwidth.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

__int64 __fastcall MPx_QueryEpBandwidthData(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 (__fastcall *v8)(_QWORD, __int64, _QWORD, _QWORD, __int64); // r10
  __int64 v9; // rcx

  v4 = a1[137];
  switch ( *(_DWORD *)(v4 + 60) & 0x418 )
  {
    case 8:
      return USBPORT_CalculateUsbBandwidth(
               (_DWORD)a1,
               *(unsigned __int16 *)(a2 + 428),
               *(_DWORD *)(a2 + 432),
               *(_DWORD *)(a2 + 444),
               *(_DWORD *)(a2 + 448));
    case 16:
      v9 = *(_QWORD *)(a2 + 496);
      result = 0LL;
      if ( v9 )
        return (unsigned __int16)*(_DWORD *)(v9 + 40);
      break;
    case 1024:
    case 1032:
    case 1040:
      v6 = *(_QWORD *)(a2 + 64);
      result = 0LL;
      v7 = 0LL;
      if ( v6 )
        v7 = *(_QWORD *)(v6 + 88);
      if ( *(_DWORD *)(v4 + 32) >= 0x12Cu )
      {
        v8 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int64))(v4 + 824);
        if ( v8 )
          return v8(a1[136], a2 + 712, a1[658], *(_QWORD *)(a2 + 496), v7);
      }
      break;
    default:
      return 0LL;
  }
  return result;
}
