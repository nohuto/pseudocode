/*
 * XREFs of HUBPDO_SubmitDeviceWakeNotificationIoctl
 * Callers:
 *     HUBPDO_EvtDeviceEnableWakeAtBus
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBPDO_SubmitDeviceWakeNotificationIoctl(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int v2; // edi
  __int64 v4; // r15
  __int64 v5; // rax
  __int64 v6; // r14
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rbx
  int v10; // eax
  __int64 v12; // [rsp+28h] [rbp-41h]
  __int64 v13; // [rsp+30h] [rbp-39h] BYREF
  int v14; // [rsp+38h] [rbp-31h]
  __int64 v15; // [rsp+3Ch] [rbp-2Dh]
  int v16; // [rsp+44h] [rbp-25h]
  _QWORD v17[9]; // [rsp+48h] [rbp-21h] BYREF

  v1 = *a1;
  v2 = 0;
  v13 = 24LL;
  v15 = 0LL;
  v16 = 0;
  v4 = *(_QWORD *)(v1 + 32);
  v5 = a1[2];
  v14 = 0;
  v6 = *(_QWORD *)(v5 + 264);
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *))(WdfFunctions_01015 + 1992))(
         WdfDriverGlobals,
         v6,
         &v13);
  if ( v7 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           WdfDriverGlobals->Driver,
           off_14006C270);
    WPP_RECORDER_SF_d(*(PVOID *)(v8 + 64), 2u, 2u, 0x3Bu, &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids, v7);
  }
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v6,
         off_14006C0D8);
  *(_OWORD *)v9 = 0LL;
  *(_QWORD *)(v9 + 16) = 0LL;
  *(_WORD *)(v9 + 2) = 24;
  KeClearEvent((PRKEVENT)(v9 + 24));
  memset(v17, 0, sizeof(v17));
  v17[2] = a1[3];
  LOBYTE(v17[0]) = 15;
  LODWORD(v17[3]) = 4784139;
  v17[1] = v9;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2016))(
    WdfDriverGlobals,
    v6,
    v17);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(), __int64 *))(WdfFunctions_01015 + 2080))(
    WdfDriverGlobals,
    v6,
    HUBPDO_WakeNotificationIoctlComplete,
    a1);
  if ( !(*(unsigned __int8 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _QWORD))(WdfFunctions_01015 + 2024))(
          WdfDriverGlobals,
          v6,
          v4,
          0LL) )
  {
    v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2032))(WdfDriverGlobals, v6);
    v2 = v10;
    if ( v10 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v12) = v10;
      WPP_RECORDER_SF_d(*(PVOID *)(a1[1] + 1432), 4u, 5u, 0x99u, &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids, v12);
    }
  }
  return v2;
}
