/*
 * XREFs of Controller_TelemetryUpdateSubmitReportSuccess
 * Callers:
 *     Controller_TelemetryReport
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 */

int __fastcall Controller_TelemetryUpdateSubmitReportSuccess(_QWORD *a1, int a2)
{
  __int64 v4; // rax
  int v5; // ebx
  USHORT v6; // r9
  char v8[8]; // [rsp+28h] [rbp-28h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  __int64 v10; // [rsp+80h] [rbp+30h] BYREF
  int v11; // [rsp+88h] [rbp+38h] BYREF

  v11 = 0;
  v10 = 0LL;
  DestinationString = 0LL;
  if ( (a2 & 0xFFFFEFC0) != 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_D((PVOID)a1[9], 2u, 4u, 0x11Cu, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids, a2);
  }
  v4 = a1[97] | (1LL << (a2 & 0x3F));
  a1[97] = v4;
  v5 = a2 - 4111;
  if ( v5 )
  {
    if ( v5 != 3 )
    {
      goto LABEL_19;
    }
    LODWORD(v4) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01033 + 384))(
                    WdfDriverGlobals,
                    *a1,
                    1LL,
                    131078LL,
                    0LL,
                    &v10);
    if ( (int)v4 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_19;
      }
      v6 = 287;
      goto LABEL_18;
    }
    RtlInitUnicodeString(&DestinationString, L"OutOfOrderCommandCompletion");
    v11 = 1;
    LODWORD(v4) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *, __int64, int, int *))(WdfFunctions_01033 + 1928))(
                    WdfDriverGlobals,
                    v10,
                    &DestinationString,
                    4LL,
                    4,
                    &v11);
    if ( (int)v4 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = 288;
LABEL_18:
      *(_DWORD *)v8 = v4;
      LODWORD(v4) = WPP_RECORDER_SF_d(
                      (PVOID)a1[9],
                      3u,
                      4u,
                      v6,
                      (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
                      *(_QWORD *)v8);
    }
  }
  else
  {
    LODWORD(v4) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01033 + 384))(
                    WdfDriverGlobals,
                    *a1,
                    1LL,
                    131078LL,
                    0LL,
                    &v10);
    if ( (int)v4 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_19;
      }
      v6 = 285;
      goto LABEL_18;
    }
    RtlInitUnicodeString(&DestinationString, L"OutdatedFirmwareVersion");
    LODWORD(v4) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *, __int64, int, _QWORD *))(WdfFunctions_01033 + 1928))(
                    WdfDriverGlobals,
                    v10,
                    &DestinationString,
                    3LL,
                    8,
                    a1 + 91);
    if ( (int)v4 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = 286;
      goto LABEL_18;
    }
  }
LABEL_19:
  if ( v10 )
  {
    LODWORD(v4) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1848))(WdfDriverGlobals);
  }
  return v4;
}
