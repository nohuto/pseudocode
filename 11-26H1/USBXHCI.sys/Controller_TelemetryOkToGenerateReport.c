/*
 * XREFs of Controller_TelemetryOkToGenerateReport
 * Callers:
 *     Controller_TelemetryReport
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 */

char __fastcall Controller_TelemetryOkToGenerateReport(_QWORD *a1, __int64 a2, int a3)
{
  char v3; // di
  __int64 v4; // rax
  unsigned __int8 v5; // cf
  int v8; // r8d
  int v9; // r8d
  int v10; // ecx
  USHORT v11; // r9
  int v12; // eax
  int v13; // eax
  int v14; // eax
  char v15[8]; // [rsp+28h] [rbp-28h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  __int64 v17; // [rsp+70h] [rbp+20h] BYREF
  int v18; // [rsp+80h] [rbp+30h] BYREF
  __int64 v19; // [rsp+88h] [rbp+38h] BYREF

  v18 = 0;
  v19 = 0LL;
  v3 = 0;
  v4 = a1[97];
  v5 = _bittest64(&v4, a3 & 0x3F);
  v17 = 0LL;
  DestinationString = 0LL;
  if ( !v5 )
  {
    v8 = a3 - 4109;
    if ( !v8 )
    {
      v14 = *(_DWORD *)(a2 + 84);
      if ( (v14 & 1) == 0 )
      {
        v3 = 1;
        *(_DWORD *)(a2 + 84) = v14 | 1;
        return v3;
      }
      goto LABEL_4;
    }
    v9 = v8 - 2;
    if ( v9 )
    {
      if ( v9 != 3 )
      {
        return 1;
      }
      v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01033 + 384))(
              WdfDriverGlobals,
              *a1,
              1LL,
              131078LL,
              0LL,
              &v17);
      if ( v10 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_4;
        }
        v11 = 268;
        goto LABEL_21;
      }
      RtlInitUnicodeString(&DestinationString, L"OutOfOrderCommandCompletion");
      v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *, __int64, int *, _QWORD, _QWORD))(WdfFunctions_01033 + 1880))(
              WdfDriverGlobals,
              v17,
              &DestinationString,
              4LL,
              &v18,
              0LL,
              0LL);
      v10 = v12;
      if ( (int)(v12 + 0x80000000) >= 0 && v12 != -1073741772 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_4;
        }
        v11 = 269;
        goto LABEL_21;
      }
    }
    else
    {
      v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01033 + 384))(
              WdfDriverGlobals,
              *a1,
              1LL,
              131078LL,
              0LL,
              &v17);
      if ( v10 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_4;
        }
        v11 = 266;
        goto LABEL_21;
      }
      RtlInitUnicodeString(&DestinationString, L"OutdatedFirmwareVersion");
      v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *, __int64, __int64 *, _QWORD, _QWORD))(WdfFunctions_01033 + 1880))(
              WdfDriverGlobals,
              v17,
              &DestinationString,
              8LL,
              &v19,
              0LL,
              0LL);
      v10 = v13;
      if ( v13 >= 0 )
      {
        if ( a1[91] == v19 )
        {
          goto LABEL_4;
        }
      }
      else if ( v13 != -1073741772 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_4;
        }
        v11 = 267;
LABEL_21:
        *(_DWORD *)v15 = v10;
        WPP_RECORDER_SF_d(
          (PVOID)a1[9],
          3u,
          4u,
          v11,
          (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
          *(_QWORD *)v15);
        goto LABEL_4;
      }
    }
    v3 = 1;
    goto LABEL_4;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    return v3;
  }
  WPP_RECORDER_SF_D((PVOID)a1[9], 4u, 4u, 0x109u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids, a3);
LABEL_4:
  if ( v17 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1848))(WdfDriverGlobals);
  }
  return v3;
}
