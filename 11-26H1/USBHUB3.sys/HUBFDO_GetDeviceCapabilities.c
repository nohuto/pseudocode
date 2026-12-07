/*
 * XREFs of HUBFDO_GetDeviceCapabilities
 * Callers:
 *     HUBFDO_EvtDeviceAdd
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall HUBFDO_GetDeviceCapabilities(__int64 a1, _DWORD *a2, void *a3)
{
  __int64 v6; // r14
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v10; // [rsp+30h] [rbp-49h] BYREF
  __int128 v11; // [rsp+38h] [rbp-41h] BYREF
  __int64 v12; // [rsp+48h] [rbp-31h]
  _QWORD v13[9]; // [rsp+50h] [rbp-29h] BYREF
  __int128 v14; // [rsp+98h] [rbp+1Fh] BYREF

  v12 = 0LL;
  v14 = 0LL;
  v11 = 0LL;
  memset(v13, 0, sizeof(v13));
  v10 = 0LL;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 336))(WdfDriverGlobals, a1);
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64 *))(WdfFunctions_01015 + 1976))(
         WdfDriverGlobals,
         0LL,
         v6,
         &v10);
  if ( v7 >= 0 )
  {
    *(_QWORD *)&v11 = 24LL;
    DWORD2(v11) = -1073741637;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 1992))(
      WdfDriverGlobals,
      v10,
      &v11);
    memset(a2, 0, 0x40uLL);
    v8 = v10;
    *a2 = 65600;
    a2[2] = -1;
    a2[3] = -1;
    LOWORD(v13[0]) = 2331;
    v13[1] = a2;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2016))(
      WdfDriverGlobals,
      v8,
      v13);
    *(_QWORD *)&v14 = 0x200000010LL;
    if ( !(*(unsigned __int8 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int128 *))(WdfFunctions_01015
                                                                                               + 2024))(
            WdfDriverGlobals,
            v10,
            v6,
            &v14)
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(a3, 2u, 5u, 0xAu, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids);
    }
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2032))(WdfDriverGlobals, v10);
  }
  if ( v10 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  }
  return (unsigned int)v7;
}
