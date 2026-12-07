/*
 * XREFs of ControllerPreInterruptsDisableAcpiCallout
 * Callers:
 *     Controller_WdfEvtDeviceD0ExitPreInterruptsDisabled
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qd
 */

int __fastcall ControllerPreInterruptsDisableAcpiCallout(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rax
  __int64 v4; // rax
  USHORT v5; // r9
  char v7[8]; // [rsp+30h] [rbp-39h]
  __int64 v8; // [rsp+50h] [rbp-19h] BYREF
  __int128 v9; // [rsp+58h] [rbp-11h] BYREF
  __int64 v10; // [rsp+68h] [rbp-1h]
  __int128 v11; // [rsp+70h] [rbp+7h] BYREF
  __int64 v12; // [rsp+80h] [rbp+17h]
  __int64 v13; // [rsp+88h] [rbp+1Fh] BYREF
  _BYTE v14[20]; // [rsp+90h] [rbp+27h] BYREF

  LODWORD(v12) = 0;
  LODWORD(v10) = 0;
  v8 = 0LL;
  v13 = 0LL;
  v11 = 0LL;
  v9 = 0LL;
  memset(v14, 0, sizeof(v14));
  v2 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1400702C0)
                 + 8);
  v3 = *(_QWORD *)(v2 + 736) >> 54;
  if ( (*(_QWORD *)(v2 + 736) & 0x40000000000000LL) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(v2 + 72),
        4u,
        4u,
        0x57u,
        (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
        a1);
    }
    *((_QWORD *)&v11 + 1) = &v8;
    v8 = 0x494D525042696541LL;
    *((_QWORD *)&v9 + 1) = v14;
    *(_QWORD *)&v11 = 1LL;
    v12 = 8LL;
    *(_OWORD *)&v14[4] = 0LL;
    *(_DWORD *)v14 = 1114596673;
    *(_QWORD *)&v9 = 1LL;
    v10 = 20LL;
    v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 336))(WdfDriverGlobals, a1);
    LODWORD(v3) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, __int128 *, __int128 *, _QWORD, __int64 *))(WdfFunctions_01033 + 1488))(
                    WdfDriverGlobals,
                    v4,
                    0LL,
                    3325956LL,
                    &v11,
                    &v9,
                    0LL,
                    &v13);
    if ( (int)v3 >= 0 )
    {
      if ( *(_DWORD *)v14 == 1114596673 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return v3;
        }
        v5 = 90;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return v3;
        }
        v5 = 89;
      }
      LODWORD(v3) = WPP_RECORDER_SF_q(
                      *(PVOID *)(v2 + 72),
                      4u,
                      4u,
                      v5,
                      (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
                      a1);
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v7 = v3;
      LODWORD(v3) = WPP_RECORDER_SF_qd(
                      *(PVOID *)(v2 + 72),
                      4u,
                      4u,
                      0x58u,
                      (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
                      a1,
                      *(_QWORD *)v7);
    }
  }
  return v3;
}
