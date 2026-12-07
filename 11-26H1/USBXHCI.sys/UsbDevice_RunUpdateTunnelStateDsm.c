/*
 * XREFs of UsbDevice_RunUpdateTunnelStateDsm
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_ExecuteDSM
 *     UsbDevice_UpdateUsbDevice
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_di
 */

__int64 __fastcall UsbDevice_RunUpdateTunnelStateDsm(__int64 a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdi
  __int64 v4; // r14
  __int64 v5; // rbx
  unsigned __int64 v6; // rsi
  __int64 v8; // [rsp+28h] [rbp-40h]
  int v9; // [rsp+78h] [rbp+10h] BYREF

  v9 = 0;
  v2 = (__int64 *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                    WdfDriverGlobals,
                    a1,
                    off_1400700E0);
  v3 = *v2;
  v4 = v2[2];
  v5 = v2[1];
  v9 = *(_DWORD *)(*v2 + 44);
  v6 = Controller_ExecuteDSM(*(__int64 **)(v3 + 8), &GUID_DSM_QUERY_TUNNEL_MODE, 0, 10, &v9, 4u);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v8) = *(_DWORD *)(v3 + 44);
    WPP_RECORDER_SF_di(
      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
      4u,
      0xCu,
      0x1Fu,
      (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
      v8,
      v6);
  }
  if ( v6 == 1 )
  {
    *(_BYTE *)(v5 + 67) = 3;
  }
  else if ( v6 == 2 )
  {
    *(_BYTE *)(v5 + 67) = 2;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v8) = *(_DWORD *)(v3 + 44);
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        2u,
        0xCu,
        0x20u,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        v8);
    }
    *(_BYTE *)(v5 + 67) = 4;
  }
  *(_BYTE *)(v5 + 66) = v6 == 1;
  UsbDevice_UpdateUsbDevice(v3, v5);
  *(_QWORD *)(v3 + 432) = 0LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(WdfDriverGlobals, v4, 0LL);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1664))(WdfDriverGlobals, a1);
}
